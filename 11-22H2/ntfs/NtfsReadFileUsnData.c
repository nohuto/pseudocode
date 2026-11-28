/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00F60E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00F6520 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r12d
  unsigned __int16 v7; // cx
  __int16 v8; // dx
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // r10
  __int64 v12; // r15
  int v13; // eax
  int v14; // edi
  unsigned int v15; // r8d
  volatile void *v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // edi
  volatile void *v20; // rcx
  __int16 *v21; // rax
  unsigned int v22; // r8d
  unsigned int v23; // [rsp+30h] [rbp-98h]
  unsigned int v24; // [rsp+30h] [rbp-98h]
  unsigned __int16 v25; // [rsp+34h] [rbp-94h]
  __int16 v26; // [rsp+38h] [rbp-90h]
  __int64 v27; // [rsp+60h] [rbp-68h] BYREF
  int v28; // [rsp+68h] [rbp-60h]
  unsigned int v29; // [rsp+6Ch] [rbp-5Ch]
  __m128i si128; // [rsp+70h] [rbp-58h]
  __int64 v31; // [rsp+80h] [rbp-48h]
  __int16 v32; // [rsp+88h] [rbp-40h]
  unsigned __int16 v33; // [rsp+8Ah] [rbp-3Eh]
  int v34; // [rsp+8Ch] [rbp-3Ch]
  __int64 v35; // [rsp+E0h] [rbp+18h]
  __int64 v36; // [rsp+E8h] [rbp+20h]

  v6 = 0;
  v23 = 0;
  v31 = 0LL;
  v34 = 0;
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  v35 = v11;
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v36 = *(_QWORD *)(v11 + 176);
    if ( v12 )
      v13 = *(unsigned __int8 *)(v12 + 88);
    else
      v13 = 5;
  }
  else
  {
    v12 = 0LL;
    v36 = 0LL;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122FCEu);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1191887;
LABEL_71:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v9 + 16) < 4u )
  {
    v14 = -1073741592;
LABEL_7:
    v15 = *(_DWORD *)(v9 + 8);
    if ( v15 < 0x40 || v7 >= 3u && v15 < 0x50 )
    {
      v18 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x123019u);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12301Au);
      return v18;
    }
    if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x2000) == 0 )
    {
      v28 = *(_DWORD *)(v9 + 8);
      v27 = *(_QWORD *)(a2 + 112);
      v29 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v32 = v8;
      v33 = v7;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v11 + 176), v11, 0);
      if ( (*(_DWORD *)(v35 + 496) & 0x10000) != 0 )
      {
        v14 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12303Fu);
        v24 = -1073741202;
        goto LABEL_22;
      }
      v16 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v16, *(unsigned int *)(v9 + 8), 4u);
      }
      else if ( v16 != (volatile void *)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123059u);
        v24 = -1073741592;
        goto LABEL_22;
      }
      v14 = NtfsReadUsnWorker(a1, v36, &v27);
      v24 = v14;
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v35 + 176), 0);
      if ( v14 >= 0 )
        *(_QWORD *)(a2 + 56) = v29;
      v18 = v24;
      if ( NtfsStatusDebugFlags
        && v24
        && v24 != 294
        && v24 - 298 > 1
        && v24 < 0xFFFFFFED
        && v24 != -1073741608
        && v24 != -1073741802
        && v24 != -1073741807
        && v24 + 2147483643 > 1
        && v24 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v24, 0x123079u);
      }
      LOBYTE(v17) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v24, v17, (v24 & 0x80000000) == 0);
      return v18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123025u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1191974;
    goto LABEL_71;
  }
  v20 = *(volatile void **)(v9 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v20, *(unsigned int *)(v9 + 16), 4u);
  }
  else if ( v20 != (volatile void *)(((unsigned __int64)v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v14 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122FE8u);
    v6 = -1073741592;
    v23 = -1073741592;
    v7 = 2;
    v8 = 2;
    goto LABEL_34;
  }
  v21 = *(__int16 **)(v9 + 32);
  v7 = v21[1];
  v25 = v7;
  v8 = *v21;
  v26 = *v21;
  if ( (unsigned __int16)*v21 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122FF7u);
    v6 = -1073741811;
    v23 = -1073741811;
    v7 = v25;
    v8 = v26;
  }
  else if ( (unsigned __int16)v8 > 3u || v7 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123001u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123002u);
    return 3221225485LL;
  }
  v14 = -1073741592;
LABEL_34:
  v11 = v35;
  if ( v6 >= 0 )
    goto LABEL_7;
  if ( NtfsStatusDebugFlags && v23 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 0x12300Cu);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, a4, 0);
  if ( NtfsStatusDebugFlags && v23 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 0x12300Du);
  return v23;
}
