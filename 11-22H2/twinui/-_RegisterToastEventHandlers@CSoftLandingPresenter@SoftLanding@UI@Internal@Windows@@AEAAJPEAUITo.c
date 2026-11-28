/*
 * XREFs of ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803BB3D0
 * Callers:
 *     CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___ @ 0x1803B5B14 (CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x1803A9FAC (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BBBB4 (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
        RTL_SRWLOCK *this,
        IUnknown *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rbx
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  v5 = this + 50;
  AcquireSRWLockExclusive(this + 50);
  Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
    (__int64)&this[39],
    a2);
  v6 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[3].Release)(
         a2,
         (unsigned __int64)&this[2] & -(__int64)(this != 0LL),
         &this[36]);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23D,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v6);
    if ( this != (RTL_SRWLOCK *)-400LL )
      ReleaseSRWLockExclusive(this + 50);
    return v7;
  }
  v9 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[3].QueryInterface)(
         a2,
         (unsigned __int64)&this[3] & -(__int64)(this != 0LL),
         &this[37]);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23E,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v9);
    if ( this != (RTL_SRWLOCK *)-400LL )
      ReleaseSRWLockExclusive(this + 50);
    return v7;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[4].AddRef)(
          a2,
          (unsigned __int64)&this[4] & -(__int64)(this != 0LL),
          &this[38]);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23F,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v10);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return v11;
  }
}
