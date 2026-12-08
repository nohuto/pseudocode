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
  NTSTATUS Status; // eax
  int v8; // ecx
  _IRP *MasterIrp; // rdx
  _OWORD *v10; // rcx
  PMDL MdlAddress; // rax
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rcx
  int v16; // eax
  _ERESOURCE *v17; // rcx
  unsigned int v18; // edx
  void *v19; // rdx

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    Status = a2->IoStatus.Status;
    *(_DWORD *)(a3 + 8) = Status;
    if ( Status >= 0 )
    {
      v8 = *(_DWORD *)(a3 + 48);
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( (v8 & 1) != 0 && MasterIrp->MdlAddress < (PMDL)*(_QWORD *)(a3 + 56) )
      {
        *(_DWORD *)(a3 + 48) = v8 & 0xFFFFFFFE;
      }
      *v5 = 528;
      v10 = &MasterIrp->Flags + 1;
      v5[1] = *(_DWORD *)(a3 + 48);
      MdlAddress = MasterIrp->MdlAddress;
      v12 = 4LL;
      *((_QWORD *)v5 + 1) = MdlAddress;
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
      {
        NtfsUpdateNonpagedFcbForAccess(v15, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
      }
    }
  }
  v16 = *(_DWORD *)(a3 + 8);
  if ( v16 == -1073741637 || v16 == -1073740701 )
  {
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  else
  {
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  v17 = *(_ERESOURCE **)(a3 + 16);
  if ( v17 )
  {
    ExReleaseResourceForThreadLite(v17, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFDF0uLL) + 528;
  v18 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v18 != 294
    && v18
    && v18 - 298 > 1
    && v18 < 0xFFFFFFED
    && v18 != -1073741608
    && v18 != -1073741802
    && v18 != -1073741807
    && v18 + 2147483643 > 1
    && v18 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v18, 0x127EEFu);
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_IRP **)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v19 = *(void **)(a3 + 32);
  if ( v19 )
  {
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v19);
  }
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
  {
    IoFreeIrp(a2);
  }
  return 3221225494LL;
}
