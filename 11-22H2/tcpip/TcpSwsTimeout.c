/*
 * XREFs of TcpSwsTimeout @ 0x1C014AE50
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00DBF9E (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-58h]
  int v3; // [rsp+30h] [rbp-48h]
  int v4; // [rsp+38h] [rbp-40h]
  GUID v5; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 816) &= ~0x40u;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221742 & 0x20) != 0 )
  {
    v4 = 0;
    v3 = 0;
    v2 = 0;
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqpqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SWS_AVOIDANCE_END,
      &v5,
      a1,
      v2,
      0LL,
      v3,
      v4,
      0LL);
  }
  *(_DWORD *)(a1 + 116) |= 0x84000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
