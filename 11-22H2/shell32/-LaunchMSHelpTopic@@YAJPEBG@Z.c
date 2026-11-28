/*
 * XREFs of ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802AA06C
 * Callers:
 *     ?HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1802A9B10 (-HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18042743C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1805370A0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHelp@CManageLibraryDialog@@MEAA_JXZ @ 0x180537210 (-OnHelp@CManageLibraryDialog@@MEAA_JXZ.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180537EC0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x180542614 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x18062FB40 (-_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025674C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchMSHelpTopic(const unsigned __int16 *a1)
{
  HRESULT v2; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = CoCreateInstance(&CLSID_HxHelpPane, 0LL, 1u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &v5);
  if ( v2 >= 0 )
  {
    v2 = SHSysAllocString(a1, &bstrString);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)v5 + 24LL))(v5, bstrString);
      SysFreeString(bstrString);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
  return (unsigned int)v2;
}
