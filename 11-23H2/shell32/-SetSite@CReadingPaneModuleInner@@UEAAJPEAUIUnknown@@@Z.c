/*
 * XREFs of ?SetSite@CReadingPaneModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18001B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rbp
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *((int *)this + 34) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *((unsigned int *)this + 35));
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  IUnknown_Set(this + 1, a2);
  v4 = this[6];
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)&v4[45], a2);
    IUnknown_SetSite((IUnknown *)v4[43].lpVtbl, (IUnknown *)v4[45].lpVtbl);
  }
  if ( a2 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           this[1],
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 34) = (*(__int64 (__fastcall **)(void *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 32LL))(
                                 ppvOut,
                                 (unsigned __int64)(this + 5) & -(__int64)(this != (IUnknown **)208),
                                 (char *)this + 140);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return 0LL;
}
