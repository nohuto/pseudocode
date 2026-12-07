/*
 * XREFs of ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        HSTRING *a2)
{
  HRESULT v3; // ebx
  int v4; // esi
  bool *v5; // rdx
  int IsWallpaperEnabled; // eax
  unsigned __int16 *v7; // rdx
  HSTRING *v8; // r8
  HSTRING *v9; // r9
  unsigned int v10; // r14d
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  wchar_t *v13; // rcx
  unsigned __int16 **v15; // r8
  int ResourceStringById; // eax
  const WCHAR *v17; // rdx
  HRESULT v18; // eax
  HSTRING v19; // rax
  wchar_t *v20; // rcx
  PCNZWCH sourceString; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  unsigned int v24[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h]
  __int64 v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HSTRING v28; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803FA080);
  v4 = dword_1803FA288;
  LOBYTE(v28) = 0;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v28, v5);
  v10 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      334LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v10;
  }
  if ( (_BYTE)v28 )
  {
    if ( v4 == 1 )
    {
      return (unsigned int)SystemSettings::DataModel::WindowsCreateString(
                             (SystemSettings::DataModel *)&LocaleName,
                             (unsigned __int16 *)a2,
                             v8);
    }
    if ( v4 == 2 )
    {
      *(_QWORD *)v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      v25 = -1LL;
      v26 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_SlideshowErrorMessage_Fo"
                                                           "lderNotSupported",
                             (char **)v24,
                             v15);
      v17 = 0LL;
      v3 = ResourceStringById;
      v22 = 0LL;
      v23 = 0LL;
      sourceString = 0LL;
      if ( ResourceStringById >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        v22 = -1LL;
        v23 = -1LL;
        v18 = SystemSettings::DataModel::FormatMessageArgAlloc(
                (SystemSettings::DataModel *)0x400,
                *(const void **)v24,
                0LL,
                0,
                (char **)&sourceString,
                (unsigned __int16 **)&unk_1803FA080);
        v17 = sourceString;
        v3 = v18;
      }
      v19 = 0LL;
      v28 = 0LL;
      if ( v3 >= 0 )
      {
        if ( v17 )
        {
          v3 = Windows::Internal::String::_InitializeHelper(&v28, v17);
          v19 = v28;
        }
        else
        {
          v3 = -2147467261;
        }
        if ( v3 >= 0 )
        {
          v28 = 0LL;
          *a2 = v19;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      return (unsigned int)v3;
    }
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
        v20 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_SlowStartup_New";
      }
      else
      {
        if ( v4 != 6 )
        {
          return (unsigned int)v3;
        }
        v20 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_UnusablePlaceholders";
      }
      return (unsigned int)SystemSettings::DataModel::get_TextFromResource(
                             (SystemSettings::DataModel *)v20,
                             v7,
                             (unsigned __int16 *)a2,
                             v9);
    }
    v13 = L"SystemSettings_Personalize_Background_SlideshowErrorMessage_NotEnoughImages";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v13, a2, v8);
  }
  LOBYTE(v28) = 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&v28,
                                            (bool *)v7);
  v3 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    v13 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByRemoteDesktop";
    if ( !(_BYTE)v28 )
    {
      v13 = L"SystemSettings_Personalize_Background_ErrorMessage_DisabledByEaseOfAccess";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v13, a2, v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    339LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
    (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop);
  return (unsigned int)v3;
}
