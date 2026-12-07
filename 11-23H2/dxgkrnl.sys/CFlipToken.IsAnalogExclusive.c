/*
 * XREFs of ?IsAnalogExclusive@CFlipToken@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAnalogExclusive@CompositionSurfaceObject@@QEAA_NXZ
 */

char __fastcall CFlipToken::IsAnalogExclusive(CompositionSurfaceObject **this)
{
  return CompositionSurfaceObject::GetAnalogExclusive(this[4]);
}
