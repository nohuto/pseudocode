/*
 * XREFs of RemoveWindowSubclass @ 0x180093B34
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180047000 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800939A0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     AccessibleSubWndProc_RunDlgEditAccessible_ @ 0x180110F00 (AccessibleSubWndProc_RunDlgEditAccessible_.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B4CD0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1801C8C52 (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801C9090 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802585C0 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18026D4C0 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18028EB88 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 *     SHLimitInputEndSubclass @ 0x18039A130 (SHLimitInputEndSubclass.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5B28 (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5C58 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5E1C (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E5FA4 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041EE24 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x180427AD0 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18049C510 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18049FF7C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1804A02A4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1804A5340 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B8414 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18059D3C0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18059E4C8 (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180675638 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  __int64 (__fastcall *v3)(HWND, SUBCLASSPROC, UINT_PTR); // rax

  v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180824BE8;
  if ( qword_180824BE8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824BE8, (const CHAR *)0x19C);
    v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180824BE8;
  }
  if ( v3 )
    LODWORD(v3) = v3(hWnd, pfnSubclass, uIdSubclass);
  return (int)v3;
}
