/*
 * XREFs of ?HasImpulse@CMotion@@QEBA_NXZ
 * Callers:
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     ?IsInMotion@CMotion@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CMotion::HasImpulse(CMotion *this)
{
  return *((float *)this + 10) != 0.0;
}
