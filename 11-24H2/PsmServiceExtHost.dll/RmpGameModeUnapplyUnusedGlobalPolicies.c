/*
 * XREFs of ?RmpGameModeUnapplyUnusedGlobalPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 * Callers:
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeUnapplyCpuSetAllocation@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpGameModeUnapplyUnusedGlobalPolicies(struct _RM_GAME_MODE_CONTEXT *a1)
{
  __int64 v3; // rdi

  if ( *((struct _RM_GAME_MODE_CONTEXT **)a1 + 11) == (struct _RM_GAME_MODE_CONTEXT *)((char *)a1 + 88) )
  {
    *((_DWORD *)a1 + 20) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
    while ( _BitScanForward((unsigned int *)&v3, *((_DWORD *)a1 + 33)) )
    {
      funcs_180061441[5 * v3](a1, 0LL);
      *((_DWORD *)a1 + 33) &= ~(1 << v3);
    }
    RmpGameModeAcquireLock((_RTL_SRWLOCK *)a1);
  }
}
