/*
 * XREFs of ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010E450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18014AAE0 (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18014AEA4 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  bool v3; // bl
  bool v4; // al
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  int PVStatics; // ebx
  __int64 v8; // rdx
  HSTRING *v9; // r8
  unsigned __int64 v10; // r9
  HSTRING *v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode() != 0;
  v4 = SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode() != 0;
  if ( v3 )
  {
    if ( v4 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                             &string,
                             v5);
      PVStatics = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 402LL;
LABEL_8:
        v10 = (unsigned int)ResourceStringById;
        goto LABEL_9;
      }
      goto LABEL_12;
    }
LABEL_10:
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Custom",
                           &string,
                           v11);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 410LL;
      goto LABEL_8;
    }
    goto LABEL_12;
  }
  if ( v4 )
    goto LABEL_10;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                         &string,
                         v9);
  PVStatics = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v8 = 406LL;
    goto LABEL_8;
  }
LABEL_12:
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
    goto LABEL_18;
  }
  v10 = (unsigned int)PVStatics;
  v8 = 413LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v10);
LABEL_18:
  WindowsDeleteString(string);
  return (unsigned int)PVStatics;
}
