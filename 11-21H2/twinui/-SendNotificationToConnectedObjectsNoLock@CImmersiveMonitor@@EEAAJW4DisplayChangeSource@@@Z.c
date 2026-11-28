/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x1800455C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x180046FD8 (s_IsSafeToMakeSyncCallouts.c)
 *     s_SendEventsToListeners @ 0x180046FF0 (s_SendEventsToListeners.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r10
  char SyncCallouts; // [rsp+38h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Start,
      *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL));
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 )
  {
    v5 = *(unsigned int *)(v4 + 40);
    if ( (_DWORD)v5 )
    {
      v6 = *(_QWORD *)(v4 + 24);
      if ( v6 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 256LL))(v6, v5, a2);
      SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
      s_SendEventsToListeners(
        *(unsigned int *)(a1 + 88),
        a1 + 96,
        a1 + 176,
        a1 & -(__int64)(a1 != 72),
        2,
        *(_DWORD *)(v7 + 40),
        *(_DWORD *)(v7 + 8),
        SyncCallouts,
        *(_QWORD *)(a1 + 208));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Stop,
      *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL));
  return 0LL;
}
