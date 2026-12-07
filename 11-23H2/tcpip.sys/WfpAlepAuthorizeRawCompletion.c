/*
 * XREFs of WfpAlepAuthorizeRawCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepReauthorizeOrReclassifyRaw
 */

void __fastcall WfpAlepAuthorizeRawCompletion(_QWORD *Entry)
{
  unsigned int v2; // eax
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = WfpAlepReauthorizeOrReclassifyRaw(Entry);
  if ( v2 != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)Entry, v2);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)authorizeContextPPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
