/*
 * XREFs of ??1CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801EC0EC
 * Callers:
 *     ??_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801EC120 (--_GCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x1801CA468 (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::~CopilotHWKeyAppItemSingleton(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this)
{
  std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy((__int64)this + 240);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
