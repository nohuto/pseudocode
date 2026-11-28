/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C01409C4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpQueryTimerTcb @ 0x1C00B10C8 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 */

void __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // r10d
  __int64 v7; // rdx
  int TimerTcb; // eax
  int v9; // [rsp+20h] [rbp-48h]
  GUID v10; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 840);
  v5 = MicrosecondCount / 0x3E8;
  v6 = *(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8;
  if ( v6 <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 164))
      || *(_DWORD *)(a1 + 432) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      TcpTcbSetReassembly(a1, 1);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 4) != 0 )
      {
        *(_QWORD *)v10.Data4 = 0LL;
        v9 = *(_DWORD *)(a1 + 124);
        *(_QWORD *)&v10.Data1 = a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          &v10,
          a1,
          v9,
          0,
          L"Large backlog/Slow progress",
          0);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 840) + 34LL) = 0;
    }
  }
  else
  {
    v7 = 129LL;
    if ( !*(_DWORD *)(a1 + 1168) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v5), TimerTcb > 2 * v6) )
      TcpStartTimerTcbAndTraceInternal(a1, v7, 2 * v6, v5, LockArray_high, 8);
  }
}
