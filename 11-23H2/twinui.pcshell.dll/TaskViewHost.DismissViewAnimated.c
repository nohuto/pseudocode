/*
 * XREFs of ?DismissViewAnimated@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_ITaskViewFrame_wil::err_exception_policy_________lambda_44f6d189e7116b6c3e129de871273415___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskViewHost::DismissViewAnimated(TaskViewHost *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // esi
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2, 1);
  if ( *((_QWORD *)this + 43) < (unsigned __int64)((__int64)(*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) >> 3) )
  {
    (*(void (__fastcall **)(TaskViewHost *))(*(_QWORD *)this + 40LL))(this);
  }
  if ( *((_DWORD *)this + 184) == 1 )
  {
    std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_ITaskViewFrame_wil::err_exception_policy_________lambda_44f6d189e7116b6c3e129de871273415___(
      &v5,
      *((__int64 **)this + 40),
      *((__int64 **)this + 41),
      (__int64)this);
    *((_DWORD *)this + 184) = 2;
  }
  if ( v3 >= 0 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
