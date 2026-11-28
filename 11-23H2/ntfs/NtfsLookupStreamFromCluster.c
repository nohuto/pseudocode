/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C0232220
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // r14
  __int64 v6; // r9
  unsigned int v7; // r8d
  unsigned __int64 v8; // rdx
  unsigned int *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r9
  PVOID *i; // r15
  unsigned int v19; // ecx
  __int64 v20; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // r14
  void *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  unsigned int v26; // edi
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  unsigned int v30; // [rsp+50h] [rbp-78h]
  PVOID v31[2]; // [rsp+60h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v33; // [rsp+80h] [rbp-48h]
  __int64 v34; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v35; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v33 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v34 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v34, v31, (__int64)&v36, (__int64)&v35, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1258D2u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1202387;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( v35 && _bittest16((const signed __int16 *)(v35 + 104), 9u) )
  {
    v8 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v8 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1258F3u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202420;
      goto LABEL_76;
    }
    if ( *(_DWORD *)(v4 + 8) < 0xCu )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1258F9u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202426;
      goto LABEL_76;
    }
    v9 = (unsigned int *)*((_QWORD *)a2 + 3);
    if ( *v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125906u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202439;
      goto LABEL_76;
    }
    v10 = v9[1] - 1;
    if ( (unsigned int)v10 > 0x1FFFFFFB || v8 < 8 * v10 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125918u);
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202457;
      goto LABEL_76;
    }
    v11 = v34;
    NtfsAcquireSharedVcb(a1, v34, 1);
    v12 = 0;
    v13 = v9[1];
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)&v9[2 * v12 + 2];
        if ( v14 < 0 || v14 >= *(_QWORD *)(v11 + 296) )
          break;
        if ( ++v12 >= v13 )
          goto LABEL_29;
      }
      NtfsReleaseVcb(a1, v11);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125927u);
      LOBYTE(v17) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202472;
      goto LABEL_76;
    }
LABEL_29:
    NtfsReleaseVcb(a1, v11);
    *((_QWORD *)&v33 + 1) = v9;
    *(_QWORD *)&v33 = &P[1];
    P[1] = &P[1];
    v15 = NtfsIterateMft(a1, v11, P, 1, NtfsLookupLcnWorker, (__int64)P);
    if ( v15 == -1073741807 )
      v15 = 0;
    v30 = v15;
    if ( v15 >= 0 )
    {
      if ( P[1] == &P[1] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x125954u);
        v30 = -1073741809;
      }
      else
      {
        memset(v9, 0, *(unsigned int *)(v4 + 8));
        *(_QWORD *)v9 = 16LL;
        v9[2] = 16;
        *((_QWORD *)a2 + 7) = 16LL;
        for ( i = (PVOID *)P[1]; i != &P[1]; i = (PVOID *)*i )
        {
          v19 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
          ++v9[1];
          v9[2] += v19;
          if ( v9[2] <= *(_DWORD *)(v4 + 8) )
          {
            if ( v5 )
              v5 = (unsigned int *)((char *)v5 + *v5);
            else
              v5 = (unsigned int *)((char *)v9 + *v9);
            *v5 = v19;
            v5[1] = *((_DWORD *)i + 6);
            *((_QWORD *)v5 + 1) = 0LL;
            *((_QWORD *)v5 + 2) = i[2];
            memmove(v5 + 6, i[5], *((unsigned __int16 *)i + 16));
            *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1) + 12) = 0;
          }
        }
        if ( v5 )
          *v5 = 0;
        v20 = v9[2];
        if ( (unsigned int)v20 > *(_DWORD *)(v4 + 8) )
        {
          v30 = -2147483643;
          v20 = *(unsigned int *)(v4 + 8);
        }
        *((_QWORD *)a2 + 7) = v20;
      }
    }
    v21 = P[1];
    if ( P[1] != &P[1] )
    {
      v22 = P[1];
      do
      {
        v23 = (void *)v22[5];
        if ( v23 )
          ExFreePoolWithTag(v23, 0);
        v24 = *v21;
        v25 = (_QWORD *)v21[1];
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v25 != v21 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        ExFreePoolWithTag(v22, 0);
        v21 = P[1];
        v22 = P[1];
      }
      while ( P[1] != &P[1] );
    }
    v26 = v30;
    if ( NtfsStatusDebugFlags
      && v30
      && v30 != 294
      && v30 - 298 > 1
      && v30 < 0xFFFFFFED
      && v30 != -1073741802
      && v30 + 2147483643 > 1
      && v30 != 259
      && v30 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v30, 0x1259BEu);
    }
    LOBYTE(v16) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v30, v16, (v30 & 0x80000000) == 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v28 = *(_QWORD *)(v34 + 248);
      v29 = *(_WORD *)(v28 + 6);
      if ( v29 > 0x40u || (v29 & 1) != 0 )
        v29 = 0;
      v31[1] = (PVOID)(v28 + 32);
      McTemplateU0ppwwd_EtwWriteTransfer(v29 >> 1, &fsctrl_c22748, KeGetCurrentThread());
    }
    v26 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1258E7u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1258E8u);
  }
  return v26;
}
