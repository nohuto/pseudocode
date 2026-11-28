/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x180072034
 * Callers:
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18000D2A8 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHELL32_GetIconOverlayManager @ 0x180069F70 (SHELL32_GetIconOverlayManager.c)
 *     RefreshOverlayImages @ 0x180071FCC (RefreshOverlayImages.c)
 *     SHGetIconOverlayIndexW @ 0x1801AB340 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x1800720D4 (IconOverlayManagerInit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180828350 + 40LL))(qword_180828350, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828350 + 8LL))(qword_180828350);
    v4 = 0;
    *a2 = qword_180828350;
  }
  return v4;
}
