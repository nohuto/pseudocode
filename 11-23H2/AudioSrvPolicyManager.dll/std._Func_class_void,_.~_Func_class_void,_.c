/*
 * XREFs of ??1?$_Func_class@X$$V@std@@QEAA@XZ
 * Callers:
 *     _CApplication::CApplication_::_1_::dtor$12
 *     _CApplicationManager::ProcessInteractivityNotification_::_1_::dtor$4
 *     _CSerialWorkQueue::QueueWorkItem_::_1_::dtor$0
 *     _QueueGenericWorkItem_::_1_::dtor$0
 *     _QueueGenericWorkItem_::_1_::dtor$13
 *     _QueueGenericWorkItem_::_1_::dtor$5
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)__::_1_::dtor$0
 *     _std::make_shared_std::function_void___cdecl(void)__std::function_void___cdecl(void)__&__::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::_Func_class<void,>::~_Func_class<void,>(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
