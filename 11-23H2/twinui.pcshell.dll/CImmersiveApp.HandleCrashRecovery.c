/*
 * XREFs of ?HandleCrashRecovery@CImmersiveApp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RecoverFromPresentationLayer@CloakType@CImmersiveApp@@QEAAXPEAUIApplicationPresentationLayer@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveApp::HandleCrashRecovery(CImmersiveApp *this, __int64 a2)
{
  unsigned __int64 i; // rdi
  __int64 v4; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 44); ++i )
  {
    LOBYTE(a2) = i == 0;
    v4 = *(_QWORD *)(*((_QWORD *)this + 43) + 8 * i);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 176LL))(v4, a2);
  }
  CImmersiveApp::CloakType::RecoverFromPresentationLayer(
    (LPCWSTR *)this + 64,
    *((struct IApplicationPresentationLayer **)this + 41));
}
