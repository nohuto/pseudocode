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
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax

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
      v11 = v5[3];
      if ( v11 )
      {
        v12 = *v5;
        v4 = *(_QWORD *)(v11 + 16);
        if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v13 = (_QWORD *)v5[1], (_QWORD *)*v13 != v5) )
        {
          __fastfail(3u);
        }
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
      }
      ExFreePoolWithTag(v5, 0);
      *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
    }
    v6 = *(_QWORD *)(BugCheckParameter4 + 72);
    if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x20000) != 0 )
    {
      CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter4);
      CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter4 + 32), (_DWORD *)(BugCheckParameter4 + 16));
      CmpUnlockDeletedHashEntryByKcb(BugCheckParameter4, v9, v10);
    }
    else
    {
      v7 = *(_QWORD *)(BugCheckParameter4 + 32);
      v8 = (unsigned int)(*(_DWORD *)(v7 + 1656) - 1) & ((unsigned int)(101027
                                                                      * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9));
      CmpRemoveKeyHashFromTableEntry(BugCheckParameter4 + 16, *(_QWORD *)(v7 + 1648) + 24 * v8, v8, v7);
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
