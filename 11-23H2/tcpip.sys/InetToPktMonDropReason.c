/*
 * XREFs of InetToPktMonDropReason
 * Callers:
 *     RawCountDiscardedDatagrams
 *     RawLogPacketDiscard
 *     TcpLogPacketDiscard
 *     TcpMatchReceive
 *     TcpTcbReceive
 *     UdpCreateMessageIndications
 *     UdpLogPacketDiscard
 *     UdpReceiveDatagrams
 * Callees:
 *     <none>
 */

__int64 __fastcall InetToPktMonDropReason(int a1)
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
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx

  if ( a1 <= 17 )
  {
    if ( a1 == 17 )
    {
      return 1217LL;
    }
    if ( a1 > 8 )
    {
      v8 = a1 - 9;
      if ( !v8 )
      {
        return 1209LL;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        return 1210LL;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        return 1211LL;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        return 1212LL;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        return 1213LL;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        return 1214LL;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        return 1215LL;
      }
      if ( v14 == 1 )
      {
        return 1216LL;
      }
    }
    else
    {
      if ( a1 == 8 )
      {
        return 1208LL;
      }
      if ( !a1 )
      {
        return 1200LL;
      }
      v1 = a1 - 1;
      if ( !v1 )
      {
        return 1201LL;
      }
      v2 = v1 - 1;
      if ( !v2 )
      {
        return 1202LL;
      }
      v3 = v2 - 1;
      if ( !v3 )
      {
        return 1203LL;
      }
      v4 = v3 - 1;
      if ( !v4 )
      {
        return 1204LL;
      }
      v5 = v4 - 1;
      if ( !v5 )
      {
        return 1205LL;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        return 1206LL;
      }
      if ( v6 == 1 )
      {
        return 1207LL;
      }
    }
    return 0LL;
  }
  if ( a1 <= 26 )
  {
    if ( a1 == 26 )
    {
      return 1225LL;
    }
    v15 = a1 - 18;
    if ( !v15 )
    {
      return 1218LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      return 1219LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      return 1220LL;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      return 1221LL;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      return 1222LL;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      return 1223LL;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      return 3LL;
    }
    if ( v21 == 1 )
    {
      return 1224LL;
    }
    return 0LL;
  }
  v22 = a1 - 27;
  if ( !v22 )
  {
    return 1226LL;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    return 1227LL;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    return 1228LL;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    return 1229LL;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    return 1230LL;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    return 1231LL;
  }
  if ( v27 != 1 )
  {
    return 0LL;
  }
  return 1232LL;
}
