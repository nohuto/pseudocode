/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?cancel_current_task@Concurrency@@YAXXZ
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  struct IInspectable *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 16), &v10) >= 0 && v10 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 )
    {
      _m_prefetchw((const void *)(v3 + 16));
      v4 = *(_DWORD *)(v3 + 16);
      do
      {
        v2 = v4;
        v5 = v4;
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 16), v4, v4);
      }
      while ( v5 != v4 );
      if ( v4 )
      {
        Concurrency::cancel_current_task();
      }
    }
    PWSExperienceManagerTelemetry::InkWorkspace_MenuTimeoutEvent(v2);
    CPenWorkspaceExperienceManager::ClosePenWorkspace(*(pplx::details::_CancellationTokenState ***)(a1 + 8), v6, v7, v8);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
}
