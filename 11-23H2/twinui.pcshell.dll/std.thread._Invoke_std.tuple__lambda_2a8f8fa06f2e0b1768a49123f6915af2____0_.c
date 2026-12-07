/*
 * XREFs of std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 */

__int64 __fastcall std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()((__int64)a1);
  _Cnd_do_broadcast_at_thread_exit();
  if ( a1 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 3);
    v2 = (std::_Ref_count_base *)a1[1];
    if ( v2 )
    {
      std::_Ref_count_base::_Decref(v2);
    }
    operator delete(a1);
  }
  return 0LL;
}
