/*
 * XREFs of ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z @ 0x1800E9BE0
 * Callers:
 *     _lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator() @ 0x180116AE8 (_lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_--operator().c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsRibbonVisible(IUnknown *a1)
{
  bool v1; // bl
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  value = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
    PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", &value);
  v1 = value;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return v1;
}
