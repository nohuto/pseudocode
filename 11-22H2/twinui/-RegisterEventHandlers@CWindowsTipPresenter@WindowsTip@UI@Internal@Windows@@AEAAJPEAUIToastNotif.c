/*
 * XREFs of ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803AF4EC
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff8acd6___ @ 0x1803A9B5C (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x1803A9FAC (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B356C (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
        RTL_SRWLOCK *this,
        IUnknown *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rbx
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3BC,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v4);
  v5 = this + 48;
  AcquireSRWLockExclusive(this + 48);
  v6 = Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
         (__int64)&this[37],
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C2,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v6);
    if ( this != (RTL_SRWLOCK *)-384LL )
      ReleaseSRWLockExclusive(this + 48);
    return v7;
  }
  v9 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[3].Release)(
         a2,
         (unsigned __int64)&this[2] & -(__int64)(this != 0LL),
         &this[34]);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C4,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v9);
    if ( this != (RTL_SRWLOCK *)-384LL )
      ReleaseSRWLockExclusive(this + 48);
    return v7;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[3].QueryInterface)(
          a2,
          (unsigned __int64)&this[3] & -(__int64)(this != 0LL),
          &this[35]);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C5,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
    if ( this != (RTL_SRWLOCK *)-384LL )
      ReleaseSRWLockExclusive(this + 48);
    return v7;
  }
  v11 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[4].AddRef)(
          a2,
          (unsigned __int64)&this[4] & -(__int64)(this != 0LL),
          &this[36]);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C6,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v11);
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    return v12;
  }
}
