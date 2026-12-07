/*
 * XREFs of ??_GEDIDCACHE@DxgMonitor@@UEAAPEAXI@Z
 * Callers:
 *     ?DeleteGlobalCache@EDIDCACHE@DxgMonitor@@SAXXZ
 * Callees:
 *     ??1EDIDCACHE@DxgMonitor@@UEAA@XZ
 */

DxgMonitor::EDIDCACHE *__fastcall DxgMonitor::EDIDCACHE::`scalar deleting destructor'(
        DxgMonitor::EDIDCACHE *P,
        char a2)
{
  DxgMonitor::EDIDCACHE::~EDIDCACHE(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
