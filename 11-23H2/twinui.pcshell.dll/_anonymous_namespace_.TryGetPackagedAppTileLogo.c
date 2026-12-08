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
  __int64 v14; // rbx
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int LogoTileTheme; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v25)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+70h] [rbp-90h] BYREF
  __int128 v26; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v27[3]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-50h] BYREF
  int v29; // [rsp+C0h] [rbp-40h]
  __int128 v30; // [rsp+D0h] [rbp-30h] BYREF
  int v31; // [rsp+E0h] [rbp-20h]
  __int64 *v32; // [rsp+F0h] [rbp-10h]
  __int64 *v33; // [rsp+F8h] [rbp-8h]
  __int64 *v34; // [rsp+100h] [rbp+0h]
  __int128 v35; // [rsp+110h] [rbp+10h] BYREF
  __int128 v36; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v37[32]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v38[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v39; // [rsp+170h] [rbp+70h] BYREF
  __int64 v40; // [rsp+178h] [rbp+78h] BYREF
  __int64 v41; // [rsp+180h] [rbp+80h] BYREF
  LPVOID pv; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int16 *v43; // [rsp+190h] [rbp+90h] BYREF

  v25 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))a1;
  v26 = *a3;
  v35 = *a2;
  TryGetAppsFolderItem(&v18, (SecondaryTileIdentifierHelpers **)&v35, (__int64)&v26);
  v4 = v18;
  if ( v18 )
  {
    v40 = 0LL;
    v43 = 0LL;
    pv = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v40, v18, 1u, (__int64)&unk_18082D4D0, 2u) >= 0 )
    {
      v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v43);
      v28 = PKEY_Tile_SmallLogoPath;
      v29 = 2;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v40, &v28, (PWSTR *)v5) >= 0 )
      {
        v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
        v30 = PKEY_AppUserModel_PackageFullName;
        v31 = 21;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v40, &v30, (PWSTR *)v6) >= 0 )
        {
          v7 = -1LL;
          do
          {
            ++v7;
          }
          while ( *((_WORD *)pv + v7) );
          winrt::param::hstring::create_string_reference(
            (winrt::param::hstring *)v37,
            (const unsigned __int16 *const)pv,
            v7);
          v22 = 0LL;
          v27[0] = &v22;
          v27[1] = v37;
          v32 = &qword_180992048;
          _InterlockedIncrement64(&qword_180992048);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper,winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelperStatics> )
          {
            _lambda_6f34e705270e868253aa28e6dfc0cbd7_::operator()(
              v27,
              &v17,
              &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper,winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelperStatics>);
            _InterlockedAdd64(&qword_180992048, 0xFFFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAdd64(&qword_180992048, 0xFFFFFFFFFFFFFFFFuLL);
            winrt::impl::factory_cache_entry<winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper,winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelperStatics>::call<_lambda_6f34e705270e868253aa28e6dfc0cbd7_ &>(
              v8,
              &v17,
              v27);
          }
          if ( v22 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
          }
          v36 = 0LL;
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( v43[v9] );
          winrt::param::hstring::create_string_reference((winrt::param::hstring *)v38, v43, v9);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper<winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelper>::CreateTileImageResource(
            &v17,
            &v19,
            &v36,
            v10,
            v38);
          v33 = &qword_180992008;
          _InterlockedIncrement64(&qword_180992008);
          if ( winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions,winrt::Windows::Foundation::IActivationFactory> )
          {
            winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions>(
              &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions,winrt::Windows::Foundation::IActivationFactory>,
              &v39);
            _InterlockedAdd64(&qword_180992008, 0xFFFFFFFFFFFFFFFFuLL);
          }
          else
          {
            _InterlockedAdd64(&qword_180992008, 0xFFFFFFFFFFFFFFFFuLL);
            v25 = _lambda_2c5e623d648e9cd1534cf2538beff36d_::_lambda_invoker_cdecl_;
            winrt::impl::factory_cache_entry<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
              v11,
              (__int64)&v39,
              (void (__fastcall **)(__int64, __int64 *))&v25);
          }
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsUnplated(
            &v39,
            v12);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsOriginalSizePreferred(
            &v39,
            v13);
          LogoTileTheme = anonymous_namespace_::GetLogoTileTheme();
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::Theme(
            &v39,
            &LogoTileTheme);
          anonymous_namespace_::GetLogoTileScaleFactor();
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::ScaleFactor(&v39);
          v23 = v39;
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v23);
          v14 = v19;
          v24 = v19;
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v24);
          anonymous_namespace_::TryLoadLogoImageStream(
            &v41,
            (winrt::Windows::Foundation::IUnknown *)&v24,
            (winrt::Windows::Foundation::IUnknown *)&v23);
          if ( v41 )
          {
            v20 = &v41;
            v34 = &qword_180990B18;
            _InterlockedIncrement64(&qword_180990B18);
            if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::Streams::RandomAccessStreamReference,winrt::Windows::Storage::Streams::IRandomAccessStreamReferenceStatics> )
            {
              _lambda_ed0b7a32649d79a086cc6cb7ea869b18_::operator()(
                &v20,
                &v26,
                &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::Streams::RandomAccessStreamReference,winrt::Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>);
              _InterlockedAdd64(&qword_180990B18, 0xFFFFFFFFFFFFFFFFuLL);
            }
            else
            {
              _InterlockedAdd64(&qword_180990B18, 0xFFFFFFFFFFFFFFFFuLL);
              winrt::impl::factory_cache_entry<winrt::Windows::Storage::Streams::RandomAccessStreamReference,winrt::Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>::call<_lambda_ed0b7a32649d79a086cc6cb7ea869b18_ &>(
                v15,
                &v26,
                &v20);
            }
            *(_QWORD *)a1 = v26;
            *(_BYTE *)(a1 + 8) = 1;
            *(_BYTE *)(a1 + 16) = 1;
            if ( v41 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v41);
            }
            if ( v39 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
            }
            if ( v19 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
            }
            if ( v17 )
            {
              winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
            }
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            if ( v43 )
            {
              CoTaskMemFree(v43);
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v18);
            return a1;
          }
          if ( v39 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
          }
          if ( v14 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
          }
          if ( v17 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
          }
          v4 = v18;
        }
      }
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v43 )
    {
      CoTaskMemFree(v43);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
  }
  if ( v4 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v18);
  }
  *(_BYTE *)(a1 + 16) = 0;
  return a1;
}
