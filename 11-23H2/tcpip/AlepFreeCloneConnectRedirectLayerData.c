/*
 * XREFs of AlepFreeCloneConnectRedirectLayerData @ 0x1C0166E60
 * Callers:
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C00DEBE2 (AlepCleanupModifiedConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     AlepValidateConnectRedirectLayerData @ 0x1C0167230 (AlepValidateConnectRedirectLayerData.c)
 */

unsigned __int64 __fastcall AlepFreeCloneConnectRedirectLayerData(ULONG_PTR BugCheckParameter1, _QWORD *a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (void *)BugCheckParameter1;
  v3 = *(_QWORD *)(BugCheckParameter1 + 272);
  *a2 = 0LL;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter1 + 320), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *a2 = v3;
    AlepValidateConnectRedirectLayerData(BugCheckParameter1);
    *(_DWORD *)(BugCheckParameter1 + 324) = -1;
    return WfpPoolFree(&v5);
  }
  return result;
}
