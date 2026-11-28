/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@YAXPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x18028D6F8
 * Callers:
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078490 (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x180292DA8 (--$_Uninitialized_move@PEAU-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x180293960 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 *     _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_Microsoft::Diagnostics::PropertySelector_&_Microsoft::Diagnostics::SelectFieldDirective__::_1_::catch$0 @ 0x180372AD3 (_std--vector_std--pair_Microsoft--Diagnostics--PropertySelector_Microsoft--Diagnostics--SelectFi.c)
 *     _std::vector_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective__std::allocator_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::PropertySelector_Microsoft::Diagnostics::SelectFieldDirective____::_1_::catch$0 @ 0x180372B8F (_std--vector_std--pair_Microsoft--Diagnostics--PropertySelector_Microsoft--Diagnost_ea_180372B8F.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<std::pair<std::wstring,long>>::_Tidy(v3);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
