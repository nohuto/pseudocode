/*
 * XREFs of ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callees:
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA?AV?$test_watcher@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
bool __fastcall GraphRecentItems::IsDisabledByRegionalPolicy(GraphRecentItems *this)
{
  __int64 *v1; // rax
  signed int ActivationFactory; // eax
  unsigned __int16 *v3; // rbx
  signed int v4; // eax
  struct winrt::impl::hstring_header *v5; // rbx
  __int64 v6; // rax
  struct winrt::impl::hstring_header *v7; // rbx
  __int64 v8; // rax
  int v9; // ebx
  bool v10; // di
  const char *v11; // r9
  std::_Ref_count_base *v12; // rbx
  __int64 v13; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-A0h] BYREF
  struct winrt::impl::hstring_header *v16[3]; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int16 *v17[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v18; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v19[48]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_OWORD *)v15 = 0LL;
  tip::tip_test<GraphRecentItems::_tip_RegionalPolicyCheckTest>::start_and_watch_errors((__int64 *)v15, (__int64)v19);
  if ( v15[1] )
  {
    std::_Ref_count_base::_Decref(v15[1]);
  }
  try
  {
    v15[0] = (std::_Ref_count_base *)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v15[1] = (std::_Ref_count_base *)53;
    v1 = (__int64 *)winrt::hstring::hstring(v16, (__int64)v15);
    v17[0] = 0LL;
    ActivationFactory = RoGetActivationFactory(
                          *v1,
                          (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
                          (__int64)v17);
    if ( ActivationFactory < 0 )
    {
      winrt::throw_hresult(ActivationFactory);
    }
    v3 = v17[0];
    v15[0] = (std::_Ref_count_base *)v17[0];
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v16);
    v17[0] = L"c053478a-fd9a-4bbf-a794-4ebef4bbf764";
    v17[1] = (unsigned __int16 *)36;
    winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v18, v17);
    LODWORD(v17[0]) = 0;
    v4 = (*(__int64 (__fastcall **)(unsigned __int16 *, __int128 *, unsigned __int16 **))(*(_QWORD *)v3 + 48LL))(
           v3,
           &v18,
           v17);
    if ( v4 < 0 )
    {
      winrt::throw_hresult(v4);
    }
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v16, v20);
    v5 = v16[0];
    tip::details::test_common_data<0>::begin_update((__int64)v16[0] + 8);
    v6 = (__int64)v5 + 188;
    if ( !v5 )
    {
      v6 = 12LL;
    }
    *(_BYTE *)v6 = 1;
    tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)v16);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v16, v20);
    v7 = v16[0];
    tip::details::test_common_data<0>::begin_update((__int64)v16[0] + 8);
    v8 = (__int64)v7 + 184;
    if ( !v7 )
    {
      v8 = 8LL;
    }
    v9 = (int)v17[0];
    *(_DWORD *)v8 = v17[0];
    tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)v16);
    v10 = v9 == 2;
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)v15);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x73,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v11);
    v10 = v9 == 2;
  }
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v15, v20);
  v12 = v15[0];
  tip::details::test_common_data<0>::begin_update((__int64)v15[0] + 8);
  v13 = (__int64)v12 + 189;
  if ( !v12 )
  {
    v13 = 13LL;
  }
  *(_BYTE *)v13 = v10;
  tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)v15);
  tip::details::test_common_data<0>::complete(v20[0] + 8LL);
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v19);
  return v10;
}
