/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C00BF964
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00BB380 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00BB6E0 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0168400 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01A31B4 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(PVOID *a1)
{
  __int64 result; // rax
  PVOID *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = a1;
    WfpNamedPoolFree(0x54506C41u, a1 + 1);
    WfpNamedPoolFree(0x54506C41u, a1 + 3);
    return WfpNamedPoolFree(0x54506C41u, (PVOID *)&v3);
  }
  return result;
}
