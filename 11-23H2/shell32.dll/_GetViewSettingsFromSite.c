/*
 * XREFs of ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetViewSettingsFromSite(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT Object; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Object = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Object >= 0 )
  {
    Object = IUnknown_QueryObject(
               (struct IUnknown *)ppvOut,
               (const struct _GUID *)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)Object;
}
