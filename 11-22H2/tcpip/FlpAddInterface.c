/*
 * XREFs of FlpAddInterface @ 0x1C008C680
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlpAddInterfaceComplete @ 0x1C008C7D0 (FlpAddInterfaceComplete.c)
 *     FlPktMonRegisterInterface @ 0x1C0090034 (FlPktMonRegisterInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01BBF88 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpAddInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v3; // rsi
  _LIST_ENTRY *v4; // r15
  int v5; // r12d
  _LIST_ENTRY **p_Blink; // rbp
  _LIST_ENTRY v7; // xmm6
  _LIST_ENTRY **v8; // r14
  _LIST_ENTRY *v9; // rcx
  int Blink; // esi
  _QWORD v12[6]; // [rsp+40h] [rbp-58h] BYREF

  Flink = Entry[2].Linkage.Flink;
  v3 = Flink[2].Flink;
  v4 = Flink + 62;
  v5 = (int)Flink[62].Flink;
  p_Blink = &Entry[3].Linkage.Blink;
  v7 = *(_LIST_ENTRY *)((char *)&Flink[81] + 4);
  v12[0] = FlAddSubInterfaceComplete;
  v8 = &Flink[59].Blink;
  v9 = v3[13].Blink->Flink;
  v12[3] = (char *)Entry + 56;
  v12[1] = v9;
  v12[2] = Entry;
  v12[4] = Flink + 62;
  v12[5] = p_Blink;
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)v8,
      WORD2(Flink[2].Flink[5].Blink),
      4,
      0);
  LODWORD(v4->Flink) = Entry[3].Linkage.Flink;
  HIDWORD(Flink[62].Flink) = HIDWORD(Entry[3].Linkage.Flink);
  *(_LIST_ENTRY *)((char *)Flink + 1300) = Entry[4].Linkage;
  Blink = ((__int64 (__fastcall *)(_QWORD *))v3[13].Blink->Blink->Blink)(v12);
  if ( Blink == 259 )
  {
    KeWaitForSingleObject(&Flink[8], UserRequest, 0, 0, 0LL);
    Blink = (int)Flink[9].Blink;
  }
  HIDWORD(Flink[62].Flink) = 0;
  LODWORD(v4->Flink) = v5;
  *(_LIST_ENTRY *)((char *)Flink + 1300) = v7;
  if ( Blink < 0 )
  {
    FlpLogInterfaceBindFailure(*(unsigned int *)v8, WORD2(Flink[2].Flink[5].Blink), 7LL, (unsigned int)Blink);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[1]);
    if ( Entry == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Entry[2].Linkage.Flink[13].Flink )
      Flink[13].Blink = *p_Blink;
    Blink = FlpAddInterfaceComplete(Entry);
  }
  FlPktMonRegisterInterface(Entry);
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)v8,
      WORD2(Flink[2].Flink[5].Blink),
      5,
      Blink);
  return (unsigned int)Blink;
}
