/*
 * XREFs of ?_ComputeRelationsSize@FxChildList@@SA_KK@Z
 * Callers:
 *     ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 *     ?ProcessBusRelations@FxChildList@@QEAAJPEAPEAU_DEVICE_RELATIONS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FxChildList::_ComputeRelationsSize(unsigned int Count)
{
  if ( Count )
  {
    return 8LL * (Count - 1) + 16;
  }
  else
  {
    return 4LL;
  }
}
