/*
 * XREFs of TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C000194C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C01392AC (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall TcpScheduleNotificationChannelWorkItemTcb(__int64 a1, _OWORD *a2, char a3, __int64 a4, _OWORD *a5)
{
  bool v9; // di
  __int64 Pool2; // rax
  char v12; // cl
  _QWORD v13[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  v9 = 0;
  if ( a3 )
  {
    v13[0] = *(_QWORD *)(a1 + 32);
    NetioNcmTlObjectRequest(v13, 2LL);
    Pool2 = v13[6];
    v12 = *(_BYTE *)(v13[6] + 32LL);
    if ( (v12 & 1) != 0 )
    {
      if ( !a4 )
        return 0LL;
      v9 = (v12 & 2) == 0;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 112LL, 1364681556LL);
    if ( !Pool2 )
      return 3221225495LL;
    *(_QWORD *)(Pool2 + 8) = a1;
  }
  *(_QWORD *)(Pool2 + 40) = a4;
  if ( a3 )
  {
    *(_BYTE *)(Pool2 + 32) |= 1u;
  }
  else
  {
    *(_OWORD *)(Pool2 + 16) = *a2;
    if ( a5 )
    {
      *(_BYTE *)(Pool2 + 32) |= 4u;
      *(_OWORD *)(Pool2 + 48) = *a5;
      *(_OWORD *)(Pool2 + 64) = a5[1];
      *(_OWORD *)(Pool2 + 80) = a5[2];
      *(_OWORD *)(Pool2 + 96) = a5[3];
    }
  }
  if ( !v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    NetioInsertWorkQueue(&TcpNotificationChannelTcbWorkQueue, Pool2);
  }
  return 259LL;
}
