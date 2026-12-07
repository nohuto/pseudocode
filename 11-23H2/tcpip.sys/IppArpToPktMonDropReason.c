/*
 * XREFs of IppArpToPktMonDropReason
 * Callers:
 *     IppLogArpDiscard
 *     Ipv4FlcReceiveNeighborSolicitation
 * Callees:
 *     <none>
 */

__int64 __fastcall IppArpToPktMonDropReason(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  if ( a1 <= 259 )
  {
    if ( a1 == 259 )
    {
      return 933LL;
    }
    if ( !a1 )
    {
      return 992LL;
    }
    v1 = a1 - 1;
    if ( !v1 )
    {
      return 993LL;
    }
    v2 = v1 - 1;
    if ( !v2 )
    {
      return 994LL;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      return 995LL;
    }
    v4 = v3 - 253;
    if ( !v4 )
    {
      return 926LL;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 3LL;
    }
    if ( v5 == 1 )
    {
      return 932LL;
    }
    return 0LL;
  }
  v7 = a1 - 260;
  if ( !v7 )
  {
    return 934LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    return 935LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    return 936LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return 937LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    return 939LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    return 940LL;
  }
  if ( v12 != 1 )
  {
    return 0LL;
  }
  return 941LL;
}
