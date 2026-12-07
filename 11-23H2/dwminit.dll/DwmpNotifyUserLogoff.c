/*
 * XREFs of DwmpNotifyUserLogoff
 * Callers:
 *     <none>
 * Callees:
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?TraceLoggingWriteEtw@@YAXW4DwmInitEtwType@@JI@Z
 *     DwmpRequestUnloadUserRegKeys
 */

__int64 DwmpNotifyUserLogoff()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  CApiPortClient *v2; // rcx
  __int16 v3; // r8
  void *v4; // r9
  int v5; // eax

  v0 = 0;
  AcquireSRWLockShared(&gDwmStateLock);
  if ( ghDwmProcess )
  {
    v5 = DwmpRequestUnloadUserRegKeys(v2, v1, v3, v4);
    v0 = v5;
    if ( v5 < 0 )
    {
      DoStackCaptureDirect(v5, 1674);
    }
  }
  TraceLoggingWriteEtw(8, v0, 0);
  ReleaseSRWLockShared(&gDwmStateLock);
  return v0;
}
