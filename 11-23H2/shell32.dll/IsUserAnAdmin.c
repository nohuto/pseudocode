/*
 * XREFs of IsUserAnAdmin
 * Callers:
 *     <none>
 * Callees:
 *     SHTestTokenMembership
 */

BOOL __stdcall IsUserAnAdmin()
{
  return SHTestTokenMembership(0LL, 0x220u);
}
