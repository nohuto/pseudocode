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
  __int64 v2; // rbx
  void *v3; // rdi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v5; // r8
  _LOOKASIDE_LIST_EX *v6; // rax
  PVOID Entry; // [rsp+30h] [rbp+8h] BYREF

  Entry = (PVOID)a1;
  v1 = *(void **)(a1 + 144);
  v2 = a1;
  if ( v1 )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, fqbnAttributesLookasideList, v1);
    *(_QWORD *)(v2 + 144) = 0LL;
  }
  v3 = *(void **)(v2 + 136);
  if ( v3 )
  {
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(packageIdLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v3);
    *(_QWORD *)(v2 + 136) = 0LL;
    v2 = (__int64)Entry;
  }
  if ( *(_QWORD *)(v2 + 168) )
  {
    WfpPoolFree((void **)(v2 + 168));
    *(_QWORD *)(v2 + 168) = 0LL;
  }
  v5 = *(void **)(v2 + 200);
  if ( v5 )
  {
    WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, v5);
    *(_QWORD *)(v2 + 200) = 0LL;
  }
  if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
  {
    v6 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(tokenInformationLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v6, Entry);
  }
  else
  {
    WfpPoolFree(&Entry);
  }
}
