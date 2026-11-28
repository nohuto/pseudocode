/*
 * XREFs of FlpAddInterfaceComplete @ 0x1C008CF50
 * Callers:
 *     FlpAddInterface @ 0x1C008CE00 (FlpAddInterface.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1C008A4DC (FlpUninitializePacketProviderInterface.c)
 *     FlpAddSubInterfaceComplete @ 0x1C008D054 (FlpAddSubInterfaceComplete.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01BC6E0 (FlpDeleteInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01BCE38 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Signature; // r14
  _LIST_ENTRY *v4; // rax
  int Blink; // edi
  _QWORD v7[2]; // [rsp+38h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v9[6]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v10[2]; // [rsp+90h] [rbp+27h] BYREF

  Flink = Entry[2].Linkage.Flink;
  p_Signature = (_LIST_ENTRY **)&Entry[3].Signature;
  v9[2] = Entry;
  v10[0] = Entry[2].Linkage.Blink;
  v10[1] = 0LL;
  v9[0] = FlAddSubInterfaceComplete;
  v9[1] = Entry[3].Linkage.Blink;
  v9[4] = Flink + 60;
  v9[3] = v10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = Flink[2].Flink;
  v9[5] = (char *)Entry + 88;
  Blink = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink[2].Flink)(v9);
  if ( Blink == 259 )
  {
    KeWaitForSingleObject(&Flink[8], UserRequest, 0, 0, 0LL);
    Blink = (int)Flink[9].Blink;
  }
  if ( Blink < 0 )
  {
    FlpLogInterfaceBindFailure(LODWORD(Flink[59].Blink), WORD2(Flink[2].Flink[5].Blink), 8LL, (unsigned int)Blink);
LABEL_9:
    v7[0] = FlDeleteInterfaceComplete;
    v7[1] = Entry[3].Linkage.Blink;
    if ( ((unsigned int (__fastcall *)(_QWORD *))Flink[2].Flink[13].Blink->Blink[1].Flink)(v7) != 259 )
      FlpDeleteInterfaceComplete(Entry);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Flink[2].Blink, &LockHandle);
    while ( LODWORD(Flink[3].Flink) )
      ;
    HIDWORD(Flink[9].Blink) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( HIDWORD(Flink[48].Blink) != 1 && _InterlockedDecrement((volatile signed __int32 *)&Flink[48].Blink + 1) != 1 )
      KeWaitForSingleObject(&Flink[49], UserRequest, 0, 0, 0LL);
    FlpUninitializePacketProviderInterface((__int64)Flink);
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Flink[5].Blink);
    return (unsigned int)Blink;
  }
  if ( Entry == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Entry[2].Linkage.Flink[13].Flink )
    Flink[14].Flink = *p_Signature;
  Blink = FlpAddSubInterfaceComplete(Entry);
  if ( Blink < 0 )
    goto LABEL_9;
  return (unsigned int)Blink;
}
