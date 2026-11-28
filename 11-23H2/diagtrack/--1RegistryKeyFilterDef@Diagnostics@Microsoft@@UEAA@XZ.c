/*
 * XREFs of ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180026290
 * Callers:
 *     ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180026250 (--_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1800262F8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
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
