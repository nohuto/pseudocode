/*
 * XREFs of PplFreeToLookasideList @ 0x1C012A34C
 * Callers:
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 *     WfpAleFree @ 0x1C00C7A08 (WfpAleFree.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00C7A3C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAlepUserTokenInformationCleanup @ 0x1C00C81F0 (WfpAlepUserTokenInformationCleanup.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall PplFreeToLookasideList(__int64 a1, _SLIST_ENTRY *a2)
{
  unsigned __int64 ListIndex; // rbx

  ListIndex = PplpRetrieveListIndex(a1, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, a2);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(a2, ListIndex);
}
