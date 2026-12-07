/*
 * XREFs of ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 *     ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z
 */

__int64 __fastcall CDesktopIconPropSheetPage::OnInit(CDesktopIconPropSheetPage *this, HWND a2, struct IPropertyBag *a3)
{
  struct IActiveDesktop *v6; // rdx
  struct IActiveDesktop *v7; // rcx
  unsigned int State; // ebx

  GetActiveDesktop(&g_pActiveDesk);
  GetActiveDesktop(&g_pActiveDeskAdv);
  ActiveDesktop_CopyState(v7, v6);
  State = CDesktopIconPropSheetPage::LoadState(this, a3);
  if ( g_pActiveDeskAdv )
  {
    *((_DWORD *)this + 1343) = 0;
    CDesktopIconPropSheetPage::_CreateListView(this, a2);
    CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI(this, a2);
  }
  return State;
}
