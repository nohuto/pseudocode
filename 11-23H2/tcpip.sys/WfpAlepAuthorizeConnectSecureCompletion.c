/*
 * XREFs of WfpAlepAuthorizeConnectSecureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAlepAuthorizeCompletionCommon
 */

void __fastcall WfpAlepAuthorizeConnectSecureCompletion(_QWORD *Entry, __int64 a2)
{
  __int64 v2; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = Entry[2];
  if ( (int)a2 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v2 + 48), 0x100000u);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)Entry, a2);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)authorizeContextPPLookasideList,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
