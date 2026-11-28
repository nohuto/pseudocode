/*
 * XREFs of ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1805393C4
 * Callers:
 *     ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180126490 (-OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x1805391CC (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180539270 (-CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DetailsPaneHwndHost::DetachDetailsPaneView(DetailsPaneHwndHost *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = *((_QWORD *)this + 41);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    DirectUI::HWNDHost::Detach(this);
    DirectUI::HWNDHost::OnDestroy(this);
    ShowWindow(*((HWND *)this + 40), 0);
    *((_QWORD *)this + 40) = 0LL;
  }
}
