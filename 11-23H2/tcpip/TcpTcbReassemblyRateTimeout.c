/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C01534A0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C002937C (TcpQueryTimerTcb.c)
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0146654 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0153384 (TcpTcbReassemblyEmptyList.c)
 */

void __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // r10d
  char v7; // dl
  int TimerTcb; // eax
  int v9; // [rsp+20h] [rbp-48h]
  unsigned __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 944);
  v5 = MicrosecondCount / 0x3E8;
  if ( (int)(*(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8) <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 168))
      || *(_DWORD *)(a1 + 536) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      TcpTcbSetReassembly(a1, 1u);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222703 & 4) != 0 )
      {
        v9 = *(_DWORD *)(a1 + 128);
        v10 = (unsigned __int64)a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          (const GUID *)&v10,
          a1,
          v9);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 944) + 34LL) = 0;
    }
  }
  else
  {
    v6 = 2 * (*(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8);
    v7 = -127;
    if ( !*(_DWORD *)(a1 + 1192) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v5), TimerTcb > v6) )
      TcpStartTimerTcbAndTraceInternal(a1, v7, v6, v5, LockArray_high, 8);
  }
}
