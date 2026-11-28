/*
 * XREFs of ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x1801DD3F8
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x1801DD168 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180052130 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x180153230 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18015CDD0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x18019ADEC (-AppUserModelId@-$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPac.c)
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x1801A0B28 (-GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@par.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x1801DD8FC (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperHelper(__int64 *a1)
{
  __int64 *v1; // rsi
  int v2; // edi
  const char *v3; // r9
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rcx
  int v5; // eax
  unsigned int v6; // r14d
  int v7; // eax
  unsigned int v8; // r14d
  int v9; // eax
  int v10; // eax
  int v11; // eax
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
  __int64 v26; // [rsp+C8h] [rbp+20h] BYREF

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
        if ( v26 )
        {
          LODWORD(v24) = 0;
          LODWORD(v19) = 0;
          v20 = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v26 + 48LL))(v26, &v24);
          winrt::check_hresult((int *)&v25, v5, (__int64)&v19);
          v6 = (unsigned int)v24;
          PersonalizeSettingsTelemetry::TraceLoggingInfo(
            "SetSpotlightWallpaperHelper - Undocked imagesCount = %u",
            (_DWORD)v24);
          if ( v6 )
          {
            LODWORD(v24) = 0;
            LODWORD(v19) = 0;
            v20 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v26 + 56LL))(v26, &v24);
            winrt::check_hresult((int *)&v25, v7, (__int64)&v19);
            v8 = (unsigned int)v24 < v6 ? (unsigned int)v24 : 0;
            LODWORD(v19) = 0;
            v20 = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 64LL))(v26, v8);
            winrt::check_hresult((int *)&v24, v9, (__int64)&v19);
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
            v10 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))v17.QueryInterface + 10))(v17.__vftable);
            winrt::check_hresult((int *)&v24, v10, (__int64)&v19);
            v25 = 0LL;
            LODWORD(v19) = 0;
            v20 = 0LL;
            v11 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v26 + 104LL))(v26, &v25);
            winrt::check_hresult((int *)&v24, v11, (__int64)&v19);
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
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF0,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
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
      (void *)0xF8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  return v13;
}
