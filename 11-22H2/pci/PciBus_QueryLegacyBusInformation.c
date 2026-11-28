/*
 * XREFs of PciBus_QueryLegacyBusInformation @ 0x1C005AB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_QueryLegacyBusInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax
  __int64 v6; // rdx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
  v6 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_DWORD *)(Pool2 + 16) = 5;
  *(GUID *)Pool2 = GUID_BUS_TYPE_PCI;
  *(_DWORD *)(Pool2 + 20) = *(_DWORD *)(a3 + 292);
  result = 0LL;
  *(_QWORD *)(a1 + 56) = v6;
  return result;
}
