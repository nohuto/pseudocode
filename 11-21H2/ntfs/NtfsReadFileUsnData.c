/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00E993C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00E8120 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // r12d
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx
  __int64 v10; // r13
  __int64 v11; // r15
  __int64 v12; // r10
  __int64 v13; // r15
  int v14; // eax
  int v15; // edi
  unsigned int v16; // r8d
  volatile void *v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // edi
  bool v20; // sf
  unsigned int v22; // r8d
  unsigned __int16 *v23; // rdx
  unsigned int v24; // [rsp+30h] [rbp-98h]
  int v25; // [rsp+30h] [rbp-98h]
  unsigned __int16 v26; // [rsp+34h] [rbp-94h]
  unsigned __int16 v27; // [rsp+38h] [rbp-90h]
  __int64 v28; // [rsp+40h] [rbp-88h]
  __int64 v29; // [rsp+58h] [rbp-70h] BYREF
  int v30; // [rsp+60h] [rbp-68h]
  unsigned int v31; // [rsp+64h] [rbp-64h]
  __m128i si128; // [rsp+68h] [rbp-60h]
  __int64 v33; // [rsp+78h] [rbp-50h]
  unsigned __int16 v34; // [rsp+80h] [rbp-48h]
  unsigned __int16 v35; // [rsp+82h] [rbp-46h]
  int v36; // [rsp+84h] [rbp-44h]
  __int64 v37; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v7 = 0;
  v24 = 0;
  v33 = 0LL;
  v36 = 0;
  v28 = 0LL;
  v8 = 2;
  v9 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(v10 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  v37 = v12;
  if ( v12 )
  {
    v13 = *(_QWORD *)(v11 + 32);
    v28 = *(_QWORD *)(v12 + 176);
    if ( !v13 )
    {
LABEL_30:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123023u);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v22 = 1191972;
LABEL_70:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
      return 3221225485LL;
    }
    v14 = *(unsigned __int8 *)(v13 + 88);
  }
  else
  {
    v13 = 0LL;
    v14 = 1;
  }
  if ( (unsigned int)(v14 - 2) > 1 )
    goto LABEL_30;
  if ( *(_DWORD *)(v10 + 16) < 4u )
  {
    v15 = -1073741592;
LABEL_7:
    v16 = *(_DWORD *)(v10 + 8);
    if ( v16 < 0x40 || v8 >= 3u && v16 < 0x50 )
    {
      v19 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12306Eu);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12306Fu);
      return v19;
    }
    if ( !v13 || (*(_DWORD *)(v13 + 4) & 0x2000) == 0 )
    {
      v30 = *(_DWORD *)(v10 + 8);
      v29 = *(_QWORD *)(a2 + 112);
      v31 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v34 = v9;
      v35 = v8;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v12 + 176), v12, 0);
      if ( (*(_DWORD *)(v37 + 496) & 0x10000) != 0 )
      {
        v15 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x123094u);
        v25 = -1073741202;
      }
      else
      {
        v17 = *(volatile void **)(a2 + 112);
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v17, *(unsigned int *)(v10 + 8), 4u);
LABEL_14:
          v15 = NtfsReadUsnWorker(a1, v28, &v29);
          v25 = v15;
          goto LABEL_22;
        }
        if ( v17 == (volatile void *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_14;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1230AEu);
        v25 = -1073741592;
      }
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v37 + 176), 0);
      if ( v15 >= 0 )
        *(_QWORD *)(a2 + 56) = v31;
      v19 = v25;
      if ( NtfsStatusDebugFlags )
      {
        v20 = v25 < 0;
        if ( !v25 )
        {
LABEL_26:
          LOBYTE(v6) = !v20;
          LOBYTE(v18) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v25, v18, v6);
          return v19;
        }
        if ( v25 != 294
          && (unsigned int)(v25 - 298) > 1
          && (unsigned int)v25 < 0xFFFFFFED
          && v25 != -1073741608
          && v25 != -1073741802
          && v25 != -1073741807
          && (unsigned int)(v25 + 2147483643) > 1
          && v25 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v25, 0x1230CEu);
        }
      }
      v20 = v25 < 0;
      goto LABEL_26;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12307Au);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1192059;
    goto LABEL_70;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v10 + 32), *(unsigned int *)(v10 + 16), 4u);
    v23 = *(unsigned __int16 **)(v10 + 32);
  }
  else
  {
    v23 = *(unsigned __int16 **)(v10 + 32);
    if ( v23 != (unsigned __int16 *)(((unsigned __int64)v23 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v15 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12303Du);
      v7 = -1073741592;
      v24 = -1073741592;
      v8 = 2;
      v9 = 2;
      goto LABEL_47;
    }
  }
  v8 = v23[1];
  v26 = v8;
  v9 = *v23;
  v27 = v9;
  if ( v9 <= v8 )
  {
    if ( v9 > 3u || v8 < 2u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123056u);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123057u);
      return 3221225485LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12304Cu);
    v7 = -1073741811;
    v24 = -1073741811;
    v8 = v26;
    v9 = v27;
  }
  v15 = -1073741592;
LABEL_47:
  v12 = v37;
  if ( v7 >= 0 )
    goto LABEL_7;
  if ( NtfsStatusDebugFlags && v24 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(a1, v24, 0x123061u);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v24, a4, 0);
  if ( NtfsStatusDebugFlags && v24 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 0x123062u);
  return v24;
}
