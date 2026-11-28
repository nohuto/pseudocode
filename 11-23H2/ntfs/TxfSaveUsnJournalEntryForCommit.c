/*
 * XREFs of TxfSaveUsnJournalEntryForCommit @ 0x1C017D5D8
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 * Callees:
 *     TxfWriteTxfUsnLogRecord @ 0x1C002DAC8 (TxfWriteTxfUsnLogRecord.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

__int64 __fastcall TxfSaveUsnJournalEntryForCommit(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  int v5; // edx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  POOL_TYPE v9; // ecx
  PVOID PoolWithTag; // rbx
  __int16 v11; // ax

  v3 = *(_QWORD *)(a2[40] + 24LL);
  v4 = a2[36];
  v5 = *(unsigned __int16 *)(v3 + 412);
  v6 = (unsigned __int16)(*(_WORD *)(v4 + 208) + 8);
  if ( *(unsigned __int16 *)(v3 + 408) - v5 < v6 && (unsigned int)(v6 + v5) > 0x800 )
    TxfWriteTxfUsnLogRecord(v3, 1);
  v7 = *(unsigned __int16 *)(v3 + 408);
  if ( *(unsigned __int16 *)(v3 + 408) - *(unsigned __int16 *)(v3 + 412) < v6 )
  {
    v9 = PoolType | 0x10;
    if ( (_WORD)v7 )
    {
      PoolWithTag = ExAllocatePoolWithTag(v9, 2 * v7, 0x5546744Eu);
      memmove(PoolWithTag, *(const void **)(v3 + 400), *(unsigned __int16 *)(v3 + 412));
      ExFreePoolWithTag(*(PVOID *)(v3 + 400), 0);
      v11 = *(_WORD *)(v3 + 408);
      *(_QWORD *)(v3 + 400) = PoolWithTag;
      *(_WORD *)(v3 + 408) = 2 * v11;
    }
    else
    {
      *(_QWORD *)(v3 + 400) = ExAllocatePoolWithTag(v9, 0x400uLL, 0x5546744Eu);
      *(_WORD *)(v3 + 408) = 1024;
    }
  }
  *(_QWORD *)(*(unsigned __int16 *)(v3 + 412) + *(_QWORD *)(v3 + 400)) = a2[38];
  *(_WORD *)(v3 + 412) += 8;
  memmove(
    (void *)(*(_QWORD *)(v3 + 400) + *(unsigned __int16 *)(v3 + 412)),
    (const void *)(a2[36] + 208LL),
    *(unsigned int *)(a2[36] + 208LL));
  *(_WORD *)(v3 + 412) += *(_WORD *)(a2[36] + 208LL);
  result = a2[36];
  if ( *(int *)(result + 248) < 0 )
  {
    result = a2[40];
    *(_DWORD *)(result + 148) = 0;
  }
  return result;
}
