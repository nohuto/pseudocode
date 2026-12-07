/*
 * XREFs of NtfsGetVolumeBitmap
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetBitmapBits
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  SIZE_T Options; // rsi
  _QWORD *p_NamedPipeType; // r15
  SIZE_T Length; // r14
  _QWORD *v8; // r12
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v12; // rsi
  __int64 v13; // rbx
  int v14; // eax
  signed int v15; // ebx
  __int64 v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r15d
  int v19; // r12d
  unsigned __int64 v20; // r14
  int v21; // ebx
  __int64 v22; // rax
  unsigned __int16 v23; // cx
  unsigned int v24; // [rsp+54h] [rbp-94h]
  signed int v25; // [rsp+58h] [rbp-90h]
  PVOID Bcb; // [rsp+60h] [rbp-88h] BYREF
  int v27[2]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-78h]
  int v29[2]; // [rsp+78h] [rbp-70h] BYREF
  int v30[2]; // [rsp+80h] [rbp-68h]
  __int64 v31; // [rsp+88h] [rbp-60h] BYREF
  _QWORD *v32; // [rsp+90h] [rbp-58h]
  __int64 v33; // [rsp+98h] [rbp-50h]
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v35; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+100h] [rbp+18h] BYREF
  __int64 v37; // [rsp+108h] [rbp+20h] BYREF

  *(_QWORD *)v27 = 0LL;
  v31 = 0LL;
  v36 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v35) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)v27,
    &v37,
    (__int64)&v31,
    (__int64)&v36,
    0);
  Options = CurrentStackLocation->Parameters.Create.Options;
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v8 = NtfsMapUserBuffer((__int64)a2, 16);
  v32 = v8;
  if ( !v36 || !_bittest16((const signed __int16 *)(v36 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v22 = *(_QWORD *)(*(_QWORD *)v27 + 248LL);
      v23 = *(_WORD *)(v22 + 6);
      if ( v23 > 0x40u || (v23 & 1) != 0 )
      {
        v23 = 0;
      }
      v33 = v22 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v23 >> 1, &fsctrl_c8318, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122089u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1187978;
    goto LABEL_67;
  }
  if ( (unsigned int)Length < 0x18 )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12208Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1187983;
    goto LABEL_67;
  }
  if ( (unsigned int)Options >= 8 )
  {
    if ( a2->RequestorMode )
    {
      ProbeForRead(p_NamedPipeType, Options, 1u);
      ProbeForWrite(v8, Length, 1u);
    }
    *(_QWORD *)v30 = *p_NamedPipeType;
    v12 = *(_QWORD *)v27;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v27, 1);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v13 = *(_QWORD *)(v12 + 72);
      v31 = v13;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 176), v13, 0);
      NtfsReleaseVcb(a1, v12);
      v14 = *(_DWORD *)(v13 + 496);
      if ( (v14 & 0x10000) != 0 )
      {
        v15 = -1073741202;
      }
      else
      {
        v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      v25 = v15;
      if ( v15 >= 0 )
      {
        v16 = *(_QWORD *)v30;
        if ( *(__int64 *)v30 < 0 || *(__int64 *)v30 >= *(_QWORD *)(v12 + 296) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1220DBu);
          }
          v25 = -1073741811;
        }
        else
        {
          v17 = Length - 16;
          v28 = v17;
          LODWORD(v37) = v17;
          *(_QWORD *)v29 = *(_QWORD *)v30;
          v24 = 0;
          while ( v16 < *(_QWORD *)(v12 + 296) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsMapOrPinPageInBitmap((_LIST_ENTRY *)a1, v12, v16, (signed __int64 *)v29, &BitMapHeader, &Bcb, 0);
            LODWORD(v36) = 0;
            if ( !v24 )
            {
              LODWORD(v36) = (unsigned int)(v30[0] - v29[0]) >> 3;
            }
            v18 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v36;
            if ( v18 > v17 )
            {
              v18 = v17;
              v15 = -2147483643;
              v25 = -2147483643;
              v17 = v28;
              v12 = *(_QWORD *)v27;
              if ( !v28 )
              {
                break;
              }
            }
            LOBYTE(v35) = 1;
            v19 = v36;
            memmove(
              (char *)v32 + ((unsigned __int64)v24 >> 3) + 16,
              (char *)BitMapHeader.Buffer + (unsigned int)v36,
              v18);
            LOBYTE(v35) = 0;
            if ( v15 == -2147483643 )
            {
              v24 += 8 * v18;
              v8 = v32;
              break;
            }
            v24 += BitMapHeader.SizeOfBitMap - 8 * v19;
            v17 -= v18;
            v28 = v17;
            v16 = *(_QWORD *)v29 + BitMapHeader.SizeOfBitMap;
            *(_QWORD *)v29 = v16;
            v8 = v32;
          }
          LOBYTE(v35) = 1;
          v20 = *(_QWORD *)v30 & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)v30 = v20;
          *v8 = v20;
          v8[1] = *(_QWORD *)(v12 + 296) - v20;
          LOBYTE(v35) = 0;
          a2->IoStatus.Information = ((v24 + 7) >> 3) + 16;
          if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
          {
            v21 = v37;
            NtfsSetBitmapBits(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(*(_QWORD *)(v12 + 48) + 176LL),
              (__int64)v8,
              v37,
              v20,
              &v35);
            NtfsSetBitmapBits(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(*(_QWORD *)(v12 + 72) + 176LL),
              (__int64)v8,
              v21,
              v20,
              &v35);
            NtfsSetBitmapBits(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(*(_QWORD *)(v12 + 104) + 176LL),
              (__int64)v8,
              v21,
              v20,
              &v35);
          }
        }
      }
      else if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v15, 0x1220D4u);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v31 + 176), 0);
      v9 = v25;
      if ( NtfsStatusDebugFlags
        && v25
        && v25 != 294
        && (unsigned int)(v25 - 298) > 1
        && (unsigned int)(v25 + 2147483643) > 1
        && v25 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v25, 0x12218Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v25, a2 != 0LL, v25 >= 0);
      return v9;
    }
    NtfsReleaseVcb(a1, v12);
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x1220BBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 1188028;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122093u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122094u);
  }
  return 3221225485LL;
}
