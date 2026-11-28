/*
 * XREFs of ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010EFB4
 * Callers:
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18018DB9C (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180105C24 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEA_W@Z @ 0x18010F144 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEA_W@std@@Y.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x180110234 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@QEAA@XZ @ 0x1801130C8 (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1-CoTaskMe.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801660C4 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5E9C (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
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
  _QWORD v16[3]; // [rsp+38h] [rbp-31h] BYREF
  char v17; // [rsp+50h] [rbp-19h]
  _QWORD v18[4]; // [rsp+58h] [rbp-11h] BYREF

  LODWORD(v16[0]) = a3;
  pv = a2;
  v16[2] = this;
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
      __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&pv);
LABEL_12:
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v7, v8) )
        Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_14;
    }
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 11);
    __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&pv);
  }
  v16[0] = pv;
  std::make_shared<std::wstring const,wchar_t *>(a2, v16);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_15:
  _Mtx_unlock(this);
  return a2;
}
