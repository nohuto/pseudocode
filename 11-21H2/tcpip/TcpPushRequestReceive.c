/*
 * XREFs of TcpPushRequestReceive @ 0x1C013B050
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0043EC4 (TcpCompleteClientReceiveRequest.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSetTcbDelivery @ 0x1C013B204 (TcpSetTcbDelivery.c)
 */

void __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  bool v3; // zf
  PKSPIN_LOCK v5; // r14
  __int64 v6; // rsi
  unsigned __int64 ListIndex; // rdi
  __int64 v8; // [rsp+30h] [rbp-78h]
  int v9; // [rsp+38h] [rbp-70h]
  __int64 v10; // [rsp+40h] [rbp-68h]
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
    v5 = SpinLock + 57;
    LOBYTE(a3) = 1;
    v6 = SpinLock[58];
    SpinLock[58] = *(_QWORD *)(v6 + 56);
    TcpSetTcbDelivery(SpinLock, SpinLock + 57, a3);
    *v5 = (KSPIN_LOCK)&v15;
    v15 = 0;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 8) != 0 )
    {
      v14 = 0;
      v13 = 0;
      v12 = 0;
      v11 = 0;
      v10 = *(_QWORD *)(v6 + 32);
      v9 = 0;
      v8 = *(_QWORD *)(v6 + 40);
      *(_QWORD *)v17.Data4 = 0LL;
      *(_QWORD *)&v17.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v17,
        SpinLock,
        v5,
        0LL,
        v8,
        v9,
        v10,
        v11,
        v12,
        v13,
        v14);
    }
    TcpCompleteClientReceiveRequest(v6, 0LL, (__int64)SpinLock);
    ListIndex = PplpRetrieveListIndex(TcpReceiveRequestPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v6);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(v6, ListIndex);
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    TcpLeaveTcbDelivery(SpinLock, v5, 0);
  }
}
