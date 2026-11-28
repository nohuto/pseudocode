/*
 * XREFs of TcpDeliverFinToClient @ 0x1C004A920
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpAllowFin @ 0x1C004A730 (TcpAllowFin.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C00023E4 (TcpFlushRequestReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0146B64 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpDeliverFinToClient(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  int v3; // eax
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rcx
  int v6; // [rsp+60h] [rbp-58h]
  int v7; // [rsp+70h] [rbp-48h] BYREF
  char v8; // [rsp+78h] [rbp-40h] BYREF
  __int128 v9; // [rsp+79h] [rbp-3Fh]
  _QWORD v10[2]; // [rsp+90h] [rbp-28h] BYREF

  v9 = 0LL;
  if ( (*((_DWORD *)SpinLock + 29) & 0x200000) == 0 )
  {
    if ( SpinLock[71] || (v2 = SpinLock[83]) != 0 && *(_QWORD *)(v2 + 8) )
      TcpFlushRequestReceive(SpinLock);
    v3 = *((_DWORD *)SpinLock + 29);
    if ( (v3 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v3 | 0x100;
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221743 & 1) != 0 )
      {
        v6 = *((_DWORD *)SpinLock + 134);
        v10[1] = 0LL;
        v10[0] = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v10,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock + 48,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          v6);
      }
      *((_DWORD *)SpinLock + 29) |= 0x200000u;
      v8 = 0;
      SpinLock[70] = (KSPIN_LOCK)&v8;
      KeReleaseSpinLock(SpinLock, 2u);
      v4 = SpinLock[11];
      v5 = SpinLock[12];
      v7 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v4 + 8))(v5, &v7);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      TcpLeaveTcbDelivery((unsigned int *)SpinLock, SpinLock + 70);
      if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
        TcpShutdownTcb((unsigned int *)SpinLock, 0, 0, 0);
    }
  }
}
