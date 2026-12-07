/*
 * XREFs of CmpLockHashEntryExclusiveByKcb
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpDereferenceKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpRemoveHiveFromNamespace
 * Callees:
 *     CmpReferenceHive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

char __fastcall CmpLockHashEntryExclusiveByKcb(ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v2; // rsi
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  char result; // al

  v2 = *(_QWORD *)(BugCheckParameter4 + 32);
  v3 = *(_QWORD *)(v2 + 1648)
     + 24
     * ((unsigned int)(*(_DWORD *)(v2 + 1656) - 1) & ((unsigned int)(101027
                                                                   * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9)));
  v4 = KeAbPreAcquire(v3, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, v3);
  }
  if ( v5 )
  {
    *(_BYTE *)(v5 + 18) = 1;
  }
  *(_QWORD *)(v3 + 8) = KeGetCurrentThread();
  result = CmpReferenceHive(v2);
  if ( !result )
  {
    KeBugCheckEx(0x51u, 0x17uLL, v2, 8uLL, BugCheckParameter4);
  }
  return result;
}
