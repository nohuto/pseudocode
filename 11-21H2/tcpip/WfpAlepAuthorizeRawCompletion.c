/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x1C015D3F0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C015D810 (WfpAlepReauthorizeOrReclassifyRaw.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeRawCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  unsigned __int64 ListIndex; // rbx

  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyRaw();
  if ( (_DWORD)result != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)result);
    ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                             ListEntry,
                             ListIndex);
    }
  }
  return result;
}
