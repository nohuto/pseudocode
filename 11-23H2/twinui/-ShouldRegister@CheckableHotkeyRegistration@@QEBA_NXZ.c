/*
 * XREFs of ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ @ 0x180018EE8
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x180018CC0 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CheckableHotkeyRegistration::ShouldRegister(CheckableHotkeyRegistration *this)
{
  unsigned __int8 (*v1)(void); // rax
  char v2; // bl

  v1 = (unsigned __int8 (*)(void))*((_QWORD *)this + 2);
  v2 = 0;
  if ( !v1 || v1() )
    return 1;
  return v2;
}
