/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C01DD9E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C014EAC8 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsSetBitmapBits @ 0x1C01DEBF4 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  SIZE_T v5; // rsi
  _QWORD *v6; // r15
  SIZE_T v7; // r14
  __int64 v8; // r9
  _QWORD *v9; // r12
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // rbx
  int v16; // eax
  signed int v17; // ebx
  __int64 v18; // r15
  unsigned int v19; // r14d
  unsigned int v20; // r15d
  int v21; // r12d
  unsigned __int64 v22; // r14
  __int64 v23; // r9
  __int64 v24; // rax
  unsigned __int16 v25; // cx
  unsigned int v26; // [rsp+54h] [rbp-94h]
  signed int v27; // [rsp+58h] [rbp-90h]
  PVOID Bcb; // [rsp+60h] [rbp-88h] BYREF
  int v29[2]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-78h]
  int v31[2]; // [rsp+78h] [rbp-70h] BYREF
  int v32[2]; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+88h] [rbp-60h] BYREF
  _QWORD *v34; // [rsp+90h] [rbp-58h]
  __int64 v35; // [rsp+98h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v37; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v38; // [rsp+100h] [rbp+18h] BYREF
  __int64 v39; // [rsp+108h] [rbp+20h] BYREF

  *(_QWORD *)v29 = 0LL;
  v33 = 0LL;
  v38 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v37) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v29, &v39, (__int64)&v33, (__int64)&v38, 0);
  v5 = *(unsigned int *)(v4 + 16);
  v6 = *(_QWORD **)(v4 + 32);
  v7 = *(unsigned int *)(v4 + 8);
  v9 = NtfsMapUserBuffer(a2, 16);
  v34 = v9;
  if ( !v38 || !_bittest16((const signed __int16 *)(v38 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)v29 + 248LL);
      v25 = *(_WORD *)(v24 + 6);
      if ( v25 > 0x40u || (v25 & 1) != 0 )
        v25 = 0;
      v35 = v24 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v25 >> 1, &fsctrl_c8318, KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122089u);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1187978;
    goto LABEL_67;
  }
  if ( (unsigned int)v7 < 0x18 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12208Eu);
    LOBYTE(v8) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1187983;
    goto LABEL_67;
  }
  if ( (unsigned int)v5 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v6, v5, 1u);
      ProbeForWrite(v9, v7, 1u);
    }
    *(_QWORD *)v32 = *v6;
    v13 = *(_QWORD *)v29;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v29, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      v15 = *(_QWORD *)(v13 + 72);
      v33 = v15;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v15 + 176), v15, 0);
      NtfsReleaseVcb(a1, v13);
      v16 = *(_DWORD *)(v15 + 496);
      if ( (v16 & 0x10000) != 0 )
        v17 = -1073741202;
      else
        v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v27 = v17;
      if ( v17 >= 0 )
      {
        v18 = *(_QWORD *)v32;
        if ( *(__int64 *)v32 < 0 || *(__int64 *)v32 >= *(_QWORD *)(v13 + 296) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1220DBu);
          v27 = -1073741811;
        }
        else
        {
          v19 = v7 - 16;
          v30 = v19;
          LODWORD(v39) = v19;
          *(_QWORD *)v31 = *(_QWORD *)v32;
          v26 = 0;
          while ( v18 < *(_QWORD *)(v13 + 296) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsMapOrPinPageInBitmap(a1, v13, v18, (signed __int64 *)v31, &BitMapHeader, &Bcb, 0);
            LODWORD(v38) = 0;
            if ( !v26 )
              LODWORD(v38) = (unsigned int)(v32[0] - v31[0]) >> 3;
            v20 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v38;
            if ( v20 > v19 )
            {
              v20 = v19;
              v17 = -2147483643;
              v27 = -2147483643;
              v19 = v30;
              v13 = *(_QWORD *)v29;
              if ( !v30 )
                break;
            }
            LOBYTE(v37) = 1;
            v21 = v38;
            memmove(
              (char *)v34 + ((unsigned __int64)v26 >> 3) + 16,
              (char *)BitMapHeader.Buffer + (unsigned int)v38,
              v20);
            LOBYTE(v37) = 0;
            if ( v17 == -2147483643 )
            {
              v26 += 8 * v20;
              v9 = v34;
              break;
            }
            v26 += BitMapHeader.SizeOfBitMap - 8 * v21;
            v19 -= v20;
            v30 = v19;
            v18 = *(_QWORD *)v31 + BitMapHeader.SizeOfBitMap;
            *(_QWORD *)v31 = v18;
            v9 = v34;
          }
          LOBYTE(v37) = 1;
          v22 = *(_QWORD *)v32 & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)v32 = v22;
          *v9 = v22;
          v9[1] = *(_QWORD *)(v13 + 296) - v22;
          LOBYTE(v37) = 0;
          *(_QWORD *)(a2 + 56) = ((v26 + 7) >> 3) + 16;
          if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
          {
            NtfsSetBitmapBits(a1, v22, (__int64)&v37);
            NtfsSetBitmapBits(a1, v22, (__int64)&v37);
            NtfsSetBitmapBits(a1, v22, (__int64)&v37);
          }
        }
      }
      else if ( NtfsStatusDebugFlags && (unsigned int)(v17 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v17, 0x1220D4u);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v33 + 176), 0);
      v10 = v27;
      if ( NtfsStatusDebugFlags
        && v27
        && v27 != 294
        && (unsigned int)(v27 - 298) > 1
        && (unsigned int)(v27 + 2147483643) > 1
        && v27 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v27, 0x12218Bu);
      }
      LOBYTE(v23) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v27, v23, v27 >= 0);
      return v10;
    }
    NtfsReleaseVcb(a1, v13);
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1220BBu);
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1188028;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122093u);
  LOBYTE(v8) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122094u);
  return 3221225485LL;
}
