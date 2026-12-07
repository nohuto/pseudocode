/*
 * XREFs of ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     ??1CFilterCondition@@AEAA@XZ
 *     ??1CTasksFolder@@EEAA@XZ
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<ICondition>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
