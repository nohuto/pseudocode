/*
 * XREFs of CmpCleanUpKcbCacheWithLock
 * Callers:
 *     CmpCleanUpKCBCacheTable
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoParseKey
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpEtwDumpKcb
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpRemoveKeyHashFromTableEntry
 *     CmpUnlockDeletedHashEntryByKcb
 *     ExFreePoolWithTag
 */

void __fastcall CmpCleanUpKcbCacheWithLock(ULONG_PTR BugCheckParameter4, __int64 a2)
{
  ULONG_PTR v4; // rbp
  _QWORD *v5; // rcx
  ULONG_PTR v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rax

  v4 = 0LL;
  if ( !*(_QWORD *)BugCheckParameter4 )
  {
    if ( CmpTraceRoutine )
    {
      CmpEtwDumpKcb(BugCheckParameter4, 23);
    }
    if ( (*(_WORD *)(BugCheckParameter4 + 186) & 0x40) == 0 && (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0 )
    {
      CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter4 + 104), a2);
      *(_QWORD *)(BugCheckParameter4 + 104) = 0LL;
      *(_WORD *)(BugCheckParameter4 + 8) &= ~8u;
    }
    CmpDereferenceNameControlBlockWithLock(*(_WORD **)(BugCheckParameter4 + 80));
    if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 4) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter4 + 112), 'nIMC');
    }
    v5 = *(_QWORD **)(BugCheckParameter4 + 192);
    if ( v5 )
    {
      v7 = v5[3];
      if ( v7 )
      {
        v8 = *v5;
        v4 = *(_QWORD *)(v7 + 16);
        if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v9 = (_QWORD *)v5[1], (_QWORD *)*v9 != v5) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
      }
      ExFreePoolWithTag(v5, 0);
      *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
    }
    v6 = *(_QWORD *)(BugCheckParameter4 + 72);
    if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x20000) != 0 )
    {
      CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter4);
      CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter4 + 32), (_DWORD *)(BugCheckParameter4 + 16));
      CmpUnlockDeletedHashEntryByKcb(BugCheckParameter4);
    }
    else
    {
      CmpRemoveKeyHashFromTableEntry(
        BugCheckParameter4 + 16,
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1648LL)
      + 24
      * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9))));
    }
    *(_DWORD *)(BugCheckParameter4 + 8) |= 0x80000u;
    if ( v4 )
    {
      CmpDelayDerefKeyControlBlock(v4, a2);
    }
    if ( v6 )
    {
      CmpDelayDerefKeyControlBlock(v6, a2);
    }
  }
}
