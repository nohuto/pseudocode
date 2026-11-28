/*
 * XREFs of ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800677E8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x18006AD84 (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x180079154 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800B5304 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011B6C0 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180288984 (--1CFilterControl@@EEAA@XZ.c)
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x1802891E0 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x180289C88 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x18028AB50 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ??1CCategoryDescription@@AEAA@XZ @ 0x1802D7C54 (--1CCategoryDescription@@AEAA@XZ.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1802D82FC (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z @ 0x1802D8EA0 (-DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x1802DD3B0 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     SHReplaceFilterInIDList @ 0x180351F30 (SHReplaceFilterInIDList.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1803728E0 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180378508 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180380684 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x18042A370 (-Release@CFilterWorkerItem@@UEAAKXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18042AA1C (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B510 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x180568F68 (-_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x180569148 (-_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ.c)
 *     IItemFilter_ResolveFilters @ 0x180569354 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IFilterCondition>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
