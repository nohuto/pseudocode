/*
 * XREFs of ??$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027DB60
 * Callers:
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027D71C (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027CF04 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ??$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18027DBA4 (--$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 */

Microsoft::Diagnostics::DimensionValue *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DimensionValue *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::DimensionValue *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DimensionValue>>::construct<Microsoft::Diagnostics::DimensionValue,Microsoft::Diagnostics::DimensionValue>(
        a1,
        a3,
        v4);
      a3 = (Microsoft::Diagnostics::DimensionValue *)((char *)a3 + 72);
      v4 = v5 + 72;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(a3, a3);
  return a3;
}
