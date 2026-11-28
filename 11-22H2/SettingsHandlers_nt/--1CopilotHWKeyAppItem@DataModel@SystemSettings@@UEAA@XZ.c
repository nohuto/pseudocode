/*
 * XREFs of ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x180161888
 * Callers:
 *     ??_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801623C0 (--_GCopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::~CopilotHWKeyAppItem(volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 23);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 22);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 21);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 20);
  SystemSettings::DataModel::CSettingBase::~CSettingBase((SystemSettings::DataModel::CSettingBase *)this);
}
