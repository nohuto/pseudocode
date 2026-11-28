/*
 * XREFs of IppWouldAdvertise @ 0x1C01809D0
 * Callers:
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0092D54 (IppValidateSetAllInterfaceParametersHelper.c)
 * Callees:
 *     IppIsRouterDiscoveryCapable @ 0x1C017F734 (IppIsRouterDiscoveryCapable.c)
 */

char __fastcall IppWouldAdvertise(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  char v6; // bl
  char v7; // di

  v6 = a6;
  v7 = 1;
  if ( a6 == -1 )
  {
    if ( a2 )
      v6 = (*(_BYTE *)(a2 + 408) & 2) != 0;
    else
      v6 = 0;
  }
  if ( !IppIsRouterDiscoveryCapable(a1, a2, a3, a4, a5) || !v6 )
    return 0;
  return v7;
}
