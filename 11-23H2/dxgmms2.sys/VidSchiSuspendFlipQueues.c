/*
 * XREFs of VidSchiSuspendFlipQueues
 * Callers:
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     VidSchFlushPresentReferencesAndDisableOverlays
 * Callees:
 *     memset
 *     VidSchiFlushPendingHWSubmittedFlips
 *     VidSchiMarkFlipQueuesRunningStateOnPresentInfo
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForEvents
 */

// write access to const memory has been detected, the output may be wrong!
char __fastcall VidSchiSuspendFlipQueues(struct _VIDSCH_GLOBAL *a1, int a2)
{
  unsigned int v2; // eax
  __int64 i; // rdi
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v12[14]; // [rsp+50h] [rbp-19h] BYREF
  bool v13; // [rsp+D0h] [rbp+67h] BYREF
  _KEVENT *p_Event; // [rsp+E0h] [rbp+77h] BYREF

  v2 = *((_DWORD *)a1 + 10);
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    if ( _bittest(&a2, i) )
    {
      v7 = *((_QWORD *)a1 + i + 400);
      if ( v7 )
      {
        v13 = 0;
        VidSchiMarkFlipQueuesRunningStateOnPresentInfo((__int64)a1, v7, 0, &v13);
        if ( v13 && *(int *)(*((_QWORD *)a1 + 2) + 2820LL) >= 3100 )
        {
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          memset(v12, 0, 0x50uLL);
          LODWORD(v12[0]) = 0;
          v12[3] = VIDSCH_VSYNC_SMOOTHER::OnReset;
          LODWORD(v12[5]) = 9;
          v12[4] = &Event;
          v12[6] = a1;
          VidSchSubmitGlobalCommand((__int64)a1, (__int64)v12);
          p_Event = &Event;
          VidSchWaitForEvents((__int64)a1, 1u, (PVOID *)&p_Event, 0LL, 0);
          v9 = *(unsigned int *)(v7 + 3092);
          if ( (_DWORD)v9 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 281LL, 57344LL, (__int64)a1, (unsigned int)i, v9);
            __debugbreak();
            JUMPOUT(0x1C00DC82ALL);
          }
        }
      }
    }
    v2 = *((_DWORD *)a1 + 10);
  }
  v6 = 0LL;
  if ( v2 )
  {
    do
    {
      if ( _bittest(&a2, v6) )
      {
        v8 = *((_QWORD *)a1 + v6 + 400);
        if ( v8 )
        {
          LOBYTE(v2) = VidSchiFlushPendingHWSubmittedFlips(a1, v8, v6);
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < *((_DWORD *)a1 + 10) );
  }
  return v2;
}
