/*
 * XREFs of ??0?$CGenericSet@PEAVCWindowData@@@@QEAA@XZ
 * Callers:
 *     ??0CWindowList@@QEAA@XZ
 * Callees:
 *     <none>
 */

_RTL_GENERIC_TABLE *__fastcall CGenericSet<CWindowData *>::CGenericSet<CWindowData *>(_RTL_GENERIC_TABLE *a1)
{
  RtlInitializeGenericTable(
    a1,
    (PRTL_GENERIC_COMPARE_ROUTINE)CGenericTableMap<CVisual *,CProjectedShadowScene::CProjectedShadowSceneInstance::VISUAL_RESOURCE_MAP_ENTRY_CASTER>::CompareTableData,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::AllocTableData,
    (PRTL_GENERIC_FREE_ROUTINE)CGenericTableMap<enum IMMERSIVE_COLOR_TYPE,ColorCache::ColorData>::FreeTableData,
    0LL);
  return a1;
}
