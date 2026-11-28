/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C0043CA4
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0043EC4 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v3; // r13
  int v6; // ecx
  bool v8; // zf
  int v9; // eax
  KSPIN_LOCK v10; // r15
  KSPIN_LOCK v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  char v16; // al
  char v17; // [rsp+40h] [rbp-39h]
  __int128 v18; // [rsp+70h] [rbp-9h] BYREF
  char v19; // [rsp+80h] [rbp+7h] BYREF
  __int128 v20; // [rsp+81h] [rbp+8h]

  v3 = (PKSPIN_LOCK)(SpinLock + 114);
  v6 = SpinLock[29];
  v20 = 0LL;
  if ( a2 == v3 )
    v8 = (v6 & 0x200000) == 0;
  else
    v8 = (v6 & 0x400000) == 0;
  if ( v8 )
  {
    if ( a2[1] )
    {
      v9 = 0x200000;
      if ( a2 != v3 )
        v9 = 0x400000;
      SpinLock[29] = v6 | v9;
      v10 = a2[1];
      *a2 = (KSPIN_LOCK)&v19;
      v19 = 0;
      do
      {
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v3 )
        {
          SpinLock[294] = 0;
          if ( dword_1C02117B4 )
          {
            if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0 )
            {
              v18 = 0LL;
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v18 = (unsigned __int64)SpinLock;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_STOP_TIMER,
                  (unsigned int)&v18,
                  (_DWORD)SpinLock,
                  3,
                  0);
              }
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        do
        {
          v11 = v10;
          v12 = a3;
          v10 = *(_QWORD *)(v10 + 56);
          v13 = *(_QWORD *)(v11 + 40);
          if ( v13 )
            v12 = 0;
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
          {
            v18 = 0LL;
            if ( (byte_1C0219083 & 8) != 0 )
            {
              v17 = *(_QWORD *)(v11 + 32);
              v18 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)&v18,
                (_DWORD)SpinLock,
                (char)a2,
                v11,
                v13,
                0,
                v17,
                v12,
                0,
                0,
                0);
            }
          }
          TcpCompleteClientReceiveRequest(v11, v12, SpinLock);
          v14 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v15 = v14 + TcpReceiveRequestPool + 64;
          if ( !*(_BYTE *)(v15 + 112) )
            PplpLazyInitializeLookasideList(TcpReceiveRequestPool, v14 + TcpReceiveRequestPool + 64);
          ++*(_DWORD *)(v15 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v15) >= *(_WORD *)(v15 + 16) )
          {
            ++*(_DWORD *)(v15 + 32);
            (*(void (__fastcall **)(KSPIN_LOCK, unsigned __int64))(v15 + 56))(v11, v15);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, (PSLIST_ENTRY)v11);
          }
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v10 = a2[1];
        v3 = (PKSPIN_LOCK)(SpinLock + 114);
      }
      while ( v10 );
      TcpLeaveTcbDelivery(SpinLock, a2, 1);
    }
  }
  else
  {
    v16 = *(_BYTE *)*a2;
    if ( (v16 & 4) == 0 )
    {
      *(_BYTE *)*a2 = v16 | 4;
      *(_DWORD *)(*a2 + 12) = a3;
    }
  }
}
