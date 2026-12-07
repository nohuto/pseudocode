/*
 * XREFs of TcpPushRequestReceive
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplpRetrieveListIndex
 *     TcpCompleteClientReceiveRequest
 *     TcpLeaveTcbDelivery
 *     TcpSetTcbDelivery
 */

void __fastcall TcpPushRequestReceive(LARGE_INTEGER *SpinLock)
{
  bool v1; // zf
  LARGE_INTEGER *v3; // rdi
  _QWORD *QuadPart; // rsi
  __int64 v5; // rax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+38h] [rbp-70h]
  int v9; // [rsp+48h] [rbp-60h]
  int v10; // [rsp+50h] [rbp-58h]
  int v11; // [rsp+58h] [rbp-50h]
  int v12; // [rsp+60h] [rbp-48h]
  char v13; // [rsp+70h] [rbp-38h] BYREF
  __int128 v14; // [rsp+71h] [rbp-37h]
  GUID v15; // [rsp+88h] [rbp-20h] BYREF

  v1 = (SpinLock[14].HighPart & 0x200000) == 0;
  v14 = 0LL;
  if ( v1 )
  {
    v3 = SpinLock + 70;
    QuadPart = (_QWORD *)SpinLock[71].QuadPart;
    SpinLock[71] = (LARGE_INTEGER)QuadPart[7];
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)&SpinLock[70], 1);
    v13 = 0;
    v3->QuadPart = (LONGLONG)&v13;
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, 2u);
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
      && (unk_1C0222703 & 8) != 0 )
    {
      v12 = 0;
      v11 = 0;
      v10 = 0;
      v9 = 0;
      v5 = QuadPart[4];
      *(_QWORD *)v15.Data4 = 0LL;
      v8 = 0;
      v7 = QuadPart[5];
      *(_QWORD *)&v15.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v15,
        SpinLock,
        v3,
        0LL,
        v7,
        v8,
        v5,
        v9,
        v10,
        v11,
        v12);
    }
    TcpCompleteClientReceiveRequest((__int64)QuadPart, 0LL, (__int64)SpinLock);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpReceiveRequestPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, QuadPart);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpLeaveTcbDelivery(SpinLock, v3, 0);
  }
}
