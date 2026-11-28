/*
 * XREFs of ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18066B860
 * Callers:
 *     ?SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180182BB0 (-SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18066B3C0 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::SetMenu(CTrackShellMenu *this, HMENU a2, HWND a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, HMENU, HWND))(*(_QWORD *)v3 + 56LL))(v3, a2, a3);
  else
    return 2147500037LL;
}
