/*
 * XREFs of CmpSnapshotKcbStackSecurity
 * Callers:
 *     CmDeleteValueKey
 *     CmSetValueKey
 * Callees:
 *     CmpAllocatePool
 *     CmpGetSecurityCacheEntryForKcbStack
 *     memmove
 */

__int64 __fastcall CmpSnapshotKcbStackSecurity(__int64 a1, __int64 a2, ULONG a3, _QWORD *a4)
{
  __int64 SecurityCacheEntryForKcbStack; // rdi
  PVOID Pool; // rax
  unsigned int v8; // ebx
  PVOID v9; // rsi

  SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, a2, 0LL);
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), a3);
  v8 = 0;
  v9 = Pool;
  if ( Pool )
  {
    memmove(
      Pool,
      (const void *)(SecurityCacheEntryForKcbStack + 32),
      *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
    *a4 = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
