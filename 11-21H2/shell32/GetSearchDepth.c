/*
 * XREFs of GetSearchDepth @ 0x1800C38A8
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800C2F4C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801072A8 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall GetSearchDepth(IUnknown *a1, INT *a2)
{
  HRESULT v3; // ebx
  HRESULT v5; // eax
  INT v6; // ecx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value);
    v6 = 2;
    if ( v5 >= 0 )
      v6 = value;
    *a2 = v6;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
