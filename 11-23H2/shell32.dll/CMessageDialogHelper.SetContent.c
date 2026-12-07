/*
 * XREFs of ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 * Callers:
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageDialogHelper::SetContent(CMessageDialogHelper *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD); // rbx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  const WCHAR *v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = a2;
  v2 = *((_QWORD *)this + 9);
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 112LL);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v6, &v7);
  return v3(v2, *(_QWORD *)(v4 + 24));
}
