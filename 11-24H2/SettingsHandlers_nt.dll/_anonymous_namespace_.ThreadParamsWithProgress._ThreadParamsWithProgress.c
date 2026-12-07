/*
 * XREFs of _anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress
 * Callers:
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress(__int64 a1, __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  std::_Func_class<void,>::~_Func_class<void,>(a1 + 16, a2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
