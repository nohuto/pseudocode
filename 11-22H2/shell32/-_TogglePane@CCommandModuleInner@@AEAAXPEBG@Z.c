/*
 * XREFs of ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x180453464
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804510E0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_TogglePane(CCommandModuleInner *this, const unsigned __int16 *a2)
{
  IUnknown *v2; // rcx
  BOOL v4; // ebx
  HRESULT v5; // eax
  BOOL v6; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v2,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v5 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
    v6 = value;
    if ( v5 < 0 )
      v6 = 1;
    value = v6;
    LOBYTE(v4) = !v6;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, a2, v4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
}
