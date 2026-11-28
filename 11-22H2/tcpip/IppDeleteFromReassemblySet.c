/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C019BA58
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C019B6E8 (IppCheckReassemblyQuota.c)
 *     IppReassemblyFindLocation @ 0x1C019BFC0 (IppReassemblyFindLocation.c)
 *     IppGroupFragments @ 0x1C01A0A78 (IppGroupFragments.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1C01A0E94 (IppGroupFragmentsForIpsnpi.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B12E4 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C01B19AC (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B74B0 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteReassembly @ 0x1C019BA88 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C019C460 (IppRemoveFromReassemblySet.c)
 *     IppDeleteFragmentGroup @ 0x1C01A03E4 (IppDeleteFragmentGroup.c)
 */

__int64 __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    return IppDeleteReassembly(a2);
  else
    return IppDeleteFragmentGroup(a2);
}
