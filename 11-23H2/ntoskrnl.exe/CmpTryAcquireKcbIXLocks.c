/*
 * XREFs of CmpTryAcquireKcbIXLocks
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpPrepareForSubtreeInvalidationWorker
 *     CmpSaveBootControlSet
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 * Callees:
 *     CmpTryAcquireIXLockWithRollbackPacket
 */

__int64 __fastcall CmpTryAcquireKcbIXLocks(__int64 a1, char a2, __int64 a3, unsigned int *a4)
{
  int v6; // esi
  int v7; // ecx
  __int64 result; // rax

  v6 = CmpTryAcquireIXLockWithRollbackPacket((unsigned int *)(a1 + 248), a2, a4);
  v7 = CmpTryAcquireIXLockWithRollbackPacket((unsigned int *)(a1 + 264), 1, a4);
  result = 3221226029LL;
  if ( v6 >= 0 )
  {
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    goto LABEL_5;
  }
  if ( v6 != -1073741267 )
  {
    return (unsigned int)v6;
  }
  if ( v7 < 0 )
  {
LABEL_5:
    if ( v7 != -1073741267 )
    {
      return (unsigned int)v7;
    }
  }
  return result;
}
