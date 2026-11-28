/*
 * XREFs of ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800B6724
 * Callers:
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AF87C (--$start_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PX.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?start@?$tip_test@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180115DE0 (-start@-$tip_test@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180012018 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013D9C (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x1800B50F8 (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x1800B60F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     TestCreate @ 0x1800B73B0 (TestCreate.c)
 */

_OWORD *__fastcall tip::details::test_common_data<1>::start(__int64 a1, _OWORD *a2)
{
  char v4; // di
  int v5; // edx
  int v6; // r8d
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int128 v11; // xmm0
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  LODWORD(v13) = 0;
  wil::EnterCriticalSection(&v13, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 56) & 0x800) != 0 )
  {
    v7 = tip::details::test_common_data<0>::data((int *)a1, v14, 1u);
    v8 = (__int64)v7;
    if ( (unsigned __int64)v7[3] >= 0x10 )
      v8 = *v7;
    v4 = 1;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 8);
  LOBYTE(v6) = *(_BYTE *)(v9 + 16);
  v10 = TestCreate(*(_DWORD *)v9, v5, v6, *(_DWORD *)(v9 + 4), v8, a1 + 112);
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
    (__int64 *)(a1 + 152),
    v10);
  if ( (v4 & 1) != 0 )
    std::string::~string((__int64)v14);
  v11 = *(_OWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 160) = 1;
  *a2 = v11;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v13);
  return a2;
}
