/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x18041B95C
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18041A9A4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B100 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _QWORD *v3; // rbx
  void *v4; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)this + 1376);
  if ( *((_QWORD *)this + 172) )
  {
    v4 = 0LL;
    if ( CAutoComplete::QueryInterface(this, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v4) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v3 + 32LL))(*v3, a2, v4);
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  }
}
