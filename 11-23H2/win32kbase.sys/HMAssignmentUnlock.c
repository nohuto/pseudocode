/*
 * XREFs of HMAssignmentUnlock
 * Callers:
 *     ?SetActiveWindow@tagQ@@QEAAPEAUtagWND@@PEAU2@@Z
 *     xxxDestroyThreadInfo
 *     zzzDestroyQueue
 * Callees:
 *     HMUnlockObjectInternal
 */

_DWORD *__fastcall HMAssignmentUnlock(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 && _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF) == 1 )
  {
    return HMUnlockObjectInternal((_DWORD *)v1);
  }
  return (_DWORD *)v1;
}
