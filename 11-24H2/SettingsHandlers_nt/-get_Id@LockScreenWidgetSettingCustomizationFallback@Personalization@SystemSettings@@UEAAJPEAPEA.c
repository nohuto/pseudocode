/*
 * XREFs of ?get_Id@LockScreenWidgetSettingCustomizationFallback@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B64B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800F1230 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback::get_Id(
        SystemSettings::Personalization::LockScreenWidgetSettingCustomizationFallback *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int String; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"WidgetCustomizationFallback",
             (unsigned __int16 *)a2,
             a3);
  v4 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD58,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)(unsigned int)String);
  return v4;
}
