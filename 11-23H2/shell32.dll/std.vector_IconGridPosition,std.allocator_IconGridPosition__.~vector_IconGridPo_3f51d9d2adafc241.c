/*
 * XREFs of ??1?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 *     _IconLayoutEngine::UpdateSpotlightIconPosition_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<IconGridPosition>::~vector<IconGridPosition>(__int64 a1)
{
  std::vector<IconGridPosition>::_Tidy(a1);
}
