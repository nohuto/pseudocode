/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x18028CA30
 * Callers:
 *     ??$_Assign_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@0Uforward_iterator_tag@1@@Z @ 0x180288374 (--$_Assign_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18028C9DC (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 *     ?allocate@?$allocator@U?$pair@U_GUID@@K@std@@@std@@QEAAPEAU?$pair@U_GUID@@K@2@_K@Z @ 0x18028CCA0 (-allocate@-$allocator@U-$pair@U_GUID@@K@std@@@std@@QEAAPEAU-$pair@U_GUID@@K@2@_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rax
  char *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 result; // rax

  if ( a2 > 0xCCCCCCCCCCCCCCCLL )
    std::_Xlength_error("vector too long");
  v3 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, a2);
  v4 = (char *)*a1;
  v5 = v3;
  if ( *a1 )
  {
    std::_Deallocate<16,0>(v4, 20 * ((a1[2] - (__int64)v4) / 20));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v6 = std::allocator<std::pair<_GUID,unsigned long>>::allocate(v4, v5);
  *a1 = v6;
  a1[1] = v6;
  result = v6 + 20 * v5;
  a1[2] = result;
  return result;
}
