/*
 * XREFs of TcpTcbSetReassembly
 * Callers:
 *     TcpOptionsForTcbAckSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyClearDsack
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbReassemblyRetrieveSegments
 *     TcpTcbReassemblySetDsack
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpComputeRtoTcb
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbAndTraceInternal
 */

void __fastcall TcpTcbSetReassembly(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // esi
  unsigned int LockArray_high; // ebp
  unsigned __int64 MicrosecondCount; // rax
  char v9; // dl
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  GUID v14; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 120) ^= (*(_DWORD *)(a1 + 120) ^ (16 * a2)) & 0x10;
  if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222703 & 8) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 536);
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REASSEMBLY_ENTRY, &v14, a1, v5, 0);
    }
    v3 = *(_QWORD *)(a1 + 944);
    if ( !*(_BYTE *)(v3 + 34)
      && 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit
      && *(_DWORD *)(v3 + 24) > (unsigned int)(4 * *(_DWORD *)(a1 + 168)) )
    {
      v6 = 1000;
      if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0x3E8 )
      {
        v6 = TcpComputeRtoTcb(a1);
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      *(_BYTE *)(*(_QWORD *)(a1 + 944) + 34LL) = 1;
      v9 = -127;
      v10 = MicrosecondCount / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 40LL) = v6 + MicrosecondCount / 0x3E8;
      *(_DWORD *)(*(_QWORD *)(a1 + 944) + 36LL) = *(_DWORD *)(a1 + 536)
                                                + (*(_DWORD *)(*(_QWORD *)(a1 + 944) + 24LL) >> 1);
      if ( !*(_DWORD *)(a1 + 1192) || (int)TcpQueryTimerTcb(a1, 129, v10) > v6 )
      {
        TcpStartTimerTcbAndTraceInternal(a1, v9, v6, v10, LockArray_high, 8);
      }
    }
  }
  else
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222703 & 8) != 0 )
    {
      v11 = *(_DWORD *)(a1 + 536);
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REASSEMBLY_EXIT, &v14, a1, v11, 0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 944) + 34LL) = 0;
    v4 = *(_DWORD *)(a1 + 816);
    if ( (v4 & 0x40) == 0 && (v4 & 0x80u) == 0 && (v4 & 0x200) == 0 )
    {
      *(_DWORD *)(a1 + 1192) = 0;
      if ( dword_1C021B774 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222702 & 8) != 0 )
        {
          LODWORD(v13) = 0;
          LODWORD(v12) = 8;
          *(_QWORD *)v14.Data4 = 0LL;
          *(_QWORD *)&v14.Data1 = a1;
          McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v14, a1, v12, v13);
        }
      }
    }
  }
}
