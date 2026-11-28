/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180039D10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180034BE8 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  const WCHAR **BrailleDriverSettings; // rax
  struct IInspectable **v3; // r8
  const WCHAR *v4; // rcx
  unsigned int String; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  BrailleDriverSettings = (const WCHAR **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                            (__int64)this,
                                            v7);
  v4 = *BrailleDriverSettings;
  if ( *((_QWORD *)*BrailleDriverSettings + 3) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v4, v3, (unsigned int)v3);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v7);
  return String;
}
