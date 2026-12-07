/*
 * XREFs of SortMonitorsInSpatialOrder
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 * Callees:
 *     ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 */

void SortMonitorsInSpatialOrder()
{
  if ( *(_DWORD *)*gpDispInfo )
  {
    UpdateDesktopMonitorNavigationOrder();
  }
}
