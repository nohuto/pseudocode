/*
 * XREFs of IppRestartDad @ 0x1C009BB74
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     IppReconnectAddresses @ 0x1C009BF64 (IppReconnectAddresses.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009BB24 (IppScheduleActiveReferenceProcessing.c)
 *     IppInterfaceDadEnabled @ 0x1C009BCE0 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C009BD04 (IppStartUnicastAddressTimer.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00AA110 (IppTraceDadStateChangeEvent.c)
 *     IppProcessDadCompletion @ 0x1C00C5EAC (IppProcessDadCompletion.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  __int64 *v8; // rdx
  __int64 result; // rax
  bool v10; // zf
  __int64 v11; // r9
  __int64 v12; // [rsp+28h] [rbp-60h]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1C0219084 & 0x20) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_DAD_STARTED,
          MEMORY[0xFFFFF78000000008],
          *(_DWORD *)(v2 + 8),
          *(const char **)(v6 + 8),
          v12,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          **(_DWORD **)v2);
    }
    else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_DAD_STARTED,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        *(_DWORD *)(v2 + 8),
        *(const char **)(v6 + 8),
        v12,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        **(_DWORD **)v2);
    }
  }
  v8 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v8 != v8 )
    TtStopTimer(*(_QWORD *)(v2 + 712), v8);
  if ( (*(_BYTE *)(v2 + 408) & 1) != 0 )
  {
    v11 = 6LL;
    goto LABEL_14;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 19796) )
  {
    v11 = 7LL;
LABEL_14:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v7, v5, v11);
  }
  if ( *(_DWORD *)(v2 + 40) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0LL, 12, 1);
    v10 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 500) + 1;
    if ( v10 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2LL, 1LL);
    }
    return IppStartUnicastAddressTimer(v2, a1, (unsigned int)v7);
  }
  return result;
}
