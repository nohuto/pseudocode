/*
 * XREFs of FlpDeleteInterface @ 0x1C008A6D4
 * Callers:
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C008C188 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01C11A0 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C004D680 (RtlAcquireWriteLock.c)
 *     PktMonClientComponentUnregister @ 0x1C0090F08 (PktMonClientComponentUnregister.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     RtlReleaseScalableWriteLock @ 0x1C013C958 (RtlReleaseScalableWriteLock.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01BC6E0 (FlpDeleteInterfaceComplete.c)
 */

__int64 __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rsi
  _LIST_ENTRY *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rcx
  void (*v7)(); // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+50h] [rbp-20h] BYREF

  Flink = Entry[2].Linkage.Flink;
  v3 = Flink[2].Flink;
  memset(&v9, 0, sizeof(v9));
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      Flink[59].Blink,
      WORD2(Flink[2].Flink[5].Blink),
      6,
      0);
  RtlAcquireWriteLock((__int64)&Flink[2].Blink, &v9);
  LODWORD(Entry[1].Signature) |= 1u;
  RtlReleaseScalableWriteLock(v4, &v9);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  RtlAcquireWriteLock((__int64)&Flink[2].Blink, &v9);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Flink[10].Blink, Entry, 0LL);
  RtlReleaseScalableWriteLock(v5, &v9);
  v7 = RawNlClientAddInterface;
  Signature = Entry[3].Signature;
  ((void (__fastcall *)(void (**)()))v3[13].Blink->Blink[2].Blink)(&v7);
  v7 = (void (*)())FlDeleteInterfaceComplete;
  Signature = (ULONG_PTR)Entry[3].Linkage.Blink;
  if ( ((unsigned int (__fastcall *)(void (**)()))v3[13].Blink->Blink[1].Flink)(&v7) != 259 )
    FlpDeleteInterfaceComplete(Entry);
  return PktMonClientComponentUnregister(&Entry[4].Signature);
}
