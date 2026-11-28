/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1C0027CAC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C0172440 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAleFree @ 0x1C00D3724 (WfpAleFree.c)
 */

void __fastcall WfpAleFreeTokenInformation(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  void *v3; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  struct _LOOKASIDE_LIST_EX *v5; // rax
  PVOID Entry; // [rsp+30h] [rbp+8h] BYREF

  Entry = (PVOID)a1;
  v2 = (_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 144) )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, fqbnAttributesLookasideList);
    v2[18] = 0LL;
  }
  v3 = (void *)v2[17];
  if ( v3 )
  {
    LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(packageIdLookasideList, a2);
    ExFreeToLookasideListEx(ListIndex, v3);
    v2[17] = 0LL;
    v2 = Entry;
  }
  if ( v2[21] )
  {
    WfpPoolFree(v2 + 21);
    v2[21] = 0LL;
  }
  if ( v2[25] )
  {
    WfpAleFree((*((_DWORD *)v2 + 7) >> 4) & 1, tagsLookasideList);
    v2[25] = 0LL;
  }
  if ( (*((_DWORD *)v2 + 7) & 1) != 0 )
  {
    LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(tokenInformationLookasideList, a2);
    ExFreeToLookasideListEx(v5, Entry);
  }
  else
  {
    WfpPoolFree(&Entry);
  }
}
