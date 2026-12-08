/*
 * XREFs of ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperHelper(__int64 *a1)
{
  __int64 *v1; // rsi
  int v2; // edi
  const char *v3; // r9
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rcx
  signed int v5; // eax
  unsigned int v6; // r14d
  signed int v7; // eax
  unsigned int v8; // r14d
  signed int v9; // eax
  signed int v10; // eax
  signed int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  wil *v15; // rcx
  void (__fastcall ***v16)(_QWORD, void *, __int64 **); // [rsp+30h] [rbp-78h] BYREF
  struct IUnknown v17; // [rsp+38h] [rbp-70h] BYREF
  __int64 *v18[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+50h] [rbp-58h] BYREF
  __int128 v20; // [rsp+58h] [rbp-50h]
  _BYTE v21[56]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 *v24; // [rsp+B8h] [rbp+10h] BYREF
  __int64 *v25; // [rsp+C0h] [rbp+18h] BYREF
  struct IUnknown v26; // [rsp+C8h] [rbp+20h] BYREF

  v1 = a1;
  v2 = 0;
  PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked");
  v18[0] = (__int64 *)L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v18[1] = (__int64 *)62;
  winrt::param::hstring::hstring((__int64)&v19, (__int64 *)v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"com.microsoft.windows.extension.desktopspotlight");
  try
  {
    winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
      (const struct winrt::param::hstring *)&v16,
      (const struct winrt::param::hstring *)v21,
      &v19);
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    if ( v16 )
    {
      v24 = 0LL;
      (**v16)(
        v16,
        &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
        &v24);
      v18[0] = v24;
      if ( v24 )
      {
        winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
          v18,
          &v26);
        if ( v26.lpVtbl )
        {
          LODWORD(v24) = 0;
          LODWORD(v19) = 0;
          v20 = 0LL;
          v5 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64 **))v26.lpVtbl->QueryInterface + 6))(
                 v26.lpVtbl,
                 &v24);
          winrt::check_hresult((signed int *)&v25, v5, (unsigned int *)&v19);
          v6 = (unsigned int)v24;
          PersonalizeSettingsTelemetry::TraceLoggingInfo(
            "SetSpotlightWallpaperHelper - Undocked imagesCount = %u",
            (_DWORD)v24);
          if ( v6 )
          {
            LODWORD(v24) = 0;
            LODWORD(v19) = 0;
            v20 = 0LL;
            v7 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64 **))v26.lpVtbl->QueryInterface + 7))(
                   v26.lpVtbl,
                   &v24);
            winrt::check_hresult((signed int *)&v25, v7, (unsigned int *)&v19);
            v8 = (unsigned int)v24 < v6 ? (unsigned int)v24 : 0;
            LODWORD(v19) = 0;
            v20 = 0LL;
            v9 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v26.lpVtbl->QueryInterface + 8))(v26.lpVtbl, v8);
            winrt::check_hresult((signed int *)&v24, v9, (unsigned int *)&v19);
            PersonalizeSettingsTelemetry::TraceLoggingInfo(
              "SetSpotlightWallpaperHelper - Undocked SetActiveWallpaperIndex(%u)",
              v8);
          }
          else
          {
            PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked no content - force refresh");
            winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v17);
            LODWORD(v19) = 0;
            v20 = 0LL;
            v10 = (*((__int64 (__fastcall **)(IUnknownVtbl *))v17.lpVtbl->QueryInterface + 10))(v17.lpVtbl);
            winrt::check_hresult((signed int *)&v24, v10, (unsigned int *)&v19);
            v25 = 0LL;
            LODWORD(v19) = 0;
            v20 = 0LL;
            v11 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64 **))v26.lpVtbl->QueryInterface + 13))(
                    v26.lpVtbl,
                    &v25);
            winrt::check_hresult((signed int *)&v24, v11, (unsigned int *)&v19);
            v24 = v25;
            winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v24);
            winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v17);
          }
        }
        else
        {
          v2 = -2147467259;
        }
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v26);
      }
      else
      {
        v2 = -2147467259;
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v18);
      v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    }
    else
    {
      v2 = -2147467259;
    }
    if ( v4 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      v3);
    LODWORD(v24) = wil::ResultFromCaughtException(v15);
    v1 = a1;
    v2 = (int)v24;
  }
  if ( v2 >= 0
    || (PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked - default content"),
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *))(*(_QWORD *)*v1 + 200LL))(
                *v1,
                0LL,
                0LL,
                L"1"),
        v13 = v12,
        v12 >= 0) )
  {
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  return v13;
}
