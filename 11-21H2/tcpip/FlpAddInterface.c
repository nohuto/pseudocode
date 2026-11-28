/*
 * XREFs of FlpAddInterface @ 0x1C00A3EBC
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlPktMonRegisterInterface @ 0x1C00994C8 (FlPktMonRegisterInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C00A3FF8 (FlpAddInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B1640 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpAddInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v3; // rsi
  _DWORD *p_Blink; // r14
  int Blink; // ebp
  _LIST_ENTRY **v6; // r15
  __int128 v7; // xmm6
  _LIST_ENTRY *v8; // rcx
  int v9; // esi
  _QWORD v11[6]; // [rsp+40h] [rbp-58h] BYREF

  Flink = Entry[2].Linkage.Flink;
  v3 = Flink[2].Flink;
  p_Blink = &Flink[61].Blink;
  Blink = (int)Flink[61].Blink;
  v6 = &Entry[3].Linkage.Blink;
  v7 = *(_OWORD *)((char *)&Flink[80].Blink + 4);
  v11[0] = FlAddSubInterfaceComplete;
  v8 = v3[13].Blink->Flink;
  v11[3] = (char *)Entry + 56;
  v11[1] = v8;
  v11[2] = Entry;
  v11[4] = (char *)Flink + 984;
  v11[5] = v6;
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      Flink[59].Flink,
      WORD2(Flink[2].Flink[5].Blink),
      4,
      0);
  *p_Blink = Entry[3].Linkage.Flink;
  HIDWORD(Flink[61].Blink) = HIDWORD(Entry[3].Linkage.Flink);
  *(_LIST_ENTRY *)((char *)Flink + 1292) = Entry[4].Linkage;
  v9 = ((__int64 (__fastcall *)(_QWORD *))v3[13].Blink->Blink->Blink)(v11);
  if ( v9 == 259 )
  {
    KeWaitForSingleObject(&Flink[8], UserRequest, 0, 0, 0LL);
    v9 = (int)Flink[9].Blink;
  }
  HIDWORD(Flink[61].Blink) = 0;
  *p_Blink = Blink;
  *(_OWORD *)((char *)&Flink[80].Blink + 4) = v7;
  if ( v9 < 0 )
  {
    FlpLogInterfaceBindFailure(LODWORD(Flink[59].Flink), WORD2(Flink[2].Flink[5].Blink), 7LL, (unsigned int)v9);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&Entry[1]);
    if ( Entry == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Entry[2].Linkage.Flink[12].Blink )
      Flink[13].Flink = *v6;
    v9 = FlpAddInterfaceComplete(Entry);
  }
  FlPktMonRegisterInterface((__int64)Entry);
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      Flink[59].Flink,
      WORD2(Flink[2].Flink[5].Blink),
      5,
      v9);
  return (unsigned int)v9;
}
