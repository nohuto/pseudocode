/*
 * XREFs of ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(volatile signed __int32 **this)
{
  volatile int *v2; // rdx

  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 23);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 22);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 21);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 20);
  SystemSettings::DataModel::CSettingBase::~CSettingBase((SystemSettings::DataModel::CSettingBase *)this, v2);
}
