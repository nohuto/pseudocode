/*
 * XREFs of ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800869DC
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 *     AppXReleaseAppXContext @ 0x1800869B0 (AppXReleaseAppXContext.c)
 *     ??1?$AutoPtr@U_APPX_PROCESS_CONTEXT@@$1?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x18015EB54 (--1-$AutoPtr@U_APPX_PROCESS_CONTEXT@@$1-AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU1@@Z@.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180164B00 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

void __fastcall CreateProcessExtensions::ReleaseAppXContext(volatile signed __int32 *P)
{
  __int64 v2; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rdx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx

  if ( P && _InterlockedExchangeAdd(P + 12, 0xFFFFFFFF) == 1 )
  {
    v2 = *(_QWORD *)P;
    if ( *(_QWORD *)P )
    {
      if ( *(_QWORD *)v2 )
        Common::GlobalHeap::Free(*(PVOID *)v2);
      v3 = *(void **)(v2 + 8);
      if ( v3 )
        Common::GlobalHeap::Free(v3);
      Common::GlobalHeap::Free((PVOID)v2);
    }
    v4 = (void *)*((_QWORD *)P + 1);
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    v5 = (void *)*((_QWORD *)P + 2);
    if ( v5 )
      Common::GlobalHeap::Free(v5);
    v6 = (void *)*((_QWORD *)P + 3);
    if ( v6 )
      Common::GlobalHeap::Free(v6);
    v7 = (void *)*((_QWORD *)P + 7);
    if ( v7 )
    {
      NtClose(v7);
      *((_QWORD *)P + 7) = 0LL;
    }
    v8 = (void *)*((_QWORD *)P + 8);
    if ( v8 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
      *((_QWORD *)P + 8) = 0LL;
    }
    v9 = (void *)*((_QWORD *)P + 11);
    if ( v9 )
      Common::GlobalHeap::Free(v9);
    v10 = (void *)*((_QWORD *)P + 4);
    if ( v10 )
      CloseHandle(v10);
    v11 = (void *)*((_QWORD *)P + 5);
    if ( v11 )
      CloseHandle(v11);
    Common::GlobalHeap::Free((PVOID)P);
  }
}
