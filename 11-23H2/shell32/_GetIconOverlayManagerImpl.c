/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x1800711B4
 * Callers:
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18002EB58 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHELL32_GetIconOverlayManager @ 0x18006AC90 (SHELL32_GetIconOverlayManager.c)
 *     RefreshOverlayImages @ 0x18007114C (RefreshOverlayImages.c)
 *     SHGetIconOverlayIndexW @ 0x1801AB7B0 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180071254 (IconOverlayManagerInit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180828360 + 40LL))(qword_180828360, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828360 + 8LL))(qword_180828360);
    v4 = 0;
    *a2 = qword_180828360;
  }
  return v4;
}
