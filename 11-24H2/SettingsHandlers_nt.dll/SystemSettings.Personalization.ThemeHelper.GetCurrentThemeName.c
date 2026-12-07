/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *this,
        HSTRING *a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rdi
  int CurrentThemeId; // ebx
  __int64 v5; // rdx
  int CurrentTheme; // eax
  __int64 v8; // rax
  int String; // eax
  HSTRING *v10; // r8
  __int64 v11; // rdx
  struct ITheme *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v14; // [rsp+50h] [rbp+20h] BYREF
  int v15; // [rsp+54h] [rbp+24h]
  int v16; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::DataModel *v17; // [rsp+68h] [rbp+38h] BYREF

  v15 = HIDWORD(this);
  v3 = SystemSettings::Personalization::g_themeHelperSingleton;
  v16 = 0;
  v14 = 0;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
                     SystemSettings::Personalization::g_themeHelperSingleton,
                     &v16);
  if ( CurrentThemeId < 0 )
  {
    v5 = 758LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(v3, &v14);
  if ( CurrentThemeId < 0 )
  {
    v5 = 759LL;
    goto LABEL_3;
  }
  if ( v16 != v14 )
  {
    v12[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v3, v12);
    CurrentThemeId = CurrentTheme;
    if ( CurrentTheme >= 0 )
    {
      v17 = 0LL;
      v8 = *(_QWORD *)v12[0];
      v17 = 0LL;
      String = (*(__int64 (__fastcall **)(struct ITheme *, SystemSettings::DataModel **))(v8 + 24))(v12[0], &v17);
      CurrentThemeId = String;
      if ( String >= 0 )
      {
        String = SystemSettings::DataModel::WindowsCreateString(v17, (unsigned __int16 *)a2, v10);
        CurrentThemeId = String;
        if ( String >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
          return 0LL;
        }
        v11 = 770LL;
      }
      else
      {
        v11 = 769LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)String);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        767LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = GetResourceStringById(
                     L"SystemSettings_Personalize_Themes_CustomName",
                     *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v3 + 30) + 64LL),
                     a2);
  if ( CurrentThemeId < 0 )
  {
    v5 = 762LL;
    goto LABEL_3;
  }
  return 0LL;
}
