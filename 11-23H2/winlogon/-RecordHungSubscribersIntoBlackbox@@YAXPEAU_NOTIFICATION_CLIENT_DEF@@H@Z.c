/*
 * XREFs of ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400A9580
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140016910 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400A9080 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     NotifyAllocate @ 0x1400A9914 (NotifyAllocate.c)
 *     NotifyFree @ 0x1400A994C (NotifyFree.c)
 */

void __fastcall RecordHungSubscribersIntoBlackbox(struct _NOTIFICATION_CLIENT_DEF *a1, int a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  _WORD *v12; // rdx
  NTSTATUS v13; // eax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  InputBuffer = 0LL;
  v15 = 0LL;
  v4 = RtlEnterCriticalSection(&g_HungNotificationListLock);
  RtlNtStatusToDosError(v4);
  v5 = *((_QWORD *)a1 + 7);
  v6 = -1LL;
  v7 = 32;
  v8 = *(_QWORD *)(v5 + 576);
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
    v7 = 2 * v9 + 34;
  }
  v10 = NotifyAllocate(v7);
  v16 = v10;
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)v10 = 1;
    *(_DWORD *)(v10 + 4) = v7;
    *(_DWORD *)(v10 + 24) = *((_DWORD *)a1 + 12);
    *(_DWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    v12 = *(_WORD **)(v5 + 576);
    if ( v12 )
    {
      do
        ++v6;
      while ( v12[v6] );
      memcpy_0((void *)(v10 + 28), v12, 2 * v6);
      *(_WORD *)(v11 + 2 * v6 + 28) = 0;
    }
    DWORD2(v15) = 5;
    *(_QWORD *)&InputBuffer = v11;
    *((_QWORD *)&InputBuffer + 1) = v7;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    NotifyFree(&v16);
  }
  v13 = RtlLeaveCriticalSection(&g_HungNotificationListLock);
  RtlNtStatusToDosError(v13);
}
