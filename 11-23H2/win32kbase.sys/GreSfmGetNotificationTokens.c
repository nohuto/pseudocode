/*
 * XREFs of GreSfmGetNotificationTokens
 * Callers:
 *     <none>
 * Callees:
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?GetNotificationTokens@SfmTokenArray@@QEAAJIPEAIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmGetNotificationTokens(__int64 a1, unsigned int *a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int NotificationTokens; // esi
  __int64 v13; // rax
  _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF
  LONG NumberOfWaitingThreads; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 *v19; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v17 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(SGDGetSessionState() + 24);
  v8 = *(_QWORD *)(v7 + 72);
  if ( v8 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v8);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v7 + 72));
  if ( UserIsCurrentProcessDwm(v10, v9, v11) )
  {
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v19, (struct _EX_PUSH_LOCK *)(*(_QWORD *)(v7 + 6472) + 32LL));
    NotificationTokens = SfmTokenArray::GetNotificationTokens(*(SfmTokenArray **)(v7 + 6472), v6, &v17, a3);
    if ( !*(_DWORD *)(*(_QWORD *)(v7 + 6472) + 12LL) )
    {
      NumberOfWaitingThreads = 0;
      v13 = SGDGetSessionState();
      ZwResetEvent(*(HANDLE *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 6472LL) + 24LL), &NumberOfWaitingThreads);
    }
    PUSHLOCKEX::~PUSHLOCKEX(&v19);
    v3 = v17;
  }
  else
  {
    NotificationTokens = -1073741790;
  }
  *a2 = v3;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v7 + 72));
  v14 = *(_ERESOURCE **)(v7 + 72);
  if ( v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v14);
    PsLeavePriorityRegion(v15);
  }
  return NotificationTokens;
}
