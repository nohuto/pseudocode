/*
 * XREFs of ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x180077728
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800753FC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1801C57D0 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180253E98 (--1CFilterCondition@@AEAA@XZ.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x18027FEB0 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802981DC (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18029F25C (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x18029FBA0 (-_IsStarQuery@@YAHPEAUICondition@@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18042BCD0 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D960 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x18047F160 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18051A608 (-ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAX@.c)
 *     ?IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1806555C4 (-IsAndOrConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180655FB4 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<ICondition>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
