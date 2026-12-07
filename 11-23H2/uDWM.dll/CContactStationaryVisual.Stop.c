/*
 * XREFs of ?Stop@CContactStationaryVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CContactStationaryVisual@@MEAAJXZ
 */

void __fastcall CContactStationaryVisual::Stop(CContactStationaryVisual *this)
{
  CContactStationaryVisual::StopTimer(this);
  CVisual::SetOpacity(this, 0.0);
}
