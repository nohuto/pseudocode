/*
 * XREFs of ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$_Hash@V?$_Umap_traits@HURect@Foundation@Windows@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     ?UnsubscribeFromServices@InteractionTracker@SnapInteraction@@QEAAXXZ
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellSnapComponent::UnsubscribeFromServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 30);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v3 + 32LL))(
      v3,
      ((unsigned __int64)this + 96) & -(__int64)(this != (CShellSnapComponent *)48));
  }
  if ( *((_QWORD *)this + 40) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 56LL))(*((_QWORD *)this + 31));
  }
  v11 = 0LL;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 25);
  if ( v4 )
  {
    v11 = 0LL;
    if ( (**v4)(v4, &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36, &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    }
  }
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 25);
  if ( *((_QWORD *)this + 50) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 136LL))(*((_QWORD *)this + 31));
  }
  if ( *((_DWORD *)this + 140) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 64LL))(*((_QWORD *)this + 69));
  }
  SnapInteraction::InteractionTracker::UnsubscribeFromServices((CShellSnapComponent *)((char *)this + 568));
  SmartCookie::Unregister((CShellSnapComponent *)((char *)this + 408));
  SmartCookie::Unregister((CShellSnapComponent *)((char *)this + 736));
  if ( *((_QWORD *)this + 41) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 104LL))(*((_QWORD *)this + 31));
  }
  if ( *((_DWORD *)this + 98) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 47) + 32LL))(*((_QWORD *)this + 47));
  }
  if ( *((_DWORD *)this + 276) != -1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 104LL))(*((_QWORD *)this + 22));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        421LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v5);
    }
    *((_DWORD *)this + 276) = -1;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 184);
  if ( *((_QWORD *)this + 211) )
  {
    std::_Hash<std::_Umap_traits<int,Windows::Foundation::Rect,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Windows::Foundation::Rect>>,0>>::clear((_QWORD *)this + 186);
    CShellSnapComponent::UpdateLaunchSnappedBehavior((__int64)this - 48, v7, v8, v9);
  }
  if ( this != (CShellSnapComponent *)-1472LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 184);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  return 0LL;
}
