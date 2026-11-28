/*
 * XREFs of NtfsIoCallSelfFsCtrl @ 0x1C0228CBC
 * Callers:
 *     NtfsRestartUsnJournalPriv @ 0x1C0292CF0 (NtfsRestartUsnJournalPriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsIoCallSelfFsCtrl(__int64 a1, __int64 a2, int a3, void *a4, ULONG Length)
{
  _DEVICE_OBJECT *v9; // rsi
  PIRP v10; // rax
  PIRP v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // esi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-58h] BYREF
  struct _KEVENT Object; // [rsp+40h] [rbp-48h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v9 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 16) + 8LL);
  v10 = IoBuildAsynchronousFsdRequest(0xDu, v9, a4, Length, 0LL, &IoStatusBlock);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 24) = a2;
    v13 = *((_QWORD *)v10 + 23);
    *(_WORD *)(v13 - 72) = 1037;
    *(_QWORD *)(v13 - 24) = a2;
    *(_QWORD *)(v13 - 32) = v9;
    *(_DWORD *)(v13 - 48) = a3;
    *(_QWORD *)(v13 - 40) = a4;
    *(_DWORD *)(v13 - 56) = Length;
    *(_DWORD *)(v13 - 64) = 0;
    *((_QWORD *)v11 + 3) = a4;
    v14 = *((_QWORD *)v11 + 23);
    *(_QWORD *)(v14 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v14 - 8) = &Object;
    *(_BYTE *)(v14 - 69) = -32;
    --*((_BYTE *)v11 + 67);
    *((_QWORD *)v11 + 23) -= 72LL;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    v15 = (*(__int64 (__fastcall **)(_DEVICE_OBJECT *, PIRP))(*((_QWORD *)v9 + 1) + 216LL))(v9, v11);
    if ( v15 == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v15 = *((_DWORD *)v11 + 12);
    }
    IoFreeIrp(v11);
    if ( a1 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    return v15;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x12B49Fu);
    return 3221225626LL;
  }
}
