/*
 * XREFs of Concurrency::task_bool_::then__lambda_66245eb3d693b9d5bb84f3da8b8606f0___ @ 0x180219C88
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802211A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___ @ 0x1802196FC (Concurrency--task_bool_--_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18021AEE8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18021BC50 (--1task_options@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
pplx::details::_RefCounterBase *__fastcall Concurrency::task_bool_::then__lambda_66245eb3d693b9d5bb84f3da8b8606f0___(
        __int64 *a1,
        pplx::details::_RefCounterBase *a2,
        int a3)
{
  __int64 v6; // rax
  _BYTE v8[56]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_bool_::_ThenImpl_bool__lambda_66245eb3d693b9d5bb84f3da8b8606f0___(a1, a2, a3, v6);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
