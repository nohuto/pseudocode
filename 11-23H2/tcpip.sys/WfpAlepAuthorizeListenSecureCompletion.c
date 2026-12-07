/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAleDereferenceEndpoint
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleSecureSocketAdd
 */

void __fastcall WfpAlepAuthorizeListenSecureCompletion(_QWORD *Entry, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int16 v4; // dx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = Entry[2];
  LODWORD(v3) = a2;
  v4 = *((_WORD *)Entry + 114);
  if ( *((_WORD *)Entry + 113) == v4
    || (*((_WORD *)Entry + 113) = v4,
        (v3 = WfpAleSecureSocketAdd(v2, v4, (__int64)WfpAlepAuthorizeListenSecureCompletion, (__int64)Entry, 0LL)) != 0) )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)Entry, (unsigned int)v3);
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)authorizeContextPPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
  else
  {
    WfpAleDereferenceEndpoint(v2, 12);
  }
}
