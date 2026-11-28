/*
 * XREFs of _lambda_6c564f6ca680034b6e38b5cd8c30837b_::operator() @ 0x18021C5A4
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802268E0 (std--_Func_impl_std--_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std_ea_1802268E0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180043C7C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18021E340 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x18021FBE8 (-InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6c564f6ca680034b6e38b5cd8c30837b_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  struct IInspectable *v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-40h] BYREF
  char v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]
  __int64 v10; // [rsp+58h] [rbp-10h]

  v6 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 8), &v6) >= 0 && v6 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      _m_prefetchw((const void *)(v2 + 16));
      v3 = *(_DWORD *)(v2 + 16);
      do
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 16), v3, v3);
      }
      while ( v4 != v3 );
      if ( v3 )
      {
        exception::exception((exception *)pExceptionObject);
        pExceptionObject[0] = &bond::StreamException::`vftable';
        v10 = 15LL;
        v9 = 0LL;
        v8 = 0;
        throw (pplx::task_canceled *)pExceptionObject;
      }
    }
    PWSExperienceManagerTelemetry::InkWorkspace_MenuTimeoutEvent();
    CPenWorkspaceExperienceManager::ClosePenWorkspace(*(CPenWorkspaceExperienceManager **)a1);
  }
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v6);
}
