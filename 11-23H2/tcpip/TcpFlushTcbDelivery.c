/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C0004308
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C00023E4 (TcpFlushRequestReceive.c)
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C00044CC (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpFlushTcbDelivery(KSPIN_LOCK *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v4; // r15
  int v6; // ecx
  bool v8; // zf
  int v9; // ecx
  _QWORD *v10; // rbp
  _QWORD *v11; // rsi
  unsigned int v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  char v15; // al
  char v16; // [rsp+40h] [rbp-98h]
  __int128 v17; // [rsp+70h] [rbp-68h] BYREF
  char v18; // [rsp+80h] [rbp-58h] BYREF
  __int128 v19; // [rsp+81h] [rbp-57h]

  v4 = SpinLock + 70;
  v6 = *((_DWORD *)SpinLock + 29);
  v19 = 0LL;
  if ( a2 == v4 )
    v8 = (v6 & 0x200000) == 0;
  else
    v8 = (v6 & 0x400000) == 0;
  if ( v8 )
  {
    if ( a2[1] )
    {
      if ( a2 == v4 )
        v9 = v6 | 0x200000;
      else
        v9 = v6 | 0x400000;
      *((_DWORD *)SpinLock + 29) = v9;
      *a2 = (KSPIN_LOCK)&v18;
      v18 = 0;
      do
      {
        v10 = (_QWORD *)a2[1];
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
          TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        do
        {
          v11 = v10;
          v12 = a3;
          v10 = (_QWORD *)v10[7];
          v13 = v11[5];
          if ( v13 )
            v12 = 0;
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
          {
            v17 = 0LL;
            if ( (byte_1C0222703 & 8) != 0 )
            {
              v16 = v11[4];
              v17 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)&v17,
                (_DWORD)SpinLock,
                (char)a2,
                (char)v11,
                v13,
                0,
                v16,
                v12,
                0,
                0,
                0);
            }
          }
          TcpCompleteClientReceiveRequest(v11, v12, SpinLock);
          v14 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
          if ( !*(_BYTE *)(v14 + 176) )
            PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v14 + 64);
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v11);
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      while ( a2[1] );
      TcpLeaveTcbDelivery(SpinLock);
    }
  }
  else
  {
    v15 = *(_BYTE *)*a2;
    if ( (v15 & 4) == 0 )
    {
      *(_BYTE *)*a2 = v15 | 4;
      *(_DWORD *)(*a2 + 12) = a3;
    }
  }
}
