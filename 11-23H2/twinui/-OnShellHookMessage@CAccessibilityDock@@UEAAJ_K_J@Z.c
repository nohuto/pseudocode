/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UEAAJ_K_J@Z @ 0x180077220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x18014F83C (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 */

__int64 __fastcall CAccessibilityDock::OnShellHookMessage(CAccessibilityDock *this, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx

  if ( *((_QWORD *)this + 4) && a3 == *((_QWORD *)this + 4) )
  {
    v5 = *((_QWORD *)this + 6);
    if ( v5 )
    {
      *((_QWORD *)this + 6) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 112));
  }
  return 0LL;
}
