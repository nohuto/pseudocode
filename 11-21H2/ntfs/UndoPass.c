/*
 * XREFs of UndoPass @ 0x1C0250B2C
 * Callers:
 *     NtfsRestartVolume @ 0x1C019BEDC (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C014FF00 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 */

_DWORD *__fastcall UndoPass(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbp
  _DWORD *i; // rax
  unsigned __int16 *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rbx
  _DWORD *result; // rax
  _QWORD *v11; // rsi
  unsigned __int16 *v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rbx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct _ERESOURCE *)(a2 + 1064);
  for ( i = NtfsGetFirstRestartTable(a2 + 1064); ; i = NtfsGetNextRestartTable((__int64)v2, v9) )
  {
    v9 = (__int64)i;
    if ( !i )
      break;
    if ( *((_BYTE *)i + 4) == 1 && *((_QWORD *)i + 3) )
    {
      NtfsAbortTransaction(a1, a2, (__int64)i);
    }
    else
    {
      v6 = *(unsigned __int16 **)(a2 + 1272);
      v7 = (_DWORD)i - (_DWORD)v6;
      if ( (v6[3] & 1) != 0 )
        v7 = (v7 - 24) / *v6 + 1;
      ExAcquireResourceExclusiveLite(v2, 1u);
      NtfsFreeRestartTableIndex(a1, (__int64)v2, v7, v8);
      ExReleaseResourceLite(v2);
    }
  }
  for ( result = NtfsGetFirstRestartTable(a2 + 832); ; result = NtfsGetNextRestartTable(a2 + 832, v15) )
  {
    v15 = (__int64)result;
    if ( !result )
      break;
    IoStatus = 0LL;
    v11 = *(_QWORD **)(*((_QWORD *)result + 4) + 24LL);
    if ( v11 )
    {
      v12 = *(unsigned __int16 **)(a2 + 1040);
      v13 = (_DWORD)result - (_DWORD)v12;
      if ( (v12[3] & 1) != 0 )
        v13 = (v13 - 24) / *v12 + 1;
      if ( *(_DWORD *)(v11[35] + 4LL) == v13 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireScbForLazyWrite((__int64)v11, 1u, v14);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(v11[35] + 16LL), 0LL, 0, &IoStatus);
        NtfsReleaseScbFromLazyWrite((__int64)v11);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        if ( !NtfsPurgeCacheSection(a1, v11, 0LL, 0, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1E0C2Cu);
          NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1969196LL);
        }
      }
    }
  }
  return result;
}
