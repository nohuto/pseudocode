/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180189808
 * Callers:
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x1801899B0 (-OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18005D554 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, HWND a2)
{
  char v4; // bl
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND, int *))(**((_QWORD **)this + 22) + 80LL))(*((_QWORD *)this + 22), a2, &v6) >= 0 )
  {
    return v6 != 0;
  }
  return v4;
}
