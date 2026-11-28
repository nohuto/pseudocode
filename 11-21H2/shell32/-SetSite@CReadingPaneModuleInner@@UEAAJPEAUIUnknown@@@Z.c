/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18004DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rbp
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *((int *)this + 32) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *((unsigned int *)this + 33));
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
  }
  IUnknown_Set(this + 1, a2);
  v4 = this[6];
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)&v4[43], a2);
    IUnknown_SetSite((IUnknown *)v4[41].lpVtbl, (IUnknown *)v4[43].lpVtbl);
  }
  if ( a2 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 32) = (*(__int64 (__fastcall **)(void *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 32LL))(
                                 ppvOut,
                                 (unsigned __int64)(this + 5) & -(__int64)(this != (IUnknown **)208),
                                 (char *)this + 132);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
  }
  return 0LL;
}
