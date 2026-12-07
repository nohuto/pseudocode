/*
 * XREFs of WfpAleFreePeerTargetName
 * Callers:
 *     IPsecDestroyAleDiscardState
 *     WfpAleCopyPeerTargetName
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAlepFreePeerInformation
 *     WfpAlepSetPeerTarget
 * Callees:
 *     WfpNamedPoolFree
 */

__int64 __fastcall WfpAleFreePeerTargetName(PVOID *a1)
{
  __int64 result; // rax
  PVOID *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = a1;
    WfpNamedPoolFree('TPlA', a1 + 1);
    WfpNamedPoolFree('TPlA', a1 + 3);
    return WfpNamedPoolFree('TPlA', (PVOID *)&v3);
  }
  return result;
}
