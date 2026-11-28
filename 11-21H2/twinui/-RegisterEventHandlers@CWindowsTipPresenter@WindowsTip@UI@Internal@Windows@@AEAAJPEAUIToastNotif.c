/*
 * XREFs of ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803B2ACC
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a347ae1f___ @ 0x1803ACA90 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a34.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x1803ACECC (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B6D1C (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
        RTL_SRWLOCK *this,
        IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3C9,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v4);
  AcquireSRWLockExclusive(this + 48);
  v10 = this + 48;
  v5 = Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
         (__int64)&this[37],
         a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 975LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v5);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
    return v6;
  }
  v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[3].Release)(
         a2,
         (unsigned __int64)&this[2] & -(__int64)(this != 0LL),
         &this[34]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 977LL;
    goto LABEL_11;
  }
  v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[3].QueryInterface)(
         a2,
         (unsigned __int64)&this[3] & -(__int64)(this != 0LL),
         &this[35]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 978LL;
    goto LABEL_11;
  }
  v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, RTL_SRWLOCK *))a2->__vftable[4].AddRef)(
         a2,
         (unsigned __int64)&this[4] & -(__int64)(this != 0LL),
         &this[36]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 979LL;
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  return 0LL;
}
