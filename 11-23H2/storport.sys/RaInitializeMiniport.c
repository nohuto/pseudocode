/*
 * XREFs of RaInitializeMiniport
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaAssignConfigurationResources
 */

__int64 __fastcall RaInitializeMiniport(__int64 a1, _DWORD *a2, __int64 a3, __int64 *a4)
{
  unsigned int v4; // r8d

  v4 = 0;
  if ( *a2 == 176 || *a2 == 208 && (a2[46] & 1) != 0 )
  {
    *(_BYTE *)(a1 + 248) |= 4u;
  }
  if ( *a4 )
  {
    return (unsigned int)RaAssignConfigurationResources(a1 + 8, *a4, a2[19]);
  }
  return v4;
}
