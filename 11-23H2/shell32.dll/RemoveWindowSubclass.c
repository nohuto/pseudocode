/*
 * XREFs of RemoveWindowSubclass
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?Destroy@CMultiComplete@@UEAAJXZ
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     AccessibleSubWndProc_RunDlgEditAccessible_
 *     SHLimitInputEndSubclass
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  __int64 (__fastcall *v3)(HWND, SUBCLASSPROC, UINT_PTR); // rax

  v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180824BD0;
  if ( qword_180824BD0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824BD0, (const CHAR *)0x19C);
    v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_180824BD0;
  }
  if ( v3 )
  {
    LODWORD(v3) = v3(hWnd, pfnSubclass, uIdSubclass);
  }
  return (int)v3;
}
