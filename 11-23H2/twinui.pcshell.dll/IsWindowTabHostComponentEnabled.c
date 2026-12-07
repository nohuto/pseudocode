/*
 * XREFs of ?IsWindowTabHostComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 *     ?IsWindowTabHostEnabledOnSKU@@YA_NXZ
 */

bool IsWindowTabHostComponentEnabled(void)
{
  char v0; // bl

  v0 = 0;
  if ( IsWindowTabHostEnabledOnSKU() )
  {
    return IsComponentEnabledInProfile((GUID *)&stru_18081A3D0) != 0;
  }
  return v0;
}
