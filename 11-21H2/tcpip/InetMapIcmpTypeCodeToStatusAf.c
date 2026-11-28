/*
 * XREFs of InetMapIcmpTypeCodeToStatusAf @ 0x1C00B3D7C
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetMapIcmpTypeCodeToStatusAf(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  int v4; // r8d
  __int64 result; // rax
  bool v6; // zf

  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        v4 = a3 - 3;
        if ( !v4 )
          return 3221226045LL;
        goto LABEL_6;
      }
      return 3221226044LL;
    }
    if ( a2 == 4 )
    {
      if ( a3 != 1 )
        return 3221226045LL;
      return 3221226046LL;
    }
    v6 = a2 == 3;
  }
  else
  {
    if ( a2 == 3 )
    {
      if ( a3 )
      {
        v3 = a3 - 1;
        if ( !v3 )
          return 3221226045LL;
        v4 = v3 - 1;
        if ( v4 )
        {
LABEL_6:
          if ( v4 == 1 )
            return 3221226047LL;
          return 3221226045LL;
        }
        return 3221226046LL;
      }
      return 3221226044LL;
    }
    v6 = a2 == 11;
  }
  if ( !v6 )
    return 3221226045LL;
  result = 3221266450LL;
  if ( a3 )
    return 3221226045LL;
  return result;
}
