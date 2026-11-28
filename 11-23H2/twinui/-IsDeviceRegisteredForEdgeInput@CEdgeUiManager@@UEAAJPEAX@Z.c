/*
 * XREFs of ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801058E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x180105B88 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 */

_BOOL8 __fastcall CEdgeUiManager::IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  return !CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 160), a2);
}
