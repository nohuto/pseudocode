/*
 * XREFs of NtfsSetupWatchForRegistryChanges @ 0x1C01BCF94
 * Callers:
 *     NtfsWatchForDeveloperModePresence @ 0x1C01BAC20 (NtfsWatchForDeveloperModePresence.c)
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsRegistryOpenDeepestPath @ 0x1C01BD104 (NtfsRegistryOpenDeepestPath.c)
 */

void __fastcall NtfsSetupWatchForRegistryChanges(PCWSTR SourceString, __int64 a2, char a3)
{
  char *PoolWithTag; // rax
  char *v7; // rdi
  NTSTATUS v8; // ebx
  void *v9; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x5257744Eu);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x50uLL);
    RtlInitUnicodeString((PUNICODE_STRING)(v7 + 56), SourceString);
    *((_WORD *)v7 + 36) = *((_WORD *)v7 + 28);
    *((_QWORD *)v7 + 5) = a2;
    *((_QWORD *)v7 + 2) = NtfsWatchForRegistryChanges;
    *((_QWORD *)v7 + 3) = v7;
    *(_QWORD *)v7 = 0LL;
    v8 = NtfsRegistryOpenDeepestPath(v7 + 56, v7 + 32, v7 + 74);
    if ( v8 >= 0 && (v7[74] || !a3) )
      v8 = ZwNotifyChangeKey(
             *((HANDLE *)v7 + 4),
             0LL,
             (PIO_APC_ROUTINE)v7,
             (PVOID)1,
             &IoStatusBlock,
             5u,
             1u,
             0LL,
             0,
             1u);
  }
  else
  {
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1A0DD3u);
    v7 = 0LL;
  }
  if ( v7 )
  {
    if ( v7[74] || !a3 )
    {
      if ( v8 < 0 )
      {
        v7[75] = 1;
        ExQueueWorkItem((PWORK_QUEUE_ITEM)v7, DelayedWorkQueue);
      }
    }
    else
    {
      v9 = (void *)*((_QWORD *)v7 + 4);
      if ( v9 )
      {
        ZwClose(v9);
        *((_QWORD *)v7 + 4) = 0LL;
      }
      ExFreePoolWithTag(v7, 0);
    }
  }
}
