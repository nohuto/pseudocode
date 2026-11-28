/*
 * XREFs of WfpAlepSecureSocketDelete @ 0x1C007E248
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C007E1D0 (WfpAleDereferenceSecureSocketPolicy.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C007E3B8 (WfpAleReleaseCredentialInformation.c)
 *     WfpAlepDeactivateFilters @ 0x1C0159840 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C01599D0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAlepSecureSocketDelete(__int64 a1)
{
  __int64 v1; // rbx
  _SLIST_ENTRY *v3; // rcx
  PSLIST_ENTRY v5; // rdi
  PSLIST_ENTRY v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  v3 = *(_SLIST_ENTRY **)(a1 + 112);
  if ( v3 )
  {
    WfpAleReleaseCredentialInformation(v3);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 4) )
  {
    v1 = WfpAlepDeactivateFilters(a1);
    if ( v1 || (v1 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v6)) != 0 )
    {
      WfpReportError(v1, (int)"WfpAlepSecureSocketDelete");
    }
    else
    {
      v5 = v6;
      *v6 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5[3].Next = 0LL;
      LODWORD(v5->Next) = 2;
      *(PSLIST_ENTRY)((char *)v5 + 24) = *(PSLIST_ENTRY)(a1 + 12);
      *(PSLIST_ENTRY)((char *)v5 + 40) = *(PSLIST_ENTRY)(a1 + 28);
      LODWORD(v5[1].Next) = 1;
      if ( KeGetCurrentIrql() )
        NetioInsertWorkQueue(&policyUpdateWorkQueue, &v5->Next + 1);
      else
        WfpAlepPolicyUpdateWorkQueueRoutine(&v5->Next + 1);
    }
  }
  return v1;
}
