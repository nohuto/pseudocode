/*
 * XREFs of AlepFreeCloneBindRedirectLayerData @ 0x1C0166DE0
 * Callers:
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C00DEBB2 (AlepCleanupModifiedBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     AlepValidateBindRedirectLayerData @ 0x1C01671E4 (AlepValidateBindRedirectLayerData.c)
 */

unsigned __int64 __fastcall AlepFreeCloneBindRedirectLayerData(ULONG_PTR BugCheckParameter1, __int64 *a2)
{
  __int64 v3; // rcx
  signed __int32 v4; // eax
  bool v5; // zf
  unsigned __int64 result; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = (void *)BugCheckParameter1;
  v3 = *(_QWORD *)(BugCheckParameter1 + 136);
  v7 = (void *)v3;
  *a2 = v3 & -(__int64)(*(_QWORD *)(v3 + 136) != 0LL);
  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter1 + 156), 0xFFFFFFFF);
  v5 = v4 == 1;
  result = (unsigned int)(v4 - 1);
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 156), 0xFFFFFFFF) == 1 )
      WfpPoolFree(&v7);
    AlepValidateBindRedirectLayerData(BugCheckParameter1);
    *(_DWORD *)(BugCheckParameter1 + 160) = -1;
    return WfpPoolFree(&v8);
  }
  return result;
}
