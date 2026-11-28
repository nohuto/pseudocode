/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C0229590
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // rsi
  __int64 v6; // r9
  unsigned int v7; // r8d
  unsigned __int64 v8; // rdx
  unsigned int *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r9
  PVOID *i; // r15
  unsigned int v19; // ecx
  __int64 v20; // rax
  _QWORD *v21; // rbx
  PVOID v22; // rsi
  void *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // ebx
  unsigned int v28; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-60h] BYREF
  __int128 v31; // [rsp+78h] [rbp-50h]
  __int64 v32; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+E8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v31 = 0LL;
  v4 = a2[23];
  v32 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v32,
                       &v29,
                       (__int64)&v34,
                       (__int64)&v33,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125927u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1202472;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( v33 && _bittest16((const signed __int16 *)(v33 + 104), 9u) )
  {
    v8 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v8 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125948u);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202505;
      goto LABEL_76;
    }
    if ( *(_DWORD *)(v4 + 8) < 0xCu )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12594Eu);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202511;
      goto LABEL_76;
    }
    v9 = (unsigned int *)a2[3];
    if ( *v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12595Bu);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202524;
      goto LABEL_76;
    }
    v10 = v9[1] - 1;
    if ( (unsigned int)v10 > 0x1FFFFFFB || v8 < 8 * v10 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12596Du);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202542;
      goto LABEL_76;
    }
    v11 = v32;
    NtfsAcquireSharedVcb(a1, v32, 1);
    v12 = 0LL;
    v13 = v9[1];
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)&v9[2 * (unsigned int)v12 + 2];
        if ( v14 < 0 || v14 >= *(_QWORD *)(v11 + 296) )
          break;
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= v13 )
          goto LABEL_29;
      }
      NtfsReleaseVcb(v12, v11);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12597Cu);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1202557;
      goto LABEL_76;
    }
LABEL_29:
    NtfsReleaseVcb(v12, v11);
    *((_QWORD *)&v31 + 1) = v9;
    *(_QWORD *)&v31 = &P[1];
    P[1] = &P[1];
    v15 = NtfsIterateMft(a1, v11, P, 1, NtfsLookupLcnWorker, (__int64)P);
    if ( v15 == -1073741807 )
      v15 = 0;
    v28 = v15;
    if ( v15 >= 0 )
    {
      if ( P[1] == &P[1] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x1259A9u);
        v28 = -1073741809;
      }
      else
      {
        memset(v9, 0, *(unsigned int *)(v4 + 8));
        *(_QWORD *)v9 = 16LL;
        v9[2] = 16;
        a2[7] = 16LL;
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
          v28 = -2147483643;
          v20 = *(unsigned int *)(v4 + 8);
        }
        a2[7] = v20;
      }
    }
    v21 = P[1];
    if ( P[1] != &P[1] )
    {
      v22 = P[1];
      do
      {
        v23 = (void *)*((_QWORD *)P[1] + 5);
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
    v26 = v28;
    if ( NtfsStatusDebugFlags
      && v28
      && v28 != 294
      && v28 - 298 > 1
      && v28 < 0xFFFFFFED
      && v28 != -1073741802
      && v28 + 2147483643 > 1
      && v28 != 259
      && v28 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v28, 0x125A13u);
    }
    LOBYTE(v16) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v28, v16, (v28 & 0x80000000) == 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v32 + 7936) >> 1, &fsctrl_c22833, KeGetCurrentThread());
    }
    v26 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12593Cu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12593Du);
  }
  return v26;
}
