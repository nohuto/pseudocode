/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C018E6E8
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C018E378 (IppCheckReassemblyQuota.c)
 *     IppReassemblyFindLocation @ 0x1C018EC60 (IppReassemblyFindLocation.c)
 *     IppGroupFragments @ 0x1C0193938 (IppGroupFragments.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1C0193D50 (IppGroupFragmentsForIpsnpi.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C01A52EC (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC860 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteReassembly @ 0x1C018E718 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C018F100 (IppRemoveFromReassemblySet.c)
 *     IppDeleteFragmentGroup @ 0x1C01932A0 (IppDeleteFragmentGroup.c)
 */

__int64 __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    return IppDeleteReassembly(a2);
  else
    return IppDeleteFragmentGroup(a2);
}
