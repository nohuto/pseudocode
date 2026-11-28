/*
 * XREFs of ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B6D1C
 * Callers:
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AE850 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803B2ACC (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  struct IUnknown *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = this + 48;
  AcquireSRWLockExclusive(this + 48);
  v10 = v2;
  v9 = 0LL;
  if ( !this[37].Ptr )
    goto LABEL_18;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  if ( !this[37].Ptr )
  {
    v9 = 0LL;
    goto LABEL_18;
  }
  if ( (int)Microsoft::WRL::AgileRef::CopyTo(
              (Microsoft::WRL::AgileRef *)&this[37],
              &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
              &v9) < 0 )
    goto LABEL_18;
  v3 = v9;
  if ( !v9 )
    goto LABEL_18;
  if ( !this[34].Ptr )
  {
LABEL_9:
    if ( this[35].Ptr )
    {
      v4 = ((__int64 (__fastcall *)(struct IUnknown *))v3->__vftable[3].AddRef)(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 999LL;
        goto LABEL_16;
      }
      this[35].Ptr = 0LL;
      v3 = v9;
    }
    if ( this[36].Ptr )
    {
      v4 = ((__int64 (__fastcall *)(struct IUnknown *))v3->__vftable[4].Release)(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1004LL;
        goto LABEL_16;
      }
    }
LABEL_18:
    this[34].Ptr = 0LL;
    this[35].Ptr = 0LL;
    this[36].Ptr = 0LL;
    v5 = 0;
    goto LABEL_19;
  }
  v4 = ((__int64 (*)(void))v9->__vftable[4].QueryInterface)();
  v5 = v4;
  if ( v4 >= 0 )
  {
    this[34].Ptr = 0LL;
    v3 = v9;
    goto LABEL_9;
  }
  v6 = 994LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_19:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  return v5;
}
