/*
 * XREFs of FlpDeleteInterface
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpDisableIsolationConfiguration
 *     FlUnbindAdapter
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpDeleteInterfaceComplete
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     PktMonClientComponentUnregister
 *     RtlAcquireWriteLock
 *     RtlReleaseScalableWriteLock
 */

void __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rsi
  _LIST_ENTRY *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rcx
  void (*v6)(); // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE v8; // [rsp+50h] [rbp-20h] BYREF

  Flink = Entry[2].Linkage.Flink;
  v3 = Flink[2].Flink;
  memset(&v8, 0, sizeof(v8));
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      (int)Flink[59].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      6,
      0);
  }
  RtlAcquireWriteLock((__int64)&Flink[2].Blink, &v8);
  LODWORD(Entry[1].Signature) |= 1u;
  RtlReleaseScalableWriteLock(v4, &v8);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  RtlAcquireWriteLock((__int64)&Flink[2].Blink, &v8);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[10].Blink, Entry, 0LL);
  RtlReleaseScalableWriteLock(v5, &v8);
  v6 = RawNlClientAddInterface;
  Signature = Entry[3].Signature;
  ((void (__fastcall *)(void (**)()))v3[13].Blink->Blink[2].Blink)(&v6);
  v6 = (void (*)())FlDeleteInterfaceComplete;
  Signature = (ULONG_PTR)Entry[3].Linkage.Blink;
  if ( ((unsigned int (__fastcall *)(void (**)()))v3[13].Blink->Blink[1].Flink)(&v6) != 259 )
  {
    FlpDeleteInterfaceComplete((__int64)Entry);
  }
  PktMonClientComponentUnregister(&Entry[4].Signature);
}
