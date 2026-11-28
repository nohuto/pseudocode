/*
 * XREFs of FlpDeleteInterface @ 0x1C00923AC
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00A3D88 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01B5890 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C00706C4 (RtlAcquireWriteLock.c)
 *     PktMonClientComponentUnregister @ 0x1C0099770 (PktMonClientComponentUnregister.c)
 *     Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74 (Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     RtlReleaseScalableWriteLock @ 0x1C012818C (RtlReleaseScalableWriteLock.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01B0EE8 (FlpDeleteInterfaceComplete.c)
 */

__int64 __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _RTL_DYNAMIC_HASH_TABLE *Flink; // rdi
  _QWORD *Directory; // r14
  __int64 v4; // rcx
  __int64 v5; // rcx
  void (*v7)(); // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR Signature; // [rsp+48h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+50h] [rbp-20h] BYREF

  Flink = (_RTL_DYNAMIC_HASH_TABLE *)Entry[2].Linkage.Flink;
  Directory = Flink->Directory;
  memset(&v9, 0, sizeof(v9));
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      Flink[23].NonEmptyBuckets,
      *((_WORD *)Flink->Directory + 46),
      6,
      0);
  if ( (unsigned int)Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled() )
  {
    RtlAcquireWriteLock((__int64)&Flink[1], &v9);
    LODWORD(Entry[1].Signature) |= 1u;
    RtlReleaseScalableWriteLock(v4, &v9);
  }
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  RtlAcquireWriteLock((__int64)&Flink[1], &v9);
  RtlRemoveEntryHashTable(Flink + 4, Entry, 0LL);
  RtlReleaseScalableWriteLock(v5, &v9);
  v7 = RawNlClientAddInterface;
  Signature = Entry[3].Signature;
  (*(void (__fastcall **)(void (**)()))(*(_QWORD *)(Directory[27] + 8LL) + 40LL))(&v7);
  v7 = (void (*)())FlDeleteInterfaceComplete;
  Signature = (ULONG_PTR)Entry[3].Linkage.Blink;
  if ( (*(unsigned int (__fastcall **)(void (**)()))(*(_QWORD *)(Directory[27] + 8LL) + 16LL))(&v7) != 259 )
    FlpDeleteInterfaceComplete(Entry);
  return PktMonClientComponentUnregister(&Entry[4].Signature);
}
