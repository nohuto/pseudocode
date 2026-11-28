/*
 * XREFs of ?_OnClipboardChange@CDefView@@AEAA_JXZ @ 0x18023F9F0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnClipboardChange(CDefView *this)
{
  int v1; // eax
  __int64 v3; // rcx

  v1 = *((_DWORD *)this + 202);
  if ( (v1 & 4) != 0 )
  {
    *((_DWORD *)this + 202) = v1 & 0xFFFFFFFB;
    v3 = *((_QWORD *)this + 155);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 352LL))(v3, 0LL);
    ChangeClipboardChain(*((HWND *)this + 80), *((HWND *)this + 105));
    *((_DWORD *)this + 202) &= ~8u;
    *((_QWORD *)this + 105) = 0LL;
  }
  return 0LL;
}
