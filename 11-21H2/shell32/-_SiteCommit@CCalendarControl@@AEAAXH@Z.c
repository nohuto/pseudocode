/*
 * XREFs of ?_SiteCommit@CCalendarControl@@AEAAXH@Z @ 0x1801F6FF4
 * Callers:
 *     ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x1801F6B2C (-_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F7450 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCalendarControl::_SiteCommit(CCalendarControl *this, unsigned int a2)
{
  UINT_PTR v4; // rdx
  __int64 v5; // rcx

  v4 = *((_QWORD *)this + 47);
  if ( v4 )
  {
    KillTimer(*((HWND *)this + 14), v4);
    *((_QWORD *)this + 47) = 0LL;
  }
  v5 = *((_QWORD *)this + 10);
  if ( v5 )
  {
    if ( *((_DWORD *)this + 92) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
  }
}
