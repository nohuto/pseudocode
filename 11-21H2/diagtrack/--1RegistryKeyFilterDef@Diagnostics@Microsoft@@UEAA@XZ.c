/*
 * XREFs of ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180056BF0
 * Callers:
 *     ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180056BB0 (--_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180056C58 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::~RegistryKeyFilterDef(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 144);
  std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
    (char *)this + 144,
    (char *)this + 144,
    *(_QWORD *)(*((_QWORD *)this + 18) + 8LL));
  operator delete(*v1, 0x40uLL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::RegistryKeyFilterDef *)((char *)this + 96));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::RegistryKeyFilterDef *)((char *)this + 64));
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::RegistryKeyFilterDef *)((char *)this + 24));
}
