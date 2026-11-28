/*
 * XREFs of ??1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B1D4
 * Callers:
 *     ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019BDEC (--_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180160454 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18019A4F4 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$u.c)
 */

void __fastcall Microsoft::Diagnostics::ExporterManager::~ExporterManager(
        Microsoft::Diagnostics::ExporterManager *this)
{
  void *v2; // rdx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ExporterManager *)((char *)this + 112));
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 12,
    v2);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Exporter>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Exporter>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>,0>>((char **)this + 10);
  _Mtx_destroy_in_situ(this);
}
