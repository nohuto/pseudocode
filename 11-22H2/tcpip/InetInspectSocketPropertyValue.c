/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C00596C0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0099EB4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C009A2D0 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C004FF64 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C00860B4 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  __int64 v5; // rdx
  int v6; // eax
  int v7; // r8d
  int v8; // eax
  unsigned int v10; // eax
  __int64 v11; // r8

  v3 = 4;
  if ( a3 < 4 )
    return 3221225485LL;
  v5 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  v6 = *a2;
  if ( v6 != 10 )
  {
    if ( v6 == 20 || v6 == 30 )
      goto LABEL_5;
    if ( v6 == -1 )
    {
      v3 = 0;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  v3 = 2;
LABEL_5:
  v7 = *(_DWORD *)(a1 + 508);
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v10 = v3 | v7 & 0xFFFFFFF9;
    if ( v7 != v10 )
    {
      *(_DWORD *)(a1 + 508) = v10;
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 508) = v3 | v7;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  }
  v8 = *(_DWORD *)(a1 + 52);
  if ( (v8 & 0x20) != 0 )
  {
    if ( (v8 & 0x10) != 0 )
      v5 = *(_QWORD *)(a1 + 472);
    WfpAlepReauthorizeOrReclassifyListen(a1, v5, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  else if ( (v8 & 0x40) != 0 )
  {
    if ( (v8 & 0x10) != 0 )
      v11 = *(_QWORD *)(a1 + 472);
    else
      LODWORD(v11) = 0;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(unsigned __int16 *)(a1 + 60), v11, *(unsigned __int16 *)(a1 + 62), 0LL, 1);
  }
  return 0LL;
}
