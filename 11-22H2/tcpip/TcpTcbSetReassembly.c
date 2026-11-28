/*
 * XREFs of TcpTcbSetReassembly @ 0x1C002D5BC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF08 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpOptionsForTcbAckSend @ 0x1C002D3C0 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BDCE8 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00BE2A0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0152BC4 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0152C04 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0152D20 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C002933C (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcb @ 0x1C0029410 (TcpComputeRtoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbSetReassembly(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // esi
  unsigned int LockArray_high; // ebp
  unsigned __int64 MicrosecondCount; // rax
  char v8; // dl
  unsigned __int64 v9; // r9
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 120) ^= (*(_DWORD *)(a1 + 120) ^ (16 * a2)) & 0x10;
  if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221743 & 8) != 0 )
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_ENTRY,
        (unsigned int)&v11,
        a1,
        *(_DWORD *)(a1 + 536),
        0,
        a1,
        0LL);
    v3 = *(_QWORD *)(a1 + 944);
    if ( !*(_BYTE *)(v3 + 34)
      && 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit
      && *(_DWORD *)(v3 + 24) > (unsigned int)(4 * *(_DWORD *)(a1 + 168)) )
    {
      v5 = 1000;
      if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0x3E8 )
        v5 = TcpComputeRtoTcb(a1);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
      *(_BYTE *)(*(_QWORD *)(a1 + 944) + 34LL) = 1;
      v8 = -127;
      v9 = MicrosecondCount / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 40LL) = v5 + MicrosecondCount / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 36LL) = *(_DWORD *)(a1 + 536)
                                                + (*(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) >> 1);
      if ( !*(_DWORD *)(a1 + 1192) || (int)TcpQueryTimerTcb(a1, 129, v9) > v5 )
        TcpStartTimerTcbAndTraceInternal(a1, v8, v5, v9, LockArray_high, 8);
    }
  }
  else
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221743 & 8) != 0 )
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)&v11,
        a1,
        *(_DWORD *)(a1 + 536),
        0,
        a1,
        0LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 944) + 34LL) = 0;
    v4 = *(_DWORD *)(a1 + 816);
    if ( (v4 & 0x40) == 0 && (v4 & 0x80u) == 0 && (v4 & 0x200) == 0 )
    {
      *(_DWORD *)(a1 + 1192) = 0;
      if ( dword_1C021A774 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221742 & 8) != 0 )
        {
          LODWORD(v10) = 0;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_STOP_TIMER,
            (unsigned int)&v11,
            a1,
            8,
            v10,
            a1,
            0LL);
        }
      }
    }
  }
}
