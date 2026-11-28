/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z @ 0x1802317E8
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1800A6B64 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___ @ 0x1800A6E20 (Concurrency--task_bool_--_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    v3 = *a2;
    a2[1] = 0LL;
    v4 = *a1;
    *a1 = v3;
    *a2 = v4;
  }
  a1[2] = a2[2];
  return a1;
}
