/*
 * XREFs of ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800FFCD0
 * Callers:
 *     ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180005074 (-AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     AppXReleaseAppXContext @ 0x180107300 (AppXReleaseAppXContext.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015A270 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall CreateProcessExtensions::ReleaseAppXContext(struct _APPX_PROCESS_CONTEXT *a1)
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

  if ( a1 && _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 12, 0xFFFFFFFF) == 1 )
  {
    v2 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)v2 )
        Common::GlobalHeap::Free(*(void **)v2);
      v3 = *(void **)(v2 + 8);
      if ( v3 )
        Common::GlobalHeap::Free(v3);
      Common::GlobalHeap::Free((void *)v2);
    }
    v4 = (void *)*((_QWORD *)a1 + 1);
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    v5 = (void *)*((_QWORD *)a1 + 2);
    if ( v5 )
      Common::GlobalHeap::Free(v5);
    v6 = (void *)*((_QWORD *)a1 + 3);
    if ( v6 )
      Common::GlobalHeap::Free(v6);
    v7 = (void *)*((_QWORD *)a1 + 7);
    if ( v7 )
    {
      NtClose(v7);
      *((_QWORD *)a1 + 7) = 0LL;
    }
    v8 = (void *)*((_QWORD *)a1 + 8);
    if ( v8 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
      *((_QWORD *)a1 + 8) = 0LL;
    }
    v9 = (void *)*((_QWORD *)a1 + 11);
    if ( v9 )
      Common::GlobalHeap::Free(v9);
    v10 = (void *)*((_QWORD *)a1 + 4);
    if ( v10 )
      CloseHandle(v10);
    v11 = (void *)*((_QWORD *)a1 + 5);
    if ( v11 )
      CloseHandle(v11);
    Common::GlobalHeap::Free(a1);
  }
}
