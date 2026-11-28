/*
 * XREFs of WfpAlepSecureSocketDelete @ 0x1C00BF7B0
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00BF760 (WfpAleDereferenceSecureSocketPolicy.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C00BF800 (WfpAleReleaseCredentialInformation.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAlepDeactivateFilters @ 0x1C0168B1C (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0168CB0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAlepSecureSocketDelete(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  _OWORD *v5; // rdi
  _OWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  v3 = *(void **)(a1 + 112);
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
      WfpReportError(v1, "WfpAlepSecureSocketDelete");
    }
    else
    {
      v5 = v6;
      *v6 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      *((_QWORD *)v5 + 6) = 0LL;
      *(_DWORD *)v5 = 2;
      *(_OWORD *)((char *)v5 + 24) = *(_OWORD *)(a1 + 12);
      *(_OWORD *)((char *)v5 + 40) = *(_OWORD *)(a1 + 28);
      *((_DWORD *)v5 + 4) = 1;
      if ( KeGetCurrentIrql() )
        NetioInsertWorkQueue(&policyUpdateWorkQueue, (char *)v5 + 8);
      else
        WfpAlepPolicyUpdateWorkQueueRoutine((char *)v5 + 8);
    }
  }
  return v1;
}
