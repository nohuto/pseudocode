/*
 * XREFs of GetIsEdpEnabled @ 0x1800F40F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetIsEdpEnabled()
{
  unsigned int v0; // ebx
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  ULONG v3; // [rsp+48h] [rbp+10h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v3 = 4;
  v0 = 0;
  v2 = 0;
  v4 = 0;
  if ( NtQueryWnfStateData(&WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED, 0LL, 0LL, &v2, &v4, &v3) >= 0
    && v3 == 4
    && v4 )
  {
    return v2 != 0;
  }
  return v0;
}
