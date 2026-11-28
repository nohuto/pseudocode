/*
 * XREFs of ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80
 * Callers:
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x18002A410 (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18006285C (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18022D9B0 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180235AAC (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18023967C (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18023ED18 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180246C30 (--1CFilterControl@@EEAA@XZ.c)
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180247450 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x180247F20 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x180248DF8 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ??1CCategoryDescription@@AEAA@XZ @ 0x180288EE8 (--1CCategoryDescription@@AEAA@XZ.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x180289588 (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z @ 0x18028A150 (-DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18028E6D0 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     SHReplaceFilterInIDList @ 0x1802FE060 (SHReplaceFilterInIDList.c)
 *     ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x1803A86E0 (-Release@CFilterWorkerItem@@UEAAKXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A8D8C (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A989C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1804A9148 (-_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 *     ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x1804A933C (-_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ.c)
 *     IItemFilter_ResolveFilters @ 0x1804A9548 (IItemFilter_ResolveFilters.c)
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
