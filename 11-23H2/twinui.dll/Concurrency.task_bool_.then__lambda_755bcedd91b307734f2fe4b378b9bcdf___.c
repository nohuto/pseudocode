/*
 * XREFs of Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  Concurrency::task_options *v6; // rax
  _BYTE v8[48]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_bool_::_ThenImpl_bool__lambda_755bcedd91b307734f2fe4b378b9bcdf___(a1, a2, a3, (__int64)v6);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*a2 + 152) = retaddr;
  return a2;
}
