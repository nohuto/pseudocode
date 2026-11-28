/*
 * XREFs of ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010E320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18014AAE0 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        struct IInspectable **a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  int PVStatics; // ebx
  __int64 v6; // rdx
  HSTRING *v7; // r8
  unsigned __int64 v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  if ( SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode() )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                           &string,
                           v3);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v6 = 254LL;
LABEL_6:
      v8 = (unsigned int)ResourceStringById;
      goto LABEL_7;
    }
  }
  else
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v7);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v6 = 258LL;
      goto LABEL_6;
    }
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      string,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics >= 0 )
  {
    PVStatics = 0;
    goto LABEL_14;
  }
  v8 = (unsigned int)PVStatics;
  v6 = 261LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v8);
LABEL_14:
  WindowsDeleteString(string);
  return (unsigned int)PVStatics;
}
