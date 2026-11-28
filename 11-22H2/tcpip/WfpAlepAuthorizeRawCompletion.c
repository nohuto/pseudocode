/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x1C016B6D0
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C016BA90 (WfpAlepReauthorizeOrReclassifyRaw.c)
 */

void __fastcall WfpAlepAuthorizeRawCompletion(PVOID Entry)
{
  unsigned int v2; // eax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = WfpAlepReauthorizeOrReclassifyRaw();
  if ( v2 != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)Entry, v2);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)authorizeContextPPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
