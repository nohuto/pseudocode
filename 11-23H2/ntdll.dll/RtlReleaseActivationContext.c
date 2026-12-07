/*
 * XREFs of RtlReleaseActivationContext
 * Callers:
 *     LdrpDereferenceModule
 *     LdrpFindDllActivationContext
 *     LdrpLoadDependentModuleInternal
 *     LdrRemoveLoadAsDataTable
 *     RtlDeactivateActivationContext
 *     RtlDispatchAPC
 *     RtlFreeActivationContextStack
 *     RtlpTpWorkCallback
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     sxsisol_SearchActCtxForDllName
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     RtlCaptureStackBackTrace
 *     RtlpFreeActivationContext
 *     RtlpMoveActCtxToFreeList
 */

void RtlReleaseActivationContext(PACTIVATION_CONTEXT ActivationContext)
{
  LONG i; // eax
  int v3; // edi

  if ( ActivationContext
    && (((unsigned __int64)&ActivationContext[-1].InlineStorageMapEntries[31] + 7) | 7) != 0xFFFFFFFFFFFFFFFFuLL
    && (unsigned int)(ActivationContext->RefCount - 1) <= 0x7FFFFFFD )
  {
    for ( i = ActivationContext->RefCount; i != 0x7FFFFFFF; i = ActivationContext->RefCount )
    {
      v3 = i - 1;
      if ( i == _InterlockedCompareExchange(&ActivationContext->RefCount, i - 1, i) )
      {
        goto LABEL_7;
      }
    }
    v3 = 0x7FFFFFFF;
LABEL_7:
    if ( g_SxsTrackReleaseStacks )
    {
      RtlCaptureStackBackTrace(
        1u,
        4u,
        &ActivationContext[1].NotificationContext
      + 4
      * (((unsigned __int8)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)&ActivationContext[1].NotificationRoutine,
                             1u)
        + 1) & 3),
        0LL);
    }
    if ( !v3 )
    {
      if ( g_SxsKeepActivationContextsAlive )
      {
        RtlpMoveActCtxToFreeList((__int64)ActivationContext);
      }
      else
      {
        RtlpFreeActivationContext((__int64)ActivationContext);
      }
    }
  }
}
