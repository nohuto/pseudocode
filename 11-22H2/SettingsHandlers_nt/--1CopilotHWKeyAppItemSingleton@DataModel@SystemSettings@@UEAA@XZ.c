/*
 * XREFs of ??1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180191CB4
 * Callers:
 *     ??_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180191D20 (--_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x18016E3A4 (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::~CopilotHWKeyAppItemSingleton(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this)
{
  std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
