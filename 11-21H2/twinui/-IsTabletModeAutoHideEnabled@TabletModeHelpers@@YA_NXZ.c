/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1802002E0
 * Callers:
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18006D6A0 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1802031C0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180062724 (SHRegGetUSDWORDW.c)
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled(TabletModeHelpers *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
