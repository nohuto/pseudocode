/*
 * XREFs of RtlpMoveActCtxToFreeList
 * Callers:
 *     RtlReleaseActivationContext
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlpFreeActivationContext
 */

NTSTATUS __fastcall RtlpMoveActCtxToFreeList(PACTIVATION_CONTEXT a1)
{
  PACTIVATION_CONTEXT_DATA *p_ActivationContextData; // rbx
  PACTIVATION_CONTEXT_DATA ActivationContextData; // rdx
  PACTIVATION_CONTEXT_NOTIFY_ROUTINE NotificationRoutine; // rax
  unsigned int i; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  void (__cdecl *v8)(ULONG, PACTIVATION_CONTEXT, PACTIVATION_CONTEXT_DATA, PVOID, PVOID, PBOOLEAN); // rcx

  RtlpEnsureLiveDeadListsInitialized();
  RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
  p_ActivationContextData = &a1->ActivationContextData;
  ActivationContextData = a1->ActivationContextData;
  NotificationRoutine = a1->NotificationRoutine;
  if ( *(PACTIVATION_CONTEXT *)&ActivationContextData->FormatVersion != (PACTIVATION_CONTEXT)&a1->ActivationContextData
    || *(PACTIVATION_CONTEXT_DATA **)NotificationRoutine != p_ActivationContextData )
  {
    goto LABEL_14;
  }
  *(_QWORD *)NotificationRoutine = ActivationContextData;
  *(_QWORD *)&ActivationContextData->FormatVersion = NotificationRoutine;
  for ( i = g_SxsCurrentDeadActivationContexts;
        i && i >= g_SxsMaxDeadActivationContexts;
        i = --g_SxsCurrentDeadActivationContexts )
  {
    v6 = g_SxsFreeActivationContexts;
    v7 = *(_QWORD *)g_SxsFreeActivationContexts;
    if ( *(__int64 **)(g_SxsFreeActivationContexts + 8) != &g_SxsFreeActivationContexts
      || *(_QWORD *)(v7 + 8) != g_SxsFreeActivationContexts )
    {
      goto LABEL_14;
    }
    g_SxsFreeActivationContexts = *(_QWORD *)g_SxsFreeActivationContexts;
    *(_QWORD *)(v7 + 8) = &g_SxsFreeActivationContexts;
    RtlpFreeActivationContext(v6 - 8);
  }
  if ( !g_SxsMaxDeadActivationContexts )
  {
    RtlpFreeActivationContext((__int64)a1);
    return RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
  }
  v8 = (void (__cdecl *)(ULONG, PACTIVATION_CONTEXT, PACTIVATION_CONTEXT_DATA, PVOID, PVOID, PBOOLEAN))qword_180188440;
  if ( *(__int64 **)qword_180188440 != &g_SxsFreeActivationContexts )
  {
LABEL_14:
    __fastfail(3u);
  }
  *p_ActivationContextData = (PACTIVATION_CONTEXT_DATA)&g_SxsFreeActivationContexts;
  a1->NotificationRoutine = v8;
  *(_QWORD *)v8 = p_ActivationContextData;
  qword_180188440 = (__int64)&a1->ActivationContextData;
  g_SxsCurrentDeadActivationContexts = i + 1;
  return RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
}
