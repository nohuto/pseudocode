/*
 * XREFs of TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00968F8
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C004AF48 (TcpAcceptFin.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009637C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C014BA38 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall TcpScheduleNotificationChannelWorkItemTcb(__int64 a1, _OWORD *a2, char a3, __int64 a4, _OWORD *a5)
{
  bool v9; // di
  __int64 Pool2; // rax
  char v11; // cl
  _QWORD v13[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  v9 = 0;
  if ( a3 )
  {
    v13[0] = *(_QWORD *)(a1 + 32);
    NetioNcmTlObjectRequest(v13, 2LL);
    Pool2 = v13[6];
    v11 = *(_BYTE *)(v13[6] + 32LL);
    if ( (v11 & 1) != 0 )
    {
      if ( !a4 )
        return 0LL;
      v9 = (v11 & 2) == 0;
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
