/*
 * XREFs of ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801660C4
 * Callers:
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010EFB4 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010FFB0 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180072B68 (--4-$com_ptr_t@UIStream@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180105C24 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5E9C (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  bool v3; // zf
  __int64 *v4; // rcx
  bool v5; // bl
  Microsoft::Diagnostics::XTokenIdentityProvider *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]

  v6 = this;
  std::_Mutex_base::lock(this);
  v7 = 1;
  if ( *((_BYTE *)this + 80) )
  {
    _Mtx_unlock(this);
    return 0;
  }
  else
  {
    v3 = *((_QWORD *)this + 11) == 0LL;
    if ( !*((_QWORD *)this + 11) )
    {
      v4 = (__int64 *)((char *)this + 88);
      if ( *((_BYTE *)this + 81) )
      {
        wil::com_ptr_t<IStream,wil::err_exception_policy>::operator=(v4, (__int64 *)this + 12);
      }
      else
      {
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v4);
        if ( CoCreateInstance(
               &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
               0LL,
               0x17u,
               &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
               (LPVOID *)this + 11) == -2147221164 )
          Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      }
      v3 = *((_QWORD *)this + 11) == 0LL;
    }
    v5 = !v3;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
    return v5;
  }
}
