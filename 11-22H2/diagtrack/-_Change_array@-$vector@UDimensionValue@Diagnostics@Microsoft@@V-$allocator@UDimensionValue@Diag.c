/*
 * XREFs of ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x180287AFC
 * Callers:
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18027E8BC (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027E0A4 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
      (Microsoft::Diagnostics::DimensionValue *)v6,
      *(Microsoft::Diagnostics::DimensionValue **)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 72 * a3;
  result = 9 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 72 * a4;
  return result;
}
