/*
 * XREFs of IppUpdateInterface @ 0x1C009B200
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C017CD98 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C009B6BC (IppUpdateInterfaceConfigurationFlags.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01702A4 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C0171CB4 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0171D98 (IppStopForwarding.c)
 *     IppUpdateFlPacketFilter @ 0x1C0171F74 (IppUpdateFlPacketFilter.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C01720C4 (IppUpdateInterfaceIdentifier.c)
 *     McTemplateK0qqqqqqqqqqq_EtwWriteTransfer @ 0x1C01724F4 (McTemplateK0qqqqqqqqqqq_EtwWriteTransfer.c)
 *     IppResetNeighborsAtDpc @ 0x1C017397C (IppResetNeighborsAtDpc.c)
 */

void __fastcall IppUpdateInterface(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  __int64 v14; // rdi
  void (*v15)(void); // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned __int64 v19; // rcx
  char v20; // al
  char v21; // al
  char v22; // cl
  bool v23; // zf
  char v24; // al
  char v25; // al
  unsigned int v26; // esi

  v14 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( a2 != -1 && *(_DWORD *)(a1 + 320) != a2 )
    *(_DWORD *)(a1 + 320) = a2;
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      v15 = *(void (**)(void))(v14 + 152);
    else
      v15 = *(void (**)(void))(v14 + 160);
    v15();
  }
  if ( a4 != -1 )
  {
    a2 = *(unsigned __int8 *)(a1 + 408);
    if ( ((a2 >> 3) & 1) != (a4 != 0) )
    {
      *(_BYTE *)(a1 + 408) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
      v16 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v17 = v16 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v16) >> 1);
      v18 = 1;
      v19 = v17 >> 8;
      if ( (_DWORD)v19 != -1 )
        v18 = v19 + 1;
      IppTimerUpdateNextExpirationTick(v19, v18);
    }
  }
  if ( (*(_BYTE *)(a1 + 409) & 8) == 0 || (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    LOBYTE(a2) = a5;
    IppUpdateInterfaceConfigurationFlags(a1, a2, a6, 0, 1);
  }
  if ( a7 != -1 && ((*(unsigned __int8 *)(a1 + 408) >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange(a1, 0, 0, 0, (~*(_BYTE *)(a1 + 408) & 0x10 | 0x40u) >> 4);
  }
  if ( a8 != -1 && ((*(unsigned __int8 *)(a1 + 408) >> 5) & 1) != (a8 != 0) )
  {
    *(_BYTE *)(a1 + 408) = *(_BYTE *)(a1 + 408) & 0xDF | (a8 != 0 ? 0x20 : 0);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL), 1u);
  }
  if ( a9 != -1 && ((*(unsigned __int8 *)(a1 + 408) >> 6) & 1) != (a9 != 0) )
  {
    v20 = *(_BYTE *)(a1 + 408) & 0xBF | (a9 != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 408) = v20;
    IppNotifyInterfaceChange(a1, 0, 0, 0, ((unsigned __int8)~v20 >> 6) | 6);
  }
  if ( a10 != -1 )
  {
    v21 = *(_BYTE *)(a1 + 410);
    v22 = v21 & 8;
    if ( a10 )
    {
      if ( !v22 )
      {
        *(_BYTE *)(a1 + 410) = v21 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v22 )
    {
      v23 = (*(_DWORD *)(a1 + 444))-- == 1;
      *(_BYTE *)(a1 + 410) = v21 & 0xF7;
      if ( v23 )
        IppUpdateFlPacketFilter(a1, 0LL, 0LL);
    }
  }
  if ( a11 != -1 )
  {
    v24 = *(_BYTE *)(a1 + 408);
    if ( a11 )
    {
      if ( v24 < 0 )
        goto LABEL_12;
      v25 = v24 | 0x80;
    }
    else
    {
      if ( v24 >= 0 )
        goto LABEL_12;
      v25 = v24 & 0x7F;
    }
    *(_BYTE *)(a1 + 408) = v25;
    IppResetNeighborsAtDpc(a1);
  }
LABEL_12:
  if ( a12 != -1 )
    IppUpdateInterfaceIdentifier(a1);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && (byte_1C0219085 & 2) != 0 )
  {
    v26 = *(unsigned __int8 *)(a1 + 408);
    McTemplateK0qqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (v26 >> 4) & 1,
      (*(unsigned __int8 *)(a1 + 410) >> 3) & 1,
      *(_DWORD *)(a1 + 8),
      (v26 & 2) != 0,
      (v26 & 8) != 0,
      (v26 & 0x10) != 0,
      (*(_BYTE *)(a1 + 410) & 8) != 0,
      *(_BYTE *)(a1 + 408) >> 7,
      (*(_BYTE *)(a1 + 408) & 4) != 0,
      (v26 & 0x20) != 0,
      (v26 & 0x40) != 0,
      **(_DWORD **)a1,
      *(_WORD *)(v14 + 28));
  }
}
