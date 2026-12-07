/*
 * XREFs of CheckOrAcquireDwmStateLock
 * Callers:
 *     ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     NtDCompositionSendDwmLpcMessage
 *     OpenDwmHandle
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     GreIsSemaphoreOwnedOrSharedByCurrentThread
 *     GreLockDwmState
 */

char CheckOrAcquireDwmStateLock()
{
  char v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx

  v0 = 0;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    v2 = SGDGetSessionState(v1);
    if ( !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*(PERESOURCE *)(*(_QWORD *)(v2 + 24) + 72LL)) )
    {
      GreLockDwmState(v3);
      return 1;
    }
  }
  return v0;
}
