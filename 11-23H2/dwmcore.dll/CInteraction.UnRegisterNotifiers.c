/*
 * XREFs of ?UnRegisterNotifiers@CInteraction@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 */

void __fastcall CInteraction::UnRegisterNotifiers(CInteraction *this)
{
  ReleaseInterface<CWeakReference<CVisual>>((__int64 *)this + 14);
}
