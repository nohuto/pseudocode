/*
 * XREFs of ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 * Callers:
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?PreRender@CComposition@@IEAAJXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationResource::GetChannelCallbackId(CNotificationResource *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 6);
  result = 0LL;
  if ( v1 )
  {
    return *(unsigned int *)(v1 + 76);
  }
  return result;
}
