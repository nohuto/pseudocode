/*
 * XREFs of ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1806195A0
 * Callers:
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180618910 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1805F3978 (-IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1805FA474 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1805FA7F4 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1805FA984 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ @ 0x180619B80 (-_DestroyIconDialog@CBackPropSheetPage@@AEAAJXZ.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18061A08C (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18061A6C8 (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x18061A824 (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_BackgroundDlgProc(
        IUnknown *punkSite,
        HWND wParam,
        __int64 a3,
        __int64 a4,
        WCHAR *pszStr1)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  struct IUnknownVtbl *v10; // rcx
  struct IUnknownVtbl *v11; // rcx
  HWND Parent; // rax
  HWND v13; // rdx
  struct IUnknownVtbl *v14; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  int v17[10]; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  v7 = a3;
  switch ( (_DWORD)a3 )
  {
    case 2:
      if ( punkSite[696].lpVtbl )
        CBackPropSheetPage::_DestroyIconDialog((CBackPropSheetPage *)punkSite);
      break;
    case 0x15:
      goto LABEL_22;
    case 0x1A:
      lpVtbl = punkSite[696].lpVtbl;
      if ( lpVtbl )
        CDesktopIconPropSheetPage::OnSettingChange((CDesktopIconPropSheetPage *)lpVtbl, wParam, pszStr1);
      goto LABEL_22;
    case 0x4E:
      v14 = punkSite[696].lpVtbl;
      if ( v14 )
        CDesktopIconPropSheetPage::OnNotify((CDesktopIconPropSheetPage *)v14, wParam, a4, (struct tagNMHDR *)pszStr1);
      return (int)CBackPropSheetPage::_OnNotify((CBackPropSheetPage *)punkSite, (struct tagNMHDR *)pszStr1);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      CBackPropSheetPage::_OnInitDialog((CBackPropSheetPage *)punkSite, wParam);
      CBackPropSheetPage::_InitIconDialog(punkSite, v13);
      return 1LL;
    case 0x111:
      v10 = punkSite[696].lpVtbl;
      if ( v10 )
      {
        CDesktopIconPropSheetPage::OnCommand((CDesktopIconPropSheetPage *)v10, wParam, a3, a4);
        v11 = punkSite[696].lpVtbl;
        v18 = 0;
        v17[0] = 0;
        if ( (int)CDesktopIconPropSheetPage::IsDirty(
                    (CDesktopIconPropSheetPage *)v11,
                    (struct IPropertyBag *)((unsigned __int64)&punkSite[6] & -(__int64)(punkSite != 0LL)),
                    &v18,
                    v17) >= 0
          && (v18 || v17[0]) )
        {
          Parent = GetParent(wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      SHPropagateMessage(wParam, v7, a4, pszStr1, 1);
      return v5;
    default:
      return v5;
  }
  return v5;
}
