/*
 * XREFs of ??$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_124488e13a3b2322a62aea901d785627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801AD800
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801B0410 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801B0880 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_124488e13a3b2322a62aea901d785627_>(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  signed int v2; // eax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v5; // [rsp+40h] [rbp+18h]

  v5 = &qword_180454C58;
  _InterlockedIncrement64(&qword_180454C58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager> )
  {
    v1 = (_QWORD *)*a1;
    v4 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>
                                                               + 136LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
           *v1,
           &v4);
    if ( v2 < 0 )
      winrt::throw_hresult(v2);
    _InterlockedDecrement64(&qword_180454C58);
    return v4;
  }
  else
  {
    _InterlockedDecrement64(&qword_180454C58);
    return winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_124488e13a3b2322a62aea901d785627_ &>(
             0LL,
             a1);
  }
}
