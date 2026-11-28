/*
 * XREFs of AlepFreeCloneAcceptRedirectLayerData @ 0x1C0166120
 * Callers:
 *     AleInspectAcceptRequest @ 0x1C00A5248 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x1C0166528 (AlepValidateAcceptRedirectLayerData.c)
 */

unsigned __int64 __fastcall AlepFreeCloneAcceptRedirectLayerData(ULONG_PTR a1)
{
  unsigned __int64 result; // rax
  ULONG_PTR v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 132), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    AlepValidateAcceptRedirectLayerData(a1);
    *(_DWORD *)(a1 + 136) = -1;
    return WfpPoolFree((void **)&v3);
  }
  return result;
}
