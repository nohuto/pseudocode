/*
 * XREFs of AlepReleseConnectRedirectLayerData @ 0x1C01577E0
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0156950 (AlepAllocateCloneConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepReleseConnectRedirectLayerData(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 80, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpPoolFree((void **)&v2);
  return result;
}
