/*
 * XREFs of TcpFlushTcbDelivery
 * Callers:
 *     TcpFlushRequestReceive
 *     TcpIoControlTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 *     TcpCompleteClientReceiveRequest
 *     TcpLeaveTcbDelivery
 *     TcpStopTimerTcbAndTraceInternal
 */

void __fastcall TcpFlushTcbDelivery(LARGE_INTEGER *SpinLock, LARGE_INTEGER *a2, unsigned int a3)
{
  PKSPIN_LOCK p_QuadPart; // r15
  LONG HighPart; // ecx
  bool v8; // zf
  int v9; // ecx
  _QWORD *QuadPart; // rbp
  _QWORD *v11; // rsi
  unsigned int v12; // r14d
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  char v15; // al
  __int64 v16; // [rsp+38h] [rbp-A0h]
  __int64 v17; // [rsp+40h] [rbp-98h]
  __int64 v18; // [rsp+48h] [rbp-90h]
  __int64 v19; // [rsp+50h] [rbp-88h]
  __int64 v20; // [rsp+58h] [rbp-80h]
  __int64 v21; // [rsp+60h] [rbp-78h]
  unsigned __int128 v22; // [rsp+70h] [rbp-68h] BYREF
  char v23; // [rsp+80h] [rbp-58h] BYREF
  __int128 v24; // [rsp+81h] [rbp-57h]

  p_QuadPart = (PKSPIN_LOCK)&SpinLock[70].QuadPart;
  HighPart = SpinLock[14].HighPart;
  v24 = 0LL;
  if ( a2 == (LARGE_INTEGER *)p_QuadPart )
  {
    v8 = (HighPart & 0x200000) == 0;
  }
  else
  {
    v8 = (HighPart & 0x400000) == 0;
  }
  if ( v8 )
  {
    if ( a2[1].QuadPart )
    {
      if ( a2 == (LARGE_INTEGER *)p_QuadPart )
      {
        v9 = HighPart | 0x200000;
      }
      else
      {
        v9 = HighPart | 0x400000;
      }
      SpinLock[14].HighPart = v9;
      a2->QuadPart = (LONGLONG)&v23;
      v23 = 0;
      do
      {
        QuadPart = (_QWORD *)a2[1].QuadPart;
        a2[1].QuadPart = 0LL;
        a2[2].QuadPart = 0LL;
        if ( a2 == (LARGE_INTEGER *)p_QuadPart )
        {
          TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
        do
        {
          v11 = QuadPart;
          v12 = a3;
          QuadPart = (_QWORD *)QuadPart[7];
          v13 = v11[5];
          if ( v13 )
          {
            v12 = 0;
          }
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0) )
          {
            v22 = 0LL;
            if ( (unk_1C0222703 & 8) != 0 )
            {
              LODWORD(v21) = 0;
              LODWORD(v20) = 0;
              LODWORD(v19) = 0;
              LODWORD(v18) = v12;
              v17 = v11[4];
              LODWORD(v16) = 0;
              v22 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_DELIVERY_FLUSH,
                (const GUID *)&v22,
                SpinLock,
                a2,
                v11,
                v13,
                v16,
                v17,
                v18,
                v19,
                v20,
                v21);
            }
          }
          TcpCompleteClientReceiveRequest((__int64)v11, v12, (__int64)SpinLock);
          v14 = TcpReceiveRequestPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
          if ( !*(_BYTE *)(v14 + 176) )
          {
            PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v14 + 64);
          }
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 64), v11);
        }
        while ( QuadPart );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
      }
      while ( a2[1].QuadPart );
      TcpLeaveTcbDelivery(SpinLock, a2, 1);
    }
  }
  else
  {
    v15 = *(_BYTE *)a2->QuadPart;
    if ( (v15 & 4) == 0 )
    {
      *(_BYTE *)a2->QuadPart = v15 | 4;
      *(_DWORD *)(a2->QuadPart + 12) = a3;
    }
  }
}
