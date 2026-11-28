/*
 * XREFs of ?get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18004D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180034BE8 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        unsigned __int8 *a2)
{
  _QWORD *BrailleDriverSettings; // rax
  bool *v3; // r8
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  BrailleDriverSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                            (__int64)this,
                            v5);
  *v3 = *(_QWORD *)(*BrailleDriverSettings + 48LL) > 1uLL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v5);
  return 0LL;
}
