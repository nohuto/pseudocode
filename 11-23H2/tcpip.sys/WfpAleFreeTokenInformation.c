/*
 * XREFs of WfpAleFreeTokenInformation
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleTokenCleanupWorkQueueRoutine
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAleFree
 *     WfpPoolFree
 */

void __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  void *v1; // r8
  PVOID v2; // rbx
  void *v3; // rdi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v5; // r8
  _LOOKASIDE_LIST_EX *v6; // rax
  PVOID Entry; // [rsp+30h] [rbp+8h] BYREF

  Entry = (PVOID)a1;
  v1 = *(void **)(a1 + 144);
  v2 = (PVOID)a1;
  if ( v1 )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, fqbnAttributesLookasideList, v1);
    *((_QWORD *)v2 + 18) = 0LL;
  }
  v3 = (void *)*((_QWORD *)v2 + 17);
  if ( v3 )
  {
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(packageIdLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v3);
    *((_QWORD *)v2 + 17) = 0LL;
    v2 = Entry;
  }
  if ( *((_QWORD *)v2 + 21) )
  {
    WfpPoolFree((void **)v2 + 21);
    *((_QWORD *)v2 + 21) = 0LL;
  }
  v5 = (void *)*((_QWORD *)v2 + 25);
  if ( v5 )
  {
    WfpAleFree((*((_DWORD *)v2 + 7) >> 4) & 1, tagsLookasideList, v5);
    *((_QWORD *)v2 + 25) = 0LL;
  }
  if ( (*((_DWORD *)v2 + 7) & 1) != 0 )
  {
    v6 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(tokenInformationLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v6, Entry);
  }
  else
  {
    WfpPoolFree(&Entry);
  }
}
