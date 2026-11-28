/*
 * XREFs of IppStopRouterDiscovery @ 0x1C0091AE4
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0090490 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00904E0 (Ipv6pUnAddressInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C009BB24 (IppScheduleActiveReferenceProcessing.c)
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
