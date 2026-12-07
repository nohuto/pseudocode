/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _QWORD *v3; // rbx
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)this + 1424);
  if ( *((_QWORD *)this + 178) )
  {
    v4 = 0LL;
    if ( CAutoComplete::QueryInterface(this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v4) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v3 + 32LL))(*v3, a2, v4);
    }
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  }
}
