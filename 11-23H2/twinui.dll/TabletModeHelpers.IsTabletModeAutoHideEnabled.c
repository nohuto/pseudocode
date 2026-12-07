/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 * Callers:
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     SHRegGetUSDWORDW
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled(TabletModeHelpers *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
