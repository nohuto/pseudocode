/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C00BF034
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00BAA50 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00BADB0 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BEFC4 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0167790 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01A238C (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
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
