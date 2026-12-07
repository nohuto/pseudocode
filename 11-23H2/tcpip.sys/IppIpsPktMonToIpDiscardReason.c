/*
 * XREFs of IppIpsPktMonToIpDiscardReason
 * Callers:
 *     IppIpsDropFailedClientChain
 *     IppIpsProviderDropPackets
 * Callees:
 *     <none>
 */

__int64 __fastcall IppIpsPktMonToIpDiscardReason(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  if ( a1 <= 937 )
  {
    if ( a1 == 937 )
    {
      return 277LL;
    }
    v1 = a1 - 3;
    if ( !v1 )
    {
      return 271LL;
    }
    v2 = v1 - 923;
    if ( !v2 )
    {
      return 265LL;
    }
    v3 = v2 - 6;
    if ( !v3 )
    {
      return 272LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return 273LL;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 274LL;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 275LL;
    }
    if ( v6 == 1 )
    {
      return 276LL;
    }
    return 293LL;
  }
  v8 = a1 - 938;
  if ( !v8 )
  {
    return 278LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return 279LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return 280LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    return 281LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    return 282LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    return 283LL;
  }
  if ( v13 != 54 )
  {
    return 293LL;
  }
  return 292LL;
}
