/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine
 * Callers:
 *     NtfsOffloadRead
 * Callees:
 *     memset
 *     NtfsClearSupportedFeatures
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateNonpagedFcbForAccess
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  _DWORD *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r9
  int Status; // eax
  int v9; // ecx
  _IRP *MasterIrp; // rdx
  _OWORD *v11; // rcx
  PMDL MdlAddress; // rax
  __int64 v13; // rdx
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  __int64 v16; // rcx
  int v17; // eax
  _ERESOURCE *v18; // rcx
  unsigned int v19; // edx
  void *v20; // rdx

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    Status = a2->IoStatus.Status;
    *(_DWORD *)(a3 + 8) = Status;
    if ( Status >= 0 )
    {
      v9 = *(_DWORD *)(a3 + 48);
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( (v9 & 1) != 0 && MasterIrp->MdlAddress < (PMDL)*(_QWORD *)(a3 + 56) )
      {
        *(_DWORD *)(a3 + 48) = v9 & 0xFFFFFFFE;
      }
      *v5 = 528;
      v11 = &MasterIrp->Flags + 1;
      v5[1] = *(_DWORD *)(a3 + 48);
      MdlAddress = MasterIrp->MdlAddress;
      v13 = 4LL;
      *((_QWORD *)v5 + 1) = MdlAddress;
      v14 = v5 + 4;
      do
      {
        *v14 = *v11;
        v14[1] = v11[1];
        v14[2] = v11[2];
        v14[3] = v11[3];
        v14[4] = v11[4];
        v14[5] = v11[5];
        v14[6] = v11[6];
        v14 += 8;
        v15 = v11[7];
        v11 += 8;
        *(v14 - 1) = v15;
        --v13;
      }
      while ( v13 );
      v16 = *(_QWORD *)(v6 + 48);
      if ( v16 )
      {
        NtfsUpdateNonpagedFcbForAccess(v16, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72), v7);
      }
    }
  }
  v17 = *(_DWORD *)(a3 + 8);
  if ( v17 == -1073741637 || v17 == -1073740701 )
  {
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  else
  {
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  v18 = *(_ERESOURCE **)(a3 + 16);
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
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x127EEFu);
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_IRP **)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v20 = *(void **)(a3 + 32);
  if ( v20 )
  {
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v20);
  }
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
  {
    IoFreeIrp(a2);
  }
  return 3221225494LL;
}
