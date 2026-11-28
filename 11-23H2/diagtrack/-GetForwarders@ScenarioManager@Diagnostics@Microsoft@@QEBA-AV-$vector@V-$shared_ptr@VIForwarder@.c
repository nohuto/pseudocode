/*
 * XREFs of ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800B7B80
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800B8200 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1802231C8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetForwarders(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rsi
  struct _Mtx_internal_imp_t *v5; // rbp
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v9; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp+10h]

  v10 = a2;
  v4 = 0LL;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 144);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 144));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v6 = *(_QWORD **)(a1 + 224);
  v7 = (_QWORD *)*v6;
  v9 = (_QWORD *)*v6;
  while ( v7 != v6 )
  {
    if ( v4 == (_QWORD *)a2[2] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        a2,
        v4,
        v7 + 8);
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v4,
        v7 + 8);
      a2[1] += 16LL;
    }
    v4 = (_QWORD *)a2[1];
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v9);
    v7 = v9;
  }
  _Mtx_unlock(v5);
  return a2;
}
