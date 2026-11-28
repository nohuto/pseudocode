/*
 * XREFs of ?_OnClipboardChange@CDefView@@AEAA_JXZ @ 0x180381310
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnClipboardChange(CDefView *this)
{
  int v1; // eax
  __int64 v3; // rcx

  v1 = *((_DWORD *)this + 216);
  if ( (v1 & 4) != 0 )
  {
    *((_DWORD *)this + 216) = v1 & 0xFFFFFFFB;
    v3 = *((_QWORD *)this + 158);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 352LL))(v3, 0LL);
    ChangeClipboardChain(*((HWND *)this + 87), *((HWND *)this + 112));
    *((_DWORD *)this + 216) &= ~8u;
    *((_QWORD *)this + 112) = 0LL;
  }
  return 0LL;
}
