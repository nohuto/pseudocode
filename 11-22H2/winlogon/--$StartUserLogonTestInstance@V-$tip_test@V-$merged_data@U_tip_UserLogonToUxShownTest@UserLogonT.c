/*
 * XREFs of ??$StartUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@@Z @ 0x14004D408
 * Callers:
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x14004FF58 (-StartUserLogonToUxShownTest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14002A0B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x14005085C (-ensure_data@-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@t.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x140051E34 (-reset@-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x14005293C (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 */

LPOLESTR *__fastcall StartUserLogonTestInstance<tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>>(
        LPOLESTR *lplpsz,
        __int64 *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax
  HRESULT v6; // eax
  IID rclsid; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  if ( *a2 && (*(_QWORD *)(v2 + 240) || (*(_DWORD *)(v2 + 72) & 0x100) != 0) )
    wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::reset(a2);
  v5 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::ensure_data(a2);
  tip2::details::shared_data<1,0,0>::start(*v5 + 8LL, &rclsid);
  *lplpsz = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)lplpsz,
    0LL);
  v6 = StringFromCLSID(&rclsid, lplpsz);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x40,
      (int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryHelpers.h",
      (const char *)(unsigned int)v6);
  return lplpsz;
}
