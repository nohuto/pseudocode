/*
 * XREFs of ??1InkProcessor@@AEAA@XZ
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 * Callees:
 *     ?RemoveInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 */

void __fastcall InkProcessor::~InkProcessor(PULONG_PTR PushLock)
{
  InkFeedbackServer *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 *v5; // rdi
  REGHANDLE v6; // rcx
  struct InkDevice *v7; // rcx
  unsigned __int64 v8; // rax
  InkFeedbackServer *v9; // rcx
  struct InkDevice *v10; // [rsp+30h] [rbp+8h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v5 = (unsigned __int64 *)PushLock[2];
  while ( v5 != PushLock + 2 )
  {
    v7 = (struct InkDevice *)(v5 - 11);
    v5 = (unsigned __int64 *)*v5;
    v8 = (unsigned __int64)v7 + 32;
    v10 = v7;
    v9 = (InkFeedbackServer *)-(__int64)v7;
    if ( *(_QWORD *)((v8 & -(__int64)(v9 != 0LL)) + 8) )
    {
      InkFeedbackServer::RemoveInkFeedbackProvider(
        v9,
        (struct InkFeedbackProviderBase *)(v8 & -(__int64)(v9 != 0LL)),
        v3,
        v4);
    }
    InkProcessor::UnlinkAndReleaseInkDevice(v9, &v10);
  }
  if ( PushLock[5] )
  {
    InkFeedbackServer::RemoveInkFeedbackProvider(v2, (struct InkFeedbackProviderBase *)(PushLock + 4), v3, v4);
  }
  v6 = qword_1C035A0C8;
  qword_1C035A0C8 = 0LL;
  dword_1C035A0A8 = 0;
  EtwUnregister(v6);
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  PushLock[4] = (unsigned __int64)&InkFeedbackProviderBase::`vftable';
}
