/*
 * XREFs of TcpScheduleNotificationChannelWorkItemTcb
 * Callers:
 *     TcpAcceptFin
 *     TcpDisconnectTcb
 *     TcpShutdownTcb
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelUnmarkRequest
 * Callees:
 *     memset
 */

__int64 __fastcall TcpScheduleNotificationChannelWorkItemTcb(__int64 a1, _OWORD *a2, char a3, __int64 a4, _OWORD *a5)
{
  bool v9; // di
  _QWORD *Pool2; // rax
  char v11; // cl
  _QWORD v13[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  v9 = 0;
  if ( a3 )
  {
    v13[0] = *(_QWORD *)(a1 + 32);
    NetioNcmTlObjectRequest((__int64)v13, 2LL);
    Pool2 = (_QWORD *)v13[6];
    v11 = *(_BYTE *)(v13[6] + 32LL);
    if ( (v11 & 1) != 0 )
    {
      if ( !a4 )
      {
        return 0LL;
      }
      v9 = (v11 & 2) == 0;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'QWcT');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    Pool2[1] = a1;
  }
  Pool2[5] = a4;
  if ( a3 )
  {
    *((_BYTE *)Pool2 + 32) |= 1u;
  }
  else
  {
    *((_OWORD *)Pool2 + 1) = *a2;
    if ( a5 )
    {
      *((_BYTE *)Pool2 + 32) |= 4u;
      *((_OWORD *)Pool2 + 3) = *a5;
      *((_OWORD *)Pool2 + 4) = a5[1];
      *((_OWORD *)Pool2 + 5) = a5[2];
      *((_OWORD *)Pool2 + 6) = a5[3];
    }
  }
  if ( !v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    NetioInsertWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue, (__int64)Pool2);
  }
  return 259LL;
}
