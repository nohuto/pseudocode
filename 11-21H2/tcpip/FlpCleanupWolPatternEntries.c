/*
 * XREFs of FlpCleanupWolPatternEntries @ 0x1C0092260
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C01B1F70 (FlpRemoveWolPattern.c)
 */

PVOID *__fastcall FlpCleanupWolPatternEntries(__int64 a1)
{
  PVOID ***v2; // rcx
  PVOID **v3; // rax
  PVOID v4; // rbx
  PVOID *result; // rax
  PVOID **v6; // rdx
  PVOID *v7; // rdx
  __int64 v8; // rax
  PVOID P; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  p_P = &P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v2 = (PVOID ***)(a1 + 800);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (PVOID **)v2 )
      break;
    if ( v3[1] != (PVOID *)v2
      || (v6 = (PVOID **)*v3, (*v3)[1] != v3)
      || (*v2 = v6, v6[1] = (PVOID *)v2, v7 = p_P, *p_P != &P) )
    {
LABEL_15:
      __fastfail(3u);
    }
    v3[1] = p_P;
    *v3 = &P;
    *v7 = v3;
    p_P = (PVOID *)v3;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v4 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_15;
    v8 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_15;
    P = *(PVOID *)P;
    *(_QWORD *)(v8 + 8) = &P;
    FlpRemoveWolPattern(a1, v4);
    ExFreePoolWithTag(v4, 0);
  }
}
