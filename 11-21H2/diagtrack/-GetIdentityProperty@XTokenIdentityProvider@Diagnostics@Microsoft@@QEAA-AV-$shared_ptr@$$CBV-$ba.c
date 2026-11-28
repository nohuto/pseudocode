/*
 * XREFs of ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F5968
 * Callers:
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1800F5724 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800F504C (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800F5084 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEA_W@Z @ 0x1800F5378 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEA_W@std@@Y.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F53FC (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015D664 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D99C4 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        int a3,
        __m128i *a4)
{
  Microsoft::Diagnostics::XTokenIdentityProvider *v7; // rcx
  int v8; // r15d
  unsigned int i; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD *, LPVOID *); // r15
  _QWORD *v12; // rax
  Microsoft::Diagnostics::XTokenIdentityProvider *v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  _WORD *v16[2]; // [rsp+38h] [rbp-31h] BYREF
  char v17; // [rsp+48h] [rbp-21h]
  _QWORD v18[4]; // [rsp+50h] [rbp-19h] BYREF

  LODWORD(v16[0]) = a3;
  pv = a2;
  v16[1] = this;
  std::_Mutex_base::lock(this);
  v17 = 1;
  if ( *((_BYTE *)this + 80) )
  {
LABEL_14:
    *a2 = 0LL;
    a2[1] = 0LL;
    goto LABEL_15;
  }
  v8 = -2147467259;
  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
      goto LABEL_12;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      continue;
    pv = 0LL;
    v10 = *((_QWORD *)this + 11);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, LPVOID *))(*(_QWORD *)v10 + 480LL);
    pv = 0LL;
    v12 = std::wstring::wstring(v18, a4);
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    v8 = v11(v10, LODWORD(v16[0]), v12, &pv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    if ( v8 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v13, v8) )
    {
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&pv);
LABEL_12:
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v7, v8) )
        Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_14;
    }
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 11);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&pv);
  }
  v16[0] = pv;
  std::make_shared<std::wstring const,wchar_t *>(a2, v16);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_15:
  _Mtx_unlock(this);
  return a2;
}
