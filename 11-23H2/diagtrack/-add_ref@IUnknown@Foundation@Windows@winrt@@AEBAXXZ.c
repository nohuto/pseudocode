/*
 * XREFs of ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x18010EBC4
 * Callers:
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180053C9C (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ??4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z @ 0x18013C658 (--4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z.c)
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1801B0030 (-Invoke@-$delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall winrt::Windows::Foundation::IUnknown::add_ref(winrt::Windows::Foundation::IUnknown *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
}
