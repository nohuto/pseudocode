/*
 * XREFs of ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x1800BEA88
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800BE930 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::_RedrawFrame(CDUIViewFrame *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 12),
         (const GUID *const)&SID_SDelayedVisibility,
         &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
         &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) )
  {
    if ( !*((_QWORD *)this + 18) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
  }
  else
  {
    UpdateWindow(*((HWND *)this + 11));
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&ppvOut);
}
