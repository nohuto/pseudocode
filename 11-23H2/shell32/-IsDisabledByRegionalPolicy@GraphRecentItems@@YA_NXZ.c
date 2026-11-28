/*
 * XREFs of ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014C264
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1805D72EC (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C2F5C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012EFB0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012EFF0 (--1-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18014B824 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA?AV?$test_watcher@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@2@XZ @ 0x18014C868 (-start_and_watch_errors@-$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1802D4FE8 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall GraphRecentItems::IsDisabledByRegionalPolicy(GraphRecentItems *this)
{
  _QWORD *v1; // rax
  int ActivationFactory; // eax
  unsigned __int16 *v3; // rbx
  int v4; // eax
  void *v5; // rbx
  __int64 v6; // rax
  void *v7; // rbx
  __int64 v8; // rax
  int v9; // ebx
  bool v10; // di
  const char *v11; // r9
  std::_Ref_count_base *v12; // rbx
  __int64 v13; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-A0h] BYREF
  void *v16[3]; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int16 *v17[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v18; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v19[48]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_OWORD *)v15 = 0LL;
  tip::tip_test<GraphRecentItems::_tip_RegionalPolicyCheckTest>::start_and_watch_errors(v15, v19);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  try
  {
    v15[0] = (std::_Ref_count_base *)L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v15[1] = (std::_Ref_count_base *)53;
    v1 = (_QWORD *)winrt::hstring::hstring(v16, v15);
    v17[0] = 0LL;
    ActivationFactory = RoGetActivationFactory(
                          *v1,
                          &winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
                          v17);
    if ( ActivationFactory < 0 )
      winrt::throw_hresult((unsigned int)ActivationFactory);
    v3 = v17[0];
    v15[0] = (std::_Ref_count_base *)v17[0];
    winrt::handle_type<winrt::impl::hstring_traits>::close(v16);
    v17[0] = L"c053478a-fd9a-4bbf-a794-4ebef4bbf764";
    v17[1] = (unsigned __int16 *)36;
    winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v18, v17);
    LODWORD(v17[0]) = 0;
    v4 = (*(__int64 (__fastcall **)(unsigned __int16 *, __int128 *, unsigned __int16 **))(*(_QWORD *)v3 + 48LL))(
           v3,
           &v18,
           v17);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v16, v20);
    v5 = v16[0];
    tip::details::test_common_data<0>::begin_update((__int64)v16[0] + 8);
    v6 = (__int64)v5 + 188;
    if ( !v5 )
      v6 = 12LL;
    *(_BYTE *)v6 = 1;
    tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)v16);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v16, v20);
    v7 = v16[0];
    tip::details::test_common_data<0>::begin_update((__int64)v16[0] + 8);
    v8 = (__int64)v7 + 184;
    if ( !v7 )
      v8 = 8LL;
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
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v11);
    v10 = v9 == 2;
  }
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v15, v20);
  v12 = v15[0];
  tip::details::test_common_data<0>::begin_update((__int64)v15[0] + 8);
  v13 = (__int64)v12 + 189;
  if ( !v12 )
    v13 = 13LL;
  *(_BYTE *)v13 = v10;
  tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)v15);
  tip::details::test_common_data<0>::complete(v20[0] + 8LL);
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v19);
  return v10;
}
