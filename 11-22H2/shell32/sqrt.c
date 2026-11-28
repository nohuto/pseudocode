/*
 * XREFs of sqrt @ 0x1800F0284
 * Callers:
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x1801D5C0C (-_GetNextCore@CPhysicsSmoother@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return _o_sqrt(X);
}
