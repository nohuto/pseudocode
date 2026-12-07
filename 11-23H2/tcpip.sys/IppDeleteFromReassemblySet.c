/*
 * XREFs of IppDeleteFromReassemblySet
 * Callers:
 *     IppCheckReassemblyQuota
 *     IppGroupFragments
 *     IppGroupFragmentsForIpsnpi
 *     IppReassemblyFindLocation
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveFragment
 *     Ipv6pReassembleDatagram
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppDeleteFragmentGroup
 *     IppDeleteReassembly
 *     IppRemoveFromReassemblySet
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
  {
    IppDeleteReassembly((_QWORD *)a2);
  }
  else
  {
    IppDeleteFragmentGroup((_QWORD *)a2);
  }
}
