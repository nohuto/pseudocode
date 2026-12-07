/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828360 + 48LL))(qword_180828360);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
