/*
 * XREFs of HalpIommuDomainMapLogicalRange
 * Callers:
 *     HalpIommuAllocateDmaDomain
 *     IommuMapIdentityRangeEx
 *     IommuMapLogicalRangeEx
 *     IommuMapReservedLogicalRange
 *     IommuReserveLogicalAddressRange
 * Callees:
 *     HalpIommuMapLogicalRange
 *     IommupHvMapDeviceLogicalRange
 */

__int64 __fastcall HalpIommuDomainMapLogicalRange(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        ULONG_PTR a5)
{
  if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
  {
    return HalpIommuMapLogicalRange(0LL, *(_QWORD *)(a1 + 40), a2, a3, a4, a5);
  }
  else
  {
    return IommupHvMapDeviceLogicalRange(a1, a2, a3, a4, a5);
  }
}
