/*
 * XREFs of InetMapIcmpTypeCodeToStatusAf
 * Callers:
 *     UdpReceiveControlMessages
 * Callees:
 *     <none>
 */

__int64 __fastcall InetMapIcmpTypeCodeToStatusAf(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  int v5; // r8d

  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( a2 != 3 )
    {
      if ( a2 != 11 )
      {
        return 3221226045LL;
      }
      return a3 != 0 ? -1073741251 : -1073700846;
    }
    if ( !a3 )
    {
      return 3221226044LL;
    }
    v5 = a3 - 1;
    if ( !v5 )
    {
      return 3221226045LL;
    }
    v3 = v5 - 1;
    if ( v3 )
    {
      goto LABEL_10;
    }
    return 3221226046LL;
  }
  if ( a2 != 1 )
  {
    if ( a2 != 4 )
    {
      if ( a2 != 3 || a3 )
      {
        return 3221226045LL;
      }
      return 3221266450LL;
    }
    if ( a3 != 1 )
    {
      return 3221226045LL;
    }
    return 3221226046LL;
  }
  if ( !a3 )
  {
    return 3221226044LL;
  }
  v3 = a3 - 3;
  if ( !v3 )
  {
    return 3221226045LL;
  }
LABEL_10:
  if ( v3 != 1 )
  {
    return 3221226045LL;
  }
  return 3221226047LL;
}
