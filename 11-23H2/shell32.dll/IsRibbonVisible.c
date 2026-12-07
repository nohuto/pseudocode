/*
 * XREFs of ?IsRibbonVisible@@YA_NPEAUIShellBrowser@@@Z
 * Callers:
 *     _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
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
  {
    PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", &value);
  }
  v1 = value;
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&ppvOut);
  return v1;
}
