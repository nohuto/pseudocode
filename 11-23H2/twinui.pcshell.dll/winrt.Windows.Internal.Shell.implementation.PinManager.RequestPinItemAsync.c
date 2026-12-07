/*
 * XREFs of ?RequestPinItemAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@Uhstring@6@0USecondaryTile@StartScreen@UI@56@@Z
 * Callers:
 *     ?RequestPinItemAsync@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX00PEAPEAX@Z
 * Callees:
 *     ??$HandleRequestPinItemAsync@VPinManagerRequestPinItem@PinManagerTelemetry@@@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@45@Uhstring@5@0USecondaryTile@StartScreen@UI@45@PEFBU_ITEMIDLIST@@_N3W4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??1PinManagerRequestPinItem@PinManagerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StartActivity@PinManagerRequestPinItem@PinManagerTelemetry@@QEAAXPEBG00@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TileId@?$consume_Windows_UI_StartScreen_ISecondaryTile@UISecondaryTile@StartScreen@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=14
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync(
        __int64 a1,
        volatile signed __int32 *a2,
        winrt::hstring *a3,
        winrt::hstring *a4,
        __int64 *a5)
{
  winrt::Windows::Foundation::IUnknown *v7; // r13
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rax
  unsigned __int16 **v11; // rdx
  int v12; // eax
  const WCHAR *v13; // rdi
  volatile signed __int32 *v14; // rsi
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rdx
  winrt::hstring *v17; // rax
  const unsigned __int16 *v18; // rsi
  const unsigned __int16 *v19; // rdi
  const unsigned __int16 *v20; // rbx
  __int64 *v21; // rbx
  struct winrt::impl::hstring_header *v22; // rdx
  struct winrt::impl::hstring_header *v23; // rdx
  __int64 v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  winrt::Windows::Foundation::IUnknown *v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+68h] [rbp-98h]
  volatile signed __int32 **v31; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  struct winrt::impl::hstring_header *v33; // [rsp+80h] [rbp-80h] BYREF
  struct winrt::impl::hstring_header *v34; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v35; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v36; // [rsp+98h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  _QWORD v38[4]; // [rsp+A8h] [rbp-58h] BYREF
  int v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  winrt::hstring *v42; // [rsp+E0h] [rbp-20h]
  winrt::hstring *v43; // [rsp+E8h] [rbp-18h]
  __int64 *v44; // [rsp+F0h] [rbp-10h]
  volatile signed __int32 **v45; // [rsp+F8h] [rbp-8h]
  __int64 *v46; // [rsp+100h] [rbp+0h]
  struct winrt::impl::hstring_header **v47; // [rsp+108h] [rbp+8h]
  volatile signed __int32 *v48[40]; // [rsp+118h] [rbp+18h] BYREF
  LPVOID v49; // [rsp+258h] [rbp+158h] BYREF
  PCWSTR pszSrc; // [rsp+260h] [rbp+160h] BYREF
  _OWORD v51[2]; // [rsp+268h] [rbp+168h] BYREF
  __int128 v52; // [rsp+288h] [rbp+188h]
  LPVOID v53; // [rsp+298h] [rbp+198h]
  volatile signed __int32 *v54[40]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+338h]

  v7 = (winrt::Windows::Foundation::IUnknown *)a2;
  v29 = (winrt::Windows::Foundation::IUnknown *)a2;
  v37 = a1;
  v35 = a2;
  v42 = a3;
  v43 = a4;
  v44 = a5;
  v30 = 0;
  v49 = 0LL;
  v8 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v49);
  pv = (LPVOID)v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 66) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2), v9);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  memset(v51, 0, sizeof(v51));
  v52 = 0LL;
  v53 = 0LL;
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&v49,
    (struct wil::details::IFailureCallback *)v51);
  pszSrc = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszSrc);
  v10 = winrt::hstring::c_str(a3);
  v12 = LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(v10, v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      754LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v12);
  }
  v13 = pszSrc;
  if ( pszSrc )
  {
    v14 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v49);
    v15 = v14;
    v31 = (volatile signed __int32 **)v14;
    if ( v14 )
    {
      _InterlockedIncrement(v14 + 332);
      v15 = (volatile signed __int32 *)v31;
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
    StrCpyNW((PWSTR)v14 + 134, v13, 260);
    if ( v14 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v14 + 2), v16);
      wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v31);
      v15 = (volatile signed __int32 *)v31;
    }
    if ( v15 )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release(v15);
    }
    v7 = v29;
  }
  memset_0(v54, 0, sizeof(v54));
  if ( *a5 )
  {
    v17 = (winrt::hstring *)winrt::impl::consume_Windows_UI_StartScreen_ISecondaryTile<winrt::Windows::UI::StartScreen::ISecondaryTile>::TileId(
                              a5,
                              &v36);
    v30 = 1;
    v18 = winrt::hstring::c_str(v17);
  }
  else
  {
    v18 = &Buffer;
  }
  v19 = winrt::hstring::c_str(a4);
  v20 = winrt::hstring::c_str(a3);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"PinManagerRequestPinItem");
  v54[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerRequestPinItem::`vftable';
  PinManagerTelemetry::PinManagerRequestPinItem::StartActivity(
    (PinManagerTelemetry::PinManagerRequestPinItem *)v54,
    v20,
    v19,
    v18);
  if ( (v30 & 1) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
  }
  pv = v38;
  v38[0] = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
  v38[1] = 0LL;
  v38[2] = v38;
  v38[3] = 0LL;
  v39 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v31 = &v35;
  v21 = (__int64 *)tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
                     &v35,
                     (volatile signed __int32 **)&v49);
  v45 = v48;
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v48,
    (__int64)v54);
  v48[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerRequestPinItem::`vftable';
  v46 = (__int64 *)&v29;
  v29 = (winrt::Windows::Foundation::IUnknown *)*a5;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v29);
  v47 = &v33;
  v33 = winrt::impl::duplicate_hstring(*(winrt::impl **)a4, v22);
  v34 = winrt::impl::duplicate_hstring(*(winrt::impl **)a3, v23);
  winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync<PinManagerTelemetry::PinManagerRequestPinItem>(
    v37,
    v7,
    (__int64 *)&v34,
    (__int64 *)&v33,
    (__int64 *)&v29,
    v25,
    v26,
    v27,
    v28,
    v48,
    v21,
    (__int64)v38);
  PinManagerTelemetry::PinManagerRequestPinItem::~PinManagerRequestPinItem(v54);
  if ( pszSrc )
  {
    CoTaskMemFree((LPVOID)pszSrc);
  }
  if ( v53 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v53);
  }
  if ( (_DWORD)v52 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)((char *)v51 + 8));
  }
  if ( v49 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v49);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  if ( *a5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a5);
  }
  return v7;
}
