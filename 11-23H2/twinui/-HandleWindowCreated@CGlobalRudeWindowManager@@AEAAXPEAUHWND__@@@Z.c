/*
 * XREFs of ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007C2D0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002B240 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002B620 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleWindowCreated(CGlobalRudeWindowManager *this, __int64 a2)
{
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 80LL))(*((_QWORD *)this + 100))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 100) + 72LL))(
          *((_QWORD *)this + 100),
          a2) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 100) + 64LL))(
           *((_QWORD *)this + 100),
           a2) )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)this, 1, a2);
    }
  }
}
