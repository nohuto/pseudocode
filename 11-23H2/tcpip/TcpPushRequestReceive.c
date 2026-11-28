/*
 * XREFs of TcpPushRequestReceive @ 0x1C014C148
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C00044CC (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSetTcbDelivery @ 0x1C014C340 (TcpSetTcbDelivery.c)
 */

void __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  bool v3; // zf
  PKSPIN_LOCK v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v9; // [rsp+30h] [rbp-78h]
  int v10; // [rsp+38h] [rbp-70h]
  int v11; // [rsp+48h] [rbp-60h]
  int v12; // [rsp+50h] [rbp-58h]
  int v13; // [rsp+58h] [rbp-50h]
  int v14; // [rsp+60h] [rbp-48h]
  char v15; // [rsp+70h] [rbp-38h] BYREF
  __int128 v16; // [rsp+71h] [rbp-37h]
  GUID v17; // [rsp+88h] [rbp-20h] BYREF

  v3 = (*((_DWORD *)SpinLock + 29) & 0x200000) == 0;
  v16 = 0LL;
  if ( v3 )
  {
    v5 = SpinLock + 70;
    LOBYTE(a3) = 1;
    v6 = (_QWORD *)SpinLock[71];
    SpinLock[71] = v6[7];
    TcpSetTcbDelivery(SpinLock, SpinLock + 70, a3);
    v15 = 0;
    *v5 = (KSPIN_LOCK)&v15;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 8) != 0 )
    {
      v14 = 0;
      v13 = 0;
      v12 = 0;
      v11 = 0;
      v7 = v6[4];
      *(_QWORD *)v17.Data4 = 0LL;
      v10 = 0;
      v9 = v6[5];
      *(_QWORD *)&v17.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v17,
        SpinLock,
        v5,
        0LL,
        v9,
        v10,
        v7,
        v11,
        v12,
        v13,
        v14);
    }
    TcpCompleteClientReceiveRequest((__int64)v6, 0LL, (__int64)SpinLock);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               TcpReceiveRequestPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v6);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    TcpLeaveTcbDelivery((unsigned int *)SpinLock, v5);
  }
}
