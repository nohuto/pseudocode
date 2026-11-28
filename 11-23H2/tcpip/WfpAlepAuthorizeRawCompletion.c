/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x1C016C340
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016BAF0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C016C700 (WfpAlepReauthorizeOrReclassifyRaw.c)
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
