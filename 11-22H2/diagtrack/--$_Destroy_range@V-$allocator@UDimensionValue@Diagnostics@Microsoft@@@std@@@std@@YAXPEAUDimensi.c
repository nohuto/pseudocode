/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027E0A4
 * Callers:
 *     ??$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027ED00 (--$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Di.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027F8F0 (--1-$_Uninitialized_backout_al@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@Q.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281658 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x180287AFC (-_Change_array@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diag.c)
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180287E0C (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18029EC94 (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Di.c)
 *     _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Emplace_reallocate_Microsoft::Diagnostics::DimensionValue__::_1_::catch$0 @ 0x180364A1E (_std--vector_Microsoft--Diagnostics--DimensionValue_std--allocator_Microsoft--Diagnostics--Dimen.c)
 * Callees:
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F980 (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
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
