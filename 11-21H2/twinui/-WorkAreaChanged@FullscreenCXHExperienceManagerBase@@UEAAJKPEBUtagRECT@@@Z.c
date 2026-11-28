/*
 * XREFs of ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z @ 0x1802F8470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180184AC0 (--4-$ComPtr@UIGameEntry@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::WorkAreaChanged(
        FullscreenCXHExperienceManagerBase *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 14) + 48LL))((char *)this - 112) )
  {
    v8 = 0LL;
    AcquireSRWLockShared((PSRWLOCK)this + 10);
    v9 = (RTL_SRWLOCK *)((char *)this + 80);
    Microsoft::WRL::ComPtr<KnownGameList::IGameEntry>::operator=(&v8, (__int64 *)this + 11);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
    if ( v8 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v8 + 32LL))(v8, a3);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5D,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v8);
  }
  return 0LL;
}
