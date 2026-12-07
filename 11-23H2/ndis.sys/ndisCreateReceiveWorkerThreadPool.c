/*
 * XREFs of ndisCreateReceiveWorkerThreadPool
 * Callers:
 *     ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 * Callees:
 *     ndisCreateThread
 *     ndisKillReceiveWorkerThreadPool
 *     WPP_RECORDER_SF_
 */

__int64 ndisCreateReceiveWorkerThreadPool()
{
  int Thread; // ebx
  __int64 v1; // rdi
  __int64 v2; // rcx
  ULONG ActiveProcessorCount; // esi

  Thread = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0xDu,
      (LPGUID)&WPP_40b3d572a35736b75ceff139a227553e_Traceguids);
  }
  v1 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    while ( 1 )
    {
      Thread = ndisCreateThread(v2, (void *)(unsigned int)v1, dword_1C00F5208, (PVOID *)qword_1C00F5248 + v1);
      if ( Thread < 0 )
      {
        break;
      }
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= ActiveProcessorCount )
      {
        goto LABEL_6;
      }
    }
    ndisKillReceiveWorkerThreadPool();
  }
  else
  {
LABEL_6:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xCu,
        0xEu,
        (LPGUID)&WPP_40b3d572a35736b75ceff139a227553e_Traceguids);
    }
  }
  return (unsigned int)Thread;
}
