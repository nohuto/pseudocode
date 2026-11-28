/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C01D0890
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00D2110 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsSetBitmapBits @ 0x1C01D1A4C (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  SIZE_T v5; // rsi
  unsigned __int64 *v6; // r15
  SIZE_T v7; // r14
  __int64 v8; // r9
  unsigned __int64 *v9; // r12
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  signed int v20; // ebx
  _QWORD *v21; // rax
  unsigned int v22; // r14d
  unsigned int v23; // r12d
  unsigned __int64 v24; // rsi
  unsigned __int64 *v25; // r12
  __int64 v26; // r9
  unsigned int v27; // [rsp+54h] [rbp-94h]
  signed int v28; // [rsp+58h] [rbp-90h]
  PVOID Bcb; // [rsp+60h] [rbp-88h] BYREF
  int v30[2]; // [rsp+68h] [rbp-80h] BYREF
  int v31[2]; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-70h]
  __int64 v33; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+88h] [rbp-60h]
  unsigned __int64 *v35; // [rsp+90h] [rbp-58h]
  _QWORD *v36; // [rsp+98h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+100h] [rbp+18h] BYREF
  __int64 v40; // [rsp+108h] [rbp+20h] BYREF

  *(_QWORD *)v30 = 0LL;
  v33 = 0LL;
  v39 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  LOBYTE(v38) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v30, &v40, (__int64)&v33, (__int64)&v39, 0);
  v5 = *(unsigned int *)(v4 + 16);
  v6 = *(unsigned __int64 **)(v4 + 32);
  v7 = *(unsigned int *)(v4 + 8);
  v9 = (unsigned __int64 *)NtfsMapUserBuffer(a2, 16);
  v35 = v9;
  if ( !v39 || !_bittest16((const signed __int16 *)(v39 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(
        *(unsigned __int16 *)(*(_QWORD *)v30 + 7936LL) >> 1,
        &fsctrl_c8403,
        KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1220DEu);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1188063;
    goto LABEL_64;
  }
  if ( (unsigned int)v7 < 0x18 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1220E3u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1188068;
    goto LABEL_64;
  }
  if ( (unsigned int)v5 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v6, v5, 1u);
      ProbeForWrite(v9, v7, 1u);
    }
    v13 = *v6;
    v34 = *v6;
    v14 = *(_QWORD *)v30;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v30, 1);
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      v17 = *(_QWORD *)(v14 + 72);
      v33 = v17;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 176), v17, 0);
      NtfsReleaseVcb(v18, v14);
      v19 = *(_DWORD *)(v17 + 496);
      if ( (v19 & 0x10000) != 0 )
        v20 = -1073741202;
      else
        v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v28 = v20;
      if ( v20 >= 0 )
      {
        if ( v13 < 0 || (v21 = (_QWORD *)(v14 + 296), v36 = (_QWORD *)(v14 + 296), v13 >= *(_QWORD *)(v14 + 296)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122130u);
          v28 = -1073741811;
        }
        else
        {
          v22 = v7 - 16;
          v32 = v22;
          LODWORD(v40) = v22;
          *(_QWORD *)v31 = v13;
          v27 = 0;
          while ( *(__int64 *)v31 < *v21 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsMapOrPinPageInBitmap(a1, v14, *(__int64 *)v31, (signed __int64 *)v31, &BitMapHeader, (__int64)&Bcb, 0);
            LODWORD(v39) = 0;
            if ( !v27 )
              LODWORD(v39) = (unsigned int)(v13 - v31[0]) >> 3;
            v23 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v39;
            if ( v23 > v22 )
            {
              v23 = v22;
              v20 = -2147483643;
              v28 = -2147483643;
              v22 = v32;
              v14 = *(_QWORD *)v30;
              v13 = v34;
              if ( !v32 )
                break;
            }
            LOBYTE(v38) = 1;
            memmove(
              (char *)v35 + ((unsigned __int64)v27 >> 3) + 16,
              (char *)BitMapHeader.Buffer + (unsigned int)v39,
              v23);
            LOBYTE(v38) = 0;
            if ( v20 == -2147483643 )
            {
              v27 += 8 * v23;
              break;
            }
            v27 += BitMapHeader.SizeOfBitMap - 8 * v39;
            v22 -= v23;
            v32 = v22;
            *(_QWORD *)v31 += BitMapHeader.SizeOfBitMap;
            v21 = v36;
          }
          LOBYTE(v38) = 1;
          v24 = v13 & 0xFFFFFFFFFFFFFFF8uLL;
          v34 = v24;
          v25 = v35;
          *v35 = v24;
          v25[1] = *v36 - v24;
          LOBYTE(v38) = 0;
          *(_QWORD *)(a2 + 56) = ((v27 + 7) >> 3) + 16;
          if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
          {
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 176LL), v24, (__int64)&v38);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 176LL), v24, (__int64)&v38);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v14 + 104) + 176LL), v24, (__int64)&v38);
          }
        }
      }
      else if ( NtfsStatusDebugFlags && (unsigned int)(v20 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x122129u);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v33 + 176), 0);
      v10 = v28;
      if ( NtfsStatusDebugFlags
        && v28 != 294
        && v28
        && (unsigned int)(v28 - 298) > 1
        && (unsigned int)(v28 + 2147483643) > 1
        && v28 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v28, 0x1221E0u);
      }
      LOBYTE(v26) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v28, v26, v28 >= 0);
      return v10;
    }
    NtfsReleaseVcb(v15, v14);
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122110u);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v16, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1188113;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1220E8u);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1220E9u);
  return 3221225485LL;
}
