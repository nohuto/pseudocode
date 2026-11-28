/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C019C7B8
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C019C448 (IppCheckReassemblyQuota.c)
 *     IppReassemblyFindLocation @ 0x1C019CD20 (IppReassemblyFindLocation.c)
 *     IppGroupFragments @ 0x1C01A17D8 (IppGroupFragments.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1C01A1BF4 (IppGroupFragmentsForIpsnpi.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C01B285C (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01B8A90 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteReassembly @ 0x1C019C7E8 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C019D1C0 (IppRemoveFromReassemblySet.c)
 *     IppDeleteFragmentGroup @ 0x1C01A1144 (IppDeleteFragmentGroup.c)
 */

__int64 __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    return IppDeleteReassembly(a2);
  else
    return IppDeleteFragmentGroup(a2);
}
