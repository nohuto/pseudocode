/*
 * XREFs of ??0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z @ 0x1805BCE54
 * Callers:
 *     ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x1805BDAA0 (-SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CShellMenuCallbackWrapper *__fastcall CShellMenuCallbackWrapper::CShellMenuCallbackWrapper(
        CShellMenuCallbackWrapper *this,
        HWND a2,
        struct IShellMenuCallback *a3)
{
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IShellMenuCallback *))a3->lpVtbl->AddRef)(a3);
  *((_QWORD *)this + 5) = a2;
  GetClientRect(a2, (LPRECT)this + 3);
  return this;
}
