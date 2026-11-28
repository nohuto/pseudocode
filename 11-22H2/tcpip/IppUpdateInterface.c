/*
 * XREFs of IppUpdateInterface @ 0x1C0092DB0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C018A5C8 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C017DB04 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C017F0AC (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C017F644 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C017F728 (IppStopForwarding.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C017FA58 (IppUpdateInterfaceIdentifier.c)
 *     McTemplateK0qqqqqqqqqqq_EtwWriteTransfer @ 0x1C017FE84 (McTemplateK0qqqqqqqqqqq_EtwWriteTransfer.c)
 *     IppResetNeighborsAtDpc @ 0x1C01815B0 (IppResetNeighborsAtDpc.c)
 */

void __fastcall IppUpdateInterface(
        __int64 a1,
        int a2,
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
  char *v15; // rbx
  void (*v16)(void); // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // rcx
  char v21; // al
  char v22; // al
  char v23; // cl
  char v24; // al
  char v25; // al
  unsigned int v26; // esi

  v14 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( a2 != -1 && *(_DWORD *)(a1 + 320) != a2 )
    *(_DWORD *)(a1 + 320) = a2;
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      v16 = *(void (**)(void))(v14 + 152);
    else
      v16 = *(void (**)(void))(v14 + 160);
    v16();
  }
  if ( a4 != -1 && ((*(unsigned __int8 *)(a1 + 408) >> 3) & 1) != (a4 != 0) )
  {
    *(_BYTE *)(a1 + 408) = *(_BYTE *)(a1 + 408) & 0xF7 | (a4 != 0 ? 8 : 0);
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v18 = v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1);
    v19 = 1;
    v20 = v18 >> 8;
    if ( (_DWORD)v20 != -1 )
      v19 = v20 + 1;
    IppTimerUpdateNextExpirationTick(v20, v19);
  }
  v15 = (char *)(a1 + 408);
  if ( (*(_BYTE *)(a1 + 409) & 8) == 0 || (*v15 & 2) != 0 )
    IppUpdateInterfaceConfigurationFlags(a1, a5, a6, 0, 1);
  if ( a7 != -1 && (((unsigned __int8)*v15 >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange(a1, 0, 0, 0, (~*v15 & 0x10 | 0x40u) >> 4);
  }
  if ( a8 != -1 && (((unsigned __int8)*v15 >> 5) & 1) != (a8 != 0) )
  {
    *v15 = *v15 & 0xDF | (a8 != 0 ? 0x20 : 0);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL), 1u);
  }
  if ( a9 != -1 && (((unsigned __int8)*v15 >> 6) & 1) != (a9 != 0) )
  {
    v21 = *v15 & 0xBF | (a9 != 0 ? 0x40 : 0);
    *v15 = v21;
    IppNotifyInterfaceChange(a1, 0, 0, 0, ((unsigned __int8)~v21 >> 6) | 6);
  }
  if ( a10 != -1 )
  {
    v22 = *(_BYTE *)(a1 + 410);
    v23 = v22 & 8;
    if ( a10 )
    {
      if ( !v23 )
      {
        *(_BYTE *)(a1 + 410) = v22 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v23 )
    {
      *(_BYTE *)(a1 + 410) = v22 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
    }
  }
  if ( a11 != -1 )
  {
    v24 = *v15;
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
    *v15 = v25;
    IppResetNeighborsAtDpc(a1);
  }
LABEL_12:
  if ( a12 != -1 )
    IppUpdateInterfaceIdentifier(a1);
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 412) & 2) != 0) && (byte_1C0221745 & 2) != 0 )
  {
    v26 = (unsigned __int8)*v15;
    McTemplateK0qqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (v26 >> 4) & 1,
      (*(unsigned __int8 *)(a1 + 410) >> 3) & 1,
      *(_DWORD *)(a1 + 8),
      (v26 & 2) != 0,
      (v26 & 8) != 0,
      (v26 & 0x10) != 0,
      (*(_BYTE *)(a1 + 410) & 8) != 0,
      v26 >> 7,
      (v26 & 4) != 0,
      (v26 & 0x20) != 0,
      (v26 & 0x40) != 0,
      **(_DWORD **)a1,
      *(_WORD *)(v14 + 28));
  }
}
