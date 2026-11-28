/*
 * XREFs of IppStopRouterDiscovery @ 0x1C00886DC
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x1C0088680 (Ipv6pUnAddressInterface.c)
 *     Ipv4pUnAddressInterface @ 0x1C0088730 (Ipv4pUnAddressInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C00934FC (IppScheduleActiveReferenceProcessing.c)
 */

__int64 __fastcall IppStopRouterDiscovery(__int64 a1)
{
  __int64 *i; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 492) = 0;
    *(_DWORD *)(a1 + 488) = 0;
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 472); i != (__int64 *)(a1 + 472); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 5) = 0;
      *((_DWORD *)i + 4) = 0;
    }
  }
  return IppScheduleActiveReferenceProcessing(a1, 0, 1, 1, 2);
}
