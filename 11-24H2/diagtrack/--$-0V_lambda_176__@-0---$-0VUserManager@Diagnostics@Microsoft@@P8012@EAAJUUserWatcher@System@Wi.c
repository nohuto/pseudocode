/*
 * XREFs of ??$?0V_lambda_176__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8567@EAAJUUserWatcher@System@34@UUserChangedEventArgs@934@@Z@Z@@?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@QEAA@V_lambda_176__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@0123@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8567@EAAJUUserWatcher@System@23@UUserChangedEventArgs@923@@Z@Z@@Z @ 0x1801F9998
 * Callers:
 *     ??$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8456@EAAJUUserWatcher@System@23@UUserChangedEventArgs@823@@Z@Z @ 0x1801F99F0 (--$-0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChang.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall ____0V_lambda_176____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z___TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__QEAA_PEAVUserManager_Diagnostics_Microsoft__P8567_EAAJUUserWatcher_System_34_UUserChangedEventArgs_934__Z_Z____TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__QEAA_V_lambda_176____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z_0123_QEAA_PEAVUserManager_Diagnostics_Microsoft__P8567_EAAJUUserWatcher_System_23_UUserChangedEventArgs_923__Z_Z__Z(
        _QWORD *a1,
        __int128 *a2)
{
  __int128 v4; // xmm0
  _DWORD *v6; // [rsp+30h] [rbp+8h]

  v6 = operator new(0x20uLL);
  v4 = *a2;
  v6[2] = 1;
  *((_OWORD *)v6 + 1) = v4;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = ___7__delegate_U__TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__V_lambda_176____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z_1234_QEAA_PEAVUserManager_Diagnostics_Microsoft__P8678_EAAJUUserWatcher_System_34_UUserChangedEventArgs_System_34__Z_Z__impl_winrt__6B_;
  *a1 = v6;
  return a1;
}
