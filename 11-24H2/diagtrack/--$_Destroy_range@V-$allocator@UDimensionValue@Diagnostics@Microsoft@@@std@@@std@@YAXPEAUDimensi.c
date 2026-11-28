/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800779F4
 * Callers:
 *     ??$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1802BA4EC (--$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Di.c)
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1802CFC6C (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V-$allocator@UDimension.c)
 *     _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Emplace_reallocate_Microsoft::Diagnostics::DimensionValue__::_1_::catch$0 @ 0x180374FEF (_std--vector_Microsoft--Diagnostics--DimensionValue_std--allocator_Microsoft--Diagnostics--Dimen.c)
 * Callees:
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077A2C (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
        Microsoft::Diagnostics::DimensionValue *this,
        Microsoft::Diagnostics::DimensionValue *a2)
{
  Microsoft::Diagnostics::DimensionValue *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::DimensionValue::~DimensionValue(v3);
      v3 = (Microsoft::Diagnostics::DimensionValue *)((char *)v3 + 72);
    }
    while ( v3 != a2 );
  }
}
