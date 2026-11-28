/*
 * XREFs of SHRegGetUSDWORDW @ 0x18040286C
 * Callers:
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801070C4 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x18021B904 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18021DEC0 (-v_Initialize@CTaskbarInvoker@@MEAAXXZ.c)
 *     ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x18021DF10 (-v_Initialize@CTitleBarInvoker@@MEAAXXZ.c)
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x180354D64 (-RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(const WCHAR *a1, const WCHAR *a2, unsigned int a3)
{
  LSTATUS DWORD; // eax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, a1, a2, &v9) >= 0 )
  {
    return v9;
  }
  else
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, a1, a2, &v9);
    v7 = v9;
    if ( DWORD < 0 )
      return a3;
  }
  return v7;
}
