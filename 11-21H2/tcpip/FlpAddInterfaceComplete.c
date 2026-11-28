/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C00A3FF8
 * Callers:
 *     FlpAddInterface @ 0x1C00A3EBC (FlpAddInterface.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C0092114 (FlpUninitializePacketProviderInterface.c)
 *     FlpAddSubInterfaceComplete @ 0x1C00A40F0 (FlpAddSubInterfaceComplete.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01B0EE8 (FlpDeleteInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B1640 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY **p_Signature; // r14
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v4; // rax
  int Blink; // edi
  _QWORD v7[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v8[6]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+70h] [rbp+27h] BYREF

  p_Signature = (_LIST_ENTRY **)&Entry[3].Signature;
  Flink = Entry[2].Linkage.Flink;
  v9[0] = Entry[2].Linkage.Blink;
  v9[1] = 0LL;
  v8[0] = FlAddSubInterfaceComplete;
  v8[1] = Entry[3].Linkage.Blink;
  v8[4] = (char *)Flink + 952;
  v8[3] = v9;
  v4 = Flink[2].Flink;
  v8[2] = Entry;
  v8[5] = (char *)Entry + 88;
  Blink = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink[2].Flink)(v8);
  if ( Blink == 259 )
  {
    KeWaitForSingleObject(&Flink[8], UserRequest, 0, 0, 0LL);
    Blink = (int)Flink[9].Blink;
  }
  if ( Blink < 0 )
  {
    FlpLogInterfaceBindFailure(LODWORD(Flink[59].Flink), WORD2(Flink[2].Flink[5].Blink), 8LL, (unsigned int)Blink);
LABEL_9:
    v7[0] = FlDeleteInterfaceComplete;
    v7[1] = Entry[3].Linkage.Blink;
    if ( ((unsigned int (__fastcall *)(_QWORD *))Flink[2].Flink[13].Blink->Blink[1].Flink)(v7) != 259 )
      FlpDeleteInterfaceComplete(Entry);
    HIDWORD(Flink[9].Blink) |= 8u;
    if ( HIDWORD(Flink[48].Flink) != 1 && _InterlockedDecrement((volatile signed __int32 *)&Flink[48].Flink + 1) != 1 )
      KeWaitForSingleObject(&Flink[48].Blink, UserRequest, 0, 0, 0LL);
    FlpUninitializePacketProviderInterface((__int64)Flink);
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Flink[4].Flink);
    return (unsigned int)Blink;
  }
  if ( Entry == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Entry[2].Linkage.Flink[12].Blink )
    Flink[13].Blink = *p_Signature;
  Blink = FlpAddSubInterfaceComplete(Entry);
  if ( Blink < 0 )
    goto LABEL_9;
  return (unsigned int)Blink;
}
