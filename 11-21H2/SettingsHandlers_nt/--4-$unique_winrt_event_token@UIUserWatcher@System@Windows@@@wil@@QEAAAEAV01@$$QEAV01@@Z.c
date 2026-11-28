/*
 * XREFs of ??4?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180218238
 * Callers:
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180219280 (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ @ 0x180219F80 (-reset@-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( a1 != a2 )
  {
    wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset(a1);
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v5 = a1[1];
    a1[1] = 0LL;
    v6 = a2[1];
    a2[1] = 0LL;
    v7 = a1[1];
    a1[1] = v6;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = a2[1];
    a2[1] = v5;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = a1[2];
    a1[2] = a2[2];
    a2[2] = v9;
  }
  return a1;
}
