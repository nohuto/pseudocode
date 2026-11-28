/*
 * XREFs of IPSecAleConnectCalloutClassify @ 0x1C025E770
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01A64DC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C01A6A9C (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01A7128 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 */

__int64 *__fastcall IPSecAleConnectCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 *a7)
{
  __int64 *result; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax

  result = *(__int64 **)(a2 + 8);
  v8 = *result;
  if ( *result )
  {
    v9 = a5;
    if ( (*(_BYTE *)(a5 + 48) & 2) != 0 )
      IPSecSetRequireSecurityOnEndpoint(*result);
    if ( (*(_BYTE *)(v9 + 48) & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v8);
      _InterlockedOr((volatile signed __int32 *)(v8 + 200), 8u);
    }
    if ( (*(_BYTE *)(v9 + 48) & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v8);
      _InterlockedOr((volatile signed __int32 *)(v8 + 200), 0x1000000u);
    }
    if ( (*(_BYTE *)(v9 + 48) & 0x22) == 2 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 200), 0x2000u);
    if ( (*(_BYTE *)(v9 + 26) & 8) != 0 && (v10 = *(_QWORD *)(v9 + 56)) != 0 && *(_DWORD *)(v10 + 64) == 8 )
    {
      result = (__int64 *)IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v10 + 72), v8);
      if ( result )
        return result;
    }
    else
    {
      WfpAleRemoveSecurityRealmIdFromEndpoint(v8);
    }
    result = a7;
    *((_DWORD *)a7 + 6) &= ~1u;
    *(_DWORD *)a7 = 4098;
  }
  return result;
}
