/*
 * XREFs of ?reset@?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??1_WaitTask@@QEAA@XZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<std::function<void (void)>>::reset(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = (std::_Ref_count_base *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
