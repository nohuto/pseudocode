/*
 * XREFs of TcpTcbSetReassembly @ 0x1C00743E4
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0074214 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B1C3C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B1FB0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0140864 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01409C4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpQueryTimerTcb @ 0x1C00B10C8 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  __int16 v3; // cx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // esi
  unsigned int LockArray_high; // ebp
  unsigned __int64 MicrosecondCount; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_WORD *)(a1 + 120) & 0xFFEF | (16 * (a2 & 1));
  *(_WORD *)(a1 + 120) = v3;
  if ( (v3 & 0x10) != 0 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 8) != 0 )
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_ENTRY,
        (unsigned int)&v12,
        a1,
        *(_DWORD *)(a1 + 432),
        0,
        a1,
        0LL);
    v4 = *(_QWORD *)(a1 + 840);
    if ( !*(_BYTE *)(v4 + 34)
      && 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit
      && *(_DWORD *)(v4 + 24) > (unsigned int)(4 * *(_DWORD *)(a1 + 164)) )
    {
      v6 = 1000;
      if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0x3E8 )
        v6 = TcpComputeRtoTcb(a1);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      *(_BYTE *)(*(_QWORD *)(a1 + 840) + 34LL) = 1;
      v9 = 129LL;
      v10 = MicrosecondCount / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(a1 + 840) + 40LL) = v6 + MicrosecondCount / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(a1 + 840) + 36LL) = *(_DWORD *)(a1 + 432)
                                                + (*(_DWORD *)(*(_QWORD *)(a1 + 840) + 24LL) >> 1);
      if ( !*(_DWORD *)(a1 + 1168) || (int)TcpQueryTimerTcb(a1, 129LL, (unsigned int)v10) > v6 )
        TcpStartTimerTcbAndTraceInternal(a1, v9, v6, v10, LockArray_high, 8);
    }
  }
  else
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 8) != 0 )
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)&v12,
        a1,
        *(_DWORD *)(a1 + 432),
        0,
        a1,
        0LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 840) + 34LL) = 0;
    v5 = *(_DWORD *)(a1 + 712);
    if ( (v5 & 0x40) == 0 && (v5 & 0x80u) == 0 && (v5 & 0x200) == 0 )
    {
      *(_DWORD *)(a1 + 1168) = 0;
      if ( dword_1C02117B4 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 8) != 0 )
        {
          LODWORD(v11) = 0;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_STOP_TIMER,
            (unsigned int)&v12,
            a1,
            8,
            v11,
            a1,
            0LL);
        }
      }
    }
  }
}
