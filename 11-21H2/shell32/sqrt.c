/*
 * XREFs of sqrt @ 0x18010AA50
 * Callers:
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x1804F6E3C (-_GetNextCore@CPhysicsSmoother@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return _o_sqrt(X);
}
