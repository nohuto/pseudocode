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
  unsigned int NotificationTokens; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rax
  _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  unsigned int v19; // [rsp+58h] [rbp+10h] BYREF
  LONG NumberOfWaitingThreads; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 *v21; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v19 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  v8 = *(_QWORD *)(v7 + 72);
  if ( v8 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v8);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v7 + 72));
  if ( UserIsCurrentProcessDwm(v10, v9, v11) )
  {
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v21, (struct _EX_PUSH_LOCK *)(*(_QWORD *)(v7 + 6472) + 32LL));
    NotificationTokens = SfmTokenArray::GetNotificationTokens(*(SfmTokenArray **)(v7 + 6472), v6, &v19, a3);
    v13 = *(_QWORD *)(v7 + 6472);
    v14 = NotificationTokens;
    if ( !*(_DWORD *)(v13 + 12) )
    {
      NumberOfWaitingThreads = 0;
      v15 = SGDGetSessionState(v13);
      ZwResetEvent(*(HANDLE *)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 6472LL) + 24LL), &NumberOfWaitingThreads);
    }
    PUSHLOCKEX::~PUSHLOCKEX(&v21);
    v3 = v19;
  }
  else
  {
    v14 = -1073741790;
  }
  *a2 = v3;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v7 + 72));
  v16 = *(_ERESOURCE **)(v7 + 72);
  if ( v16 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v16);
    PsLeavePriorityRegion(v17);
  }
  return v14;
}
