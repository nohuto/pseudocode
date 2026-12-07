/*
 * XREFs of ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall Concurrency::create_task<void>(_QWORD *a1, __int64 *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1,
    a2);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
