/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FA6E4
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18017C620 (-GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180055834 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771C0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x1800FA5E8 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1800FA688 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1800FAA10 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *this,
        HSTRING *a2)
{
  int CurrentThemeId; // ebx
  __int64 v4; // rdx
  SystemSettings::Personalization::ThemeHelper *v6; // rcx
  int CurrentTheme; // eax
  __int64 v8; // rax
  int String; // eax
  HSTRING *v10; // r8
  __int64 v11; // rdx
  struct ITheme *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  SystemSettings::Personalization::ThemeHelper *v14; // [rsp+50h] [rbp+20h] BYREF
  int v15; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::DataModel *v16; // [rsp+68h] [rbp+38h] BYREF

  v14 = this;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(this, &v15);
  if ( CurrentThemeId < 0 )
  {
    v4 = 530LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                     (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                     (int *)&v14);
  if ( CurrentThemeId < 0 )
  {
    v4 = 531LL;
    goto LABEL_3;
  }
  if ( v15 != (_DWORD)v14 )
  {
    v12[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v6, v12);
    CurrentThemeId = CurrentTheme;
    if ( CurrentTheme >= 0 )
    {
      v16 = 0LL;
      v8 = *(_QWORD *)v12[0];
      v16 = 0LL;
      String = (*(__int64 (__fastcall **)(struct ITheme *, SystemSettings::DataModel **))(v8 + 24))(v12[0], &v16);
      CurrentThemeId = String;
      if ( String >= 0 )
      {
        String = SystemSettings::DataModel::WindowsCreateString((const WCHAR *)v16, (unsigned __int16 *)a2, v10);
        CurrentThemeId = String;
        if ( String >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
          return 0LL;
        }
        v11 = 542LL;
      }
      else
      {
        v11 = 541LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)String);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = GetResourceStringById(
                     (const WCHAR *)L"SystemSettings_Personalize_Themes_CustomName",
                     *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                     a2);
  if ( CurrentThemeId < 0 )
  {
    v4 = 534LL;
    goto LABEL_3;
  }
  return 0LL;
}
