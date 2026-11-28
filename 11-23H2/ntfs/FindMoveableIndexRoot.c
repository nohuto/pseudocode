/*
 * XREFs of FindMoveableIndexRoot @ 0x1C00F866C
 * Callers:
 *     FindNextIndexEntry2 @ 0x1C00C9154 (FindNextIndexEntry2.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     DeleteSimple @ 0x1C0124188 (DeleteSimple.c)
 *     PruneIndex @ 0x1C0125E48 (PruneIndex.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall FindMoveableIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // r14d
  __int64 v6; // rax
  __int64 v8; // r15
  void *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdx

  v5 = a1;
  v6 = a3[1];
  if ( v6 && a3[11] == *(_QWORD *)(v6 + 8) )
    return *a3;
  v8 = a3[40];
  v9 = (void *)a3[2];
  a3[2] = 0LL;
  NtfsCleanupAttributeContext(a1, a3);
  memset(a3, 0, 0x58uLL);
  NtfsLookupInFileRecord(v5, *(_QWORD *)(a2 + 176), (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, (_DWORD)a3);
  v10 = *a3;
  a3[40] = *a3;
  v11 = *(unsigned __int16 *)(v10 + 20) + 16LL;
  *(_QWORD *)(a3[12] + 8LL) = a3[1];
  *(_QWORD *)(a3[12] + 16LL) = v11 + v10;
  *(_QWORD *)(a3[12] + 24LL) += v10 - v8;
  a3[11] = *(_QWORD *)(a3[1] + 8LL);
  if ( v9 )
    CcUnpinData(v9);
  return v10;
}
