/*
 * XREFs of NtfsIoCallSelf @ 0x1C002DBFC
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsIoCallSelf(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _DEVICE_OBJECT *v7; // rsi
  PIRP v8; // rax
  PIRP v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // esi
  struct _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v7 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 16) + 8LL);
  v8 = IoBuildAsynchronousFsdRequest(0x10u, v7, 0LL, 0, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 24) = a2;
    v10 = *((_QWORD *)v8 + 23);
    *(_BYTE *)(v10 - 72) = 9;
    *(_BYTE *)(v10 - 71) = a4;
    *(_QWORD *)(v10 - 24) = a2;
    *(_QWORD *)(v10 - 32) = v7;
    v11 = *((_QWORD *)v9 + 23);
    *(_QWORD *)(v11 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v11 - 8) = &Object;
    *(_BYTE *)(v11 - 69) = -32;
    --*((_BYTE *)v9 + 67);
    *((_QWORD *)v9 + 23) -= 72LL;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    if ( (*(unsigned int (__fastcall **)(_DEVICE_OBJECT *, PIRP))(*((_QWORD *)v7 + 1) + 184LL))(v7, v9) == 259 )
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v12 = *((_DWORD *)v9 + 12);
    if ( NtfsStatusDebugFlags
      && v12
      && v12 != 294
      && v12 - 298 > 1
      && v12 < 0xFFFFFFED
      && v12 != -1073741608
      && v12 != -1073741802
      && v12 != -1073741807
      && v12 + 2147483643 > 1
      && v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x231329u);
    }
    v13 = *((_DWORD *)v9 + 12);
    IoFreeIrp(v9);
    if ( a1 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    return v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2312EEu);
    return 3221225626LL;
  }
}
