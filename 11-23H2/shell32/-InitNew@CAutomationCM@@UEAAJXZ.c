/*
 * XREFs of ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180482E50
 * Callers:
 *     ??1CAutomationCM@@AEAA@XZ @ 0x180482D7C (--1CAutomationCM@@AEAA@XZ.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180482FF0 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800E0620 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CAutomationCM::InitNew(CAutomationCM *this)
{
  struct _DSA *v2; // rcx

  SafeRelease<IDispatch>((__int64 *)this + 4);
  SysFreeString(*((BSTR *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CAutomationCM::_DestroyVARIANTARG, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
