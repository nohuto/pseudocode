/*
 * XREFs of ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18064E578
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800677E8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18033265C (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180380F18 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180647CC8 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x18064E1D8 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x180041454 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsCurrentTravelEntryAutoNavigated(struct IUnknown *a1, IUnknown **a2)
{
  unsigned int v3; // edi
  HRESULT BOOL; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-10h] BYREF
  int (__fastcall ***v7)(_QWORD, GUID *, IPropertyBag **); // [rsp+38h] [rbp-8h] BYREF
  IUnknown *value; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  ppvOut = 0LL;
  v3 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v10) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, GUID *, IPropertyBag **)))(*(_QWORD *)v10 + 56LL))(
             v10,
             ppvOut,
             0LL,
             &v7) >= 0 )
      {
        propBag = 0LL;
        if ( (**v7)(v7, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag) >= 0 )
        {
          BOOL = PSPropertyBag_ReadBOOL(propBag, L"AutoNavigated", (BOOL *)&value);
          v3 = (unsigned int)value;
          if ( BOOL < 0 )
            v3 = 0;
          if ( v3 && a2 )
          {
            value = 0LL;
            if ( (*(int (__fastcall **)(__int64, void *, __int64, IUnknown **))(*(_QWORD *)v10 + 56LL))(
                   v10,
                   ppvOut,
                   0xFFFFFFFFLL,
                   &value) >= 0 )
              IUnknown_Set(a2, value);
            ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&value);
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&propBag);
      }
      ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&v7);
    }
    ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v10);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&ppvOut);
  return v3;
}
