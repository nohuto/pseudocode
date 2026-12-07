/*
 * XREFs of NtOfsCollateSecurityHash
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsCollateSecurityHash(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  _DWORD *v3; // r9
  unsigned int v5; // ecx
  unsigned int v6; // edx

  v2 = *(_DWORD **)(a1 + 8);
  v3 = *(_DWORD **)(a2 + 8);
  if ( *v2 < *v3 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *v2 > *v3 )
  {
    return 1LL;
  }
  v5 = v2[1];
  v6 = v3[1];
  if ( v5 >= v6 )
  {
    return v5 > v6;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
