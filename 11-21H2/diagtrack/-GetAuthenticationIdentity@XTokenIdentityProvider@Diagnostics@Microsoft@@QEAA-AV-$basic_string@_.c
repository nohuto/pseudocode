/*
 * XREFs of ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F5130
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180097D5C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800F504C (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800F5084 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800F50C0 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_co.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F53FC (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18015D664 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D99C4 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        __m128i *a3)
{
  Microsoft::Diagnostics::XTokenIdentityProvider *v6; // rcx
  int v7; // r15d
  unsigned int i; // r14d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, const WCHAR *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *); // r15
  _QWORD *v11; // rax
  Microsoft::Diagnostics::XTokenIdentityProvider *v12; // rcx
  LPVOID Src; // [rsp+60h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-31h] BYREF
  int v16; // [rsp+70h] [rbp-29h]
  _QWORD *v17; // [rsp+78h] [rbp-21h]
  Microsoft::Diagnostics::XTokenIdentityProvider *v18; // [rsp+80h] [rbp-19h]
  char v19; // [rsp+88h] [rbp-11h]
  _QWORD v20[4]; // [rsp+90h] [rbp-9h] BYREF

  v17 = a2;
  v18 = this;
  std::_Mutex_base::lock(this);
  v19 = 1;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v16 = 1;
  if ( !*((_BYTE *)this + 80) )
  {
    v7 = -2147467259;
    for ( i = 0; i < 3; ++i )
    {
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      {
        Src = 0LL;
        pv = 0LL;
        v9 = *((_QWORD *)this + 11);
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *))(*(_QWORD *)v9 + 104LL);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          (__int64 *)&pv,
          0LL);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
          (__int64 *)&Src,
          0LL);
        v11 = std::wstring::wstring(v20, a3);
        if ( v11[3] >= 8uLL )
          v11 = (_QWORD *)*v11;
        v7 = v10(v9, 0LL, 0LL, L"POST", v11, 0LL, 0LL, 0, &Src, &pv);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
        if ( v7 >= 0 )
        {
          std::wstring::assign((void **)a2, Src);
          if ( pv )
            CoTaskMemFree(pv);
          v6 = (Microsoft::Diagnostics::XTokenIdentityProvider *)Src;
          if ( Src )
            CoTaskMemFree(Src);
          break;
        }
        if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v12, v7) )
        {
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&pv);
          wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&Src);
          break;
        }
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 11);
        if ( pv )
          CoTaskMemFree(pv);
        v6 = (Microsoft::Diagnostics::XTokenIdentityProvider *)Src;
        if ( Src )
          CoTaskMemFree(Src);
      }
    }
    if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v6, v7) )
      Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
  }
  _Mtx_unlock(this);
  return a2;
}
