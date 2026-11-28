/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0052E50
 * Callers:
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsClearSupportedFeatures @ 0x1C00298C4 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C0031D30 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateNonpagedFcbForAccess @ 0x1C0047464 (NtfsUpdateNonpagedFcbForAccess.c)
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rsi
  __int64 v6; // rbp
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  struct _ERESOURCE *v18; // rcx
  unsigned int v19; // edx
  void *v20; // rdx

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_DWORD *)(a3 + 48);
      v9 = *(_QWORD *)(a2 + 24);
      if ( (v8 & 1) != 0 && *(_QWORD *)(v9 + 8) < *(_QWORD *)(a3 + 56) )
        *(_DWORD *)(a3 + 48) = v8 & 0xFFFFFFFE;
      *v5 = 528;
      v10 = (_OWORD *)(v9 + 20);
      v5[1] = *(_DWORD *)(a3 + 48);
      v11 = *(_QWORD *)(v9 + 8);
      v12 = 4LL;
      *((_QWORD *)v5 + 1) = v11;
      v13 = v5 + 4;
      do
      {
        *v13 = *v10;
        v13[1] = v10[1];
        v13[2] = v10[2];
        v13[3] = v10[3];
        v13[4] = v10[4];
        v13[5] = v10[5];
        v13[6] = v10[6];
        v13 += 8;
        v14 = v10[7];
        v10 += 8;
        *(v13 - 1) = v14;
        --v12;
      }
      while ( v12 );
      v15 = *(_QWORD *)(v6 + 48);
      if ( v15 )
        NtfsUpdateNonpagedFcbForAccess(v15, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v16 = *(_DWORD *)(a3 + 8);
  if ( v16 == -1073741637 || v16 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v18 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v18 )
  {
    ExReleaseResourceForThreadLite(v18, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFDF0uLL) + 528;
  v19 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v19 != 294
    && v19
    && v19 - 298 > 1
    && v19 < 0xFFFFFFED
    && v19 != -1073741608
    && v19 != -1073741802
    && v19 != -1073741807
    && v19 + 2147483643 > 1
    && v19 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x127F40u);
  }
  LOBYTE(v17) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), v17, *(_DWORD *)(a3 + 8) >= 0);
  v20 = *(void **)(a3 + 32);
  if ( v20 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v20);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
