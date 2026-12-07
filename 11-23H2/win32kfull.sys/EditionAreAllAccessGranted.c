/*
 * XREFs of EditionAreAllAccessGranted
 * Callers:
 *     <none>
 * Callees:
 *     CheckGrantedAccess
 */

__int64 __fastcall EditionAreAllAccessGranted(ACCESS_MASK a1, ACCESS_MASK a2)
{
  return CheckGrantedAccess(a1, a2);
}
