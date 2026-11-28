/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010D148
 * Callers:
 *     ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010D100 (--$_Uninitialized_move@PEAU-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@st.c)
 *     _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst_______::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst______::_1_::catch$0 @ 0x18035962C (_std--vector_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--ITriggerInst____std--allocat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(std::_Ref_count_base **)(v3 + 16);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
