/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C00AAAD4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0055424 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00A1EC4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C009FA30 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C009FBE0 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  unsigned int v9; // r8d
  __int64 v10; // r8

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
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
  {
    v9 = v3 | *(_DWORD *)(a1 + 508) & 0xFFFFFFF9;
    if ( *(_DWORD *)(a1 + 508) != v9 )
    {
      *(_DWORD *)(a1 + 508) = v9;
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 508) |= v3;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  }
  v7 = *(_DWORD *)(a1 + 52);
  if ( (v7 & 0x20) != 0 )
  {
    if ( (v7 & 0x10) != 0 )
      v5 = *(_QWORD *)(a1 + 472);
    WfpAlepReauthorizeOrReclassifyListen(a1, v5, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  else if ( (v7 & 0x40) != 0 )
  {
    if ( (v7 & 0x10) != 0 )
      v10 = *(_QWORD *)(a1 + 472);
    else
      v10 = 0LL;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(_WORD *)(a1 + 60), v10, *(_WORD *)(a1 + 62), 0LL, 1);
  }
  return 0LL;
}
