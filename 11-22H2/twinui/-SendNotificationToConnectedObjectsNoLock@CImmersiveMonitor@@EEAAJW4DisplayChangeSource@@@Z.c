/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18003A8B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     s_SendEventsToListeners @ 0x1800320C4 (s_SendEventsToListeners.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x18003A7F4 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  char SyncCallouts; // al
  __int64 v9; // r10

  v2 = (__int64 *)(a1 + 80);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Start,
      *(unsigned int *)(*v2 + 8));
  v5 = *v2;
  if ( *v2 )
  {
    v6 = *(unsigned int *)(v5 + 40);
    if ( (_DWORD)v6 )
    {
      v7 = *(_QWORD *)(v5 + 24);
      if ( v7 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 256LL))(v7, v6, a2);
      SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
      s_SendEventsToListeners(
        *(_DWORD *)(a1 + 88),
        (RTL_SRWLOCK *)(a1 + 96),
        (_QWORD *)(a1 + 176),
        (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(a1 & -(__int64)(a1 != 72)),
        2,
        *(_DWORD *)(v9 + 40),
        *(_DWORD *)(v9 + 8),
        SyncCallouts,
        *(_QWORD *)(a1 + 208));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Stop,
      *(unsigned int *)(*v2 + 8));
  return 0LL;
}
