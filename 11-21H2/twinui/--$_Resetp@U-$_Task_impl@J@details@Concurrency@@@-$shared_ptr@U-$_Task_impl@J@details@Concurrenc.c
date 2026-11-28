/*
 * XREFs of ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x1802192A8
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180217920 (Concurrency--task_void_--task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___.c)
 *     Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x180217A50 (Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x180219588 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0____0 @ 0x1802198CC (Concurrency--task_bool_--_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0____0.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@U?$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU?$_Task_impl@J@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x1802284E4 (-_Reset0@-$_Ptr_base@U-$_Task_impl@J@details@Concurrency@@@std@@QEAAXPEAU-$_Task_impl@J@details@.c)
 */

__int64 __fastcall std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(
        __int64 a1)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Concurrency::details::_Task_impl<long>>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = std::_Ptr_base<Concurrency::details::_Task_impl<long>>::_Reset0(a1, 0LL, v2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
