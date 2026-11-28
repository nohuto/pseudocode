/*
 * XREFs of ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x180109CA4
 * Callers:
 *     _std::vector_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_____std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const________::_Emplace_reallocate_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const_______::_1_::catch$2 @ 0x180315E33 (_std--vector_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--ITriggerFilterDef_const_____.c)
 * Callees:
 *     ??_G?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAXI@Z @ 0x180109CDC (--_G-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>::`scalar deleting destructor'(v4);
      v4 += 24LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
