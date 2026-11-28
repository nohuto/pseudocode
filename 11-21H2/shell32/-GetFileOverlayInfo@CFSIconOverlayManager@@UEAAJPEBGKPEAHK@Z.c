/*
 * XREFs of ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18001F140
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x18001F1F4 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetFileOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5)
{
  int v9; // ebx

  g_fLoadExternalOverlays = 1;
  v9 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v9 != g_lOverlayMgrPerProcessCount )
  {
    ((void (__fastcall *)(struct IUnknown *))qword_180758D78->lpVtbl[2].QueryInterface)(qword_180758D78);
    g_lOverlayMgrPerProcessCount = v9;
  }
  return CFSIconOverlayManager::_GetFileOverlayInfo(this, a2, a3, 100, a4, a5);
}
