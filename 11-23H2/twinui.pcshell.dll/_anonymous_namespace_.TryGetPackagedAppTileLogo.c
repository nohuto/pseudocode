/*
 * XREFs of _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callers:
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 *     _anonymous_namespace_::TryGetTargetDisplayInformation
 * Callees:
 *     ??$ActivateInstance@ULogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AULogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@3@XZ
 *     ??$call@AEAV_lambda_6f34e705270e868253aa28e6dfc0cbd7_@@@?$factory_cache_entry@UMRTHelper@UnifiedTile@Shell@WindowsInternal@winrt@@UIMRTHelperStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6f34e705270e868253aa28e6dfc0cbd7_@@@Z
 *     ??$call@AEAV_lambda_ed0b7a32649d79a086cc6cb7ea869b18_@@@?$factory_cache_entry@URandomAccessStreamReference@Streams@Storage@Windows@winrt@@UIRandomAccessStreamReferenceStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_ed0b7a32649d79a086cc6cb7ea869b18_@@@Z
 *     ??$call@P6A?AULogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@ULogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AULogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??R_lambda_6f34e705270e868253aa28e6dfc0cbd7_@@QEBA@AEBUIMRTHelperStatics@UnifiedTile@Shell@WindowsInternal@winrt@@@Z
 *     ??R_lambda_ed0b7a32649d79a086cc6cb7ea869b18_@@QEBA@AEBUIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@winrt@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateTileImageResource@?$consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper@UIMRTHelper@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUguid@3@_KAEBUhstring@param@3@_N@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOriginalSizePreferred@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?IsUnplated@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ScaleFactor@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@N@Z
 *     ?Theme@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBW4TileThemeSelector@VisualCache@UnifiedTile@Shell@WindowsInternal@3@@Z
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetLogoTileScaleFactor
 *     _anonymous_namespace_::GetLogoTileTheme
 *     _anonymous_namespace_::TryLoadLogoImageStream
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall anonymous_namespace_::TryGetPackagedAppTileLogo(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  void **v5; // rax
  void **v6; // rax
  __int64 v7; // r8
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 *v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int LogoTileTheme; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v26)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v28[3]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-50h] BYREF
  int v30; // [rsp+C0h] [rbp-40h]
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  int v32; // [rsp+E0h] [rbp-20h]
  __int64 *v33; // [rsp+F0h] [rbp-10h]
  __int64 *v34; // [rsp+F8h] [rbp-8h]
  __int64 *v35; // [rsp+100h] [rbp+0h]
  __int128 v36; // [rsp+110h] [rbp+10h] BYREF
  __int128 v37; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v38[32]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v39[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v40; // [rsp+170h] [rbp+70h] BYREF
  __int64 v41; // [rsp+178h] [rbp+78h] BYREF
  __int64 v42; // [rsp+180h] [rbp+80h] BYREF
  LPVOID pv; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int16 *v44; // [rsp+190h] [rbp+90h] BYREF

  v26 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))a1;
  v27 = *a3;
  v36 = *a2;
  TryGetAppsFolderItem(&v19, (SecondaryTileIdentifierHelpers **)&v36, (__int64)&v27);
  v4 = v19;
  if ( v19 )
  {
    v41 = 0LL;
    v44 = 0LL;
    pv = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v41, v19, 1u, (__int64)&unk_18082D4D0, 2u) >= 0 )
    {
      v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v44);
      v29 = PKEY_Tile_SmallLogoPath;
      v30 = 2;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v41, &v29, (PWSTR *)v5) >= 0 )
      {
        v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
        v31 = PKEY_AppUserModel_PackageFullName;
        v32 = 21;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v41, &v31, (PWSTR *)v6) >= 0 )
        {
          v7 = -1LL;
          do
          {
            ++v7;
          }
          while ( *((_WORD *)pv + v7) );
          winrt::param::hstring::create_string_reference(
            (winrt::param::hstring *)v38,
            (const unsigned __int16 *const)pv,
            v7);
          v23 = 0LL;
          v28[0] = &v23;
          v28[1] = v38;
          v33 = &qword_180992048;
          _InterlockedIncrement64(&qword_180992048);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper,winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelperStatics> )
          {
            _lambda_6f34e705270e868253aa28e6dfc0cbd7_::operator()(
              v28,
              &v18,
              &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper,winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelperStatics>);
            _InterlockedAdd64(&qword_180992048, 0xFFFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAdd64(&qword_180992048, 0xFFFFFFFFFFFFFFFFuLL);
            winrt::impl::factory_cache_entry<winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper,winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelperStatics>::call<_lambda_6f34e705270e868253aa28e6dfc0cbd7_ &>(
              v8,
              &v18,
              v28);
          }
          if ( v23 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
          }
          v37 = 0LL;
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( v44[v9] );
          winrt::param::hstring::create_string_reference((winrt::param::hstring *)v39, v44, v9);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper<winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelper>::CreateTileImageResource(
            &v18,
            &v20,
            &v37,
            v10,
            v39);
          v34 = &qword_180992008;
          _InterlockedIncrement64(&qword_180992008);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions,winrt::Windows::Foundation::IActivationFactory> )
          {
            winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions>(
              &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions,winrt::Windows::Foundation::IActivationFactory>,
              &v40);
            _InterlockedAdd64(&qword_180992008, 0xFFFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAdd64(&qword_180992008, 0xFFFFFFFFFFFFFFFFuLL);
            v26 = _lambda_2c5e623d648e9cd1534cf2538beff36d_::_lambda_invoker_cdecl_;
            winrt::impl::factory_cache_entry<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
              v11,
              (__int64)&v40,
              (void (__fastcall **)(__int64, __int64 *))&v26);
          }
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsUnplated(
            &v40,
            v12);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsOriginalSizePreferred(
            &v40,
            v13);
          LogoTileTheme = anonymous_namespace_::GetLogoTileTheme();
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::Theme(
            &v40,
            &LogoTileTheme);
          anonymous_namespace_::GetLogoTileScaleFactor();
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::ScaleFactor(
            &v40,
            v14);
          v24 = v40;
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v24);
          v15 = v20;
          v25 = v20;
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v25);
          anonymous_namespace_::TryLoadLogoImageStream(
            &v42,
            (winrt::Windows::Foundation::IUnknown *)&v25,
            (winrt::Windows::Foundation::IUnknown *)&v24);
          if ( v42 )
          {
            v21 = &v42;
            v35 = &qword_180990B18;
            _InterlockedIncrement64(&qword_180990B18);
            if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::Streams::RandomAccessStreamReference,winrt::Windows::Storage::Streams::IRandomAccessStreamReferenceStatics> )
            {
              _lambda_ed0b7a32649d79a086cc6cb7ea869b18_::operator()(
                &v21,
                &v27,
                &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::Streams::RandomAccessStreamReference,winrt::Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>);
              _InterlockedAdd64(&qword_180990B18, 0xFFFFFFFFFFFFFFFFuLL);
            }
            else
            {
              _InterlockedAdd64(&qword_180990B18, 0xFFFFFFFFFFFFFFFFuLL);
              winrt::impl::factory_cache_entry<winrt::Windows::Storage::Streams::RandomAccessStreamReference,winrt::Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>::call<_lambda_ed0b7a32649d79a086cc6cb7ea869b18_ &>(
                v16,
                &v27,
                &v21);
            }
            *(_QWORD *)a1 = v27;
            *(_BYTE *)(a1 + 8) = 1;
            *(_BYTE *)(a1 + 16) = 1;
            if ( v42 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v42);
            }
            if ( v40 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v40);
            }
            if ( v20 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
            }
            if ( v18 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
            }
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            if ( v44 )
            {
              CoTaskMemFree(v44);
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v41);
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
            return a1;
          }
          if ( v40 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v40);
          }
          if ( v15 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
          }
          if ( v18 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
          }
          v4 = v19;
        }
      }
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v44 )
    {
      CoTaskMemFree(v44);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v41);
  }
  if ( v4 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
  }
  *(_BYTE *)(a1 + 16) = 0;
  return a1;
}
