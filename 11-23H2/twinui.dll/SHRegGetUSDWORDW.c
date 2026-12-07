/*
 * XREFs of SHRegGetUSDWORDW
 * Callers:
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ
 *     ?v_Initialize@CTitleBarInvoker@@MEAAXXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SHRegGetUSDWORDW(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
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
    {
      return a3;
    }
  }
  return v7;
}
