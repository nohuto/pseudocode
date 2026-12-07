/*
 * XREFs of UmfdHostLifeTimeManager::ExecuteCallbackIfUmfdHostIsReady__lambda_eef90ce73a6a62b5089d029612c95735___
 * Callers:
 *     UmfdQueryFontData
 * Callees:
 *     ??1?$CAutoDestroy@VCEventPoolEntry@CEventPool@@@@QEAA@XZ
 *     ??1?$CAutoDestroy@VCWaitableWorkItem@CMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?Create@CEventPoolEntry@CEventPool@@SAQEAV12@XZ
 *     ?QueueTryResurrectPffApc@UmfdHostLifeTimeManager@@SAX_K@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall UmfdHostLifeTimeManager::ExecuteCallbackIfUmfdHostIsReady__lambda_eef90ce73a6a62b5089d029612c95735___(
        _SLIST_HEADER ***a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _SLIST_ENTRY *v4; // rbx
  _SLIST_HEADER **v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // ebx
  _SLIST_HEADER **v9; // r15
  _SLIST_ENTRY **v10; // rbp
  _SLIST_HEADER *v11; // rdi
  PSLIST_ENTRY v12; // rax
  PSLIST_ENTRY v13; // rsi
  _SLIST_ENTRY *v14; // rax
  _SLIST_ENTRY *v15; // rdi
  _SLIST_HEADER *v17; // rcx
  signed __int32 v18[18]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD *p_Next; // [rsp+58h] [rbp+10h] BYREF
  _SLIST_ENTRY *v20; // [rsp+60h] [rbp+18h] BYREF
  __int64 v21; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 32) + 23520LL;
  v21 = v2;
  KeEnterCriticalRegion();
  GreAcquirePushLockShared(v2);
  v4 = 0LL;
  if ( *(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v3) + 32) + 23536LL) )
  {
    v5 = a1[1];
    if ( (*(unsigned __int8 (__fastcall **)(_SLIST_HEADER *))((*v5)->Alignment + 16))(*v5)
      && *(struct _KTHREAD **)(*(_QWORD *)(SGDGetSessionState(v6) + 32) + 23504LL) != KeGetCurrentThread() )
    {
      v7 = (*(__int64 (__fastcall **)(_SLIST_HEADER *))((*v5)->Alignment + 8))(*v5);
      UmfdHostLifeTimeManager::QueueTryResurrectPffApc(v7);
      v8 = -1073741823;
LABEL_12:
      AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v21);
      return v8;
    }
    v9 = *a1;
    v10 = (_SLIST_ENTRY **)a1[2];
    v11 = (*a1)[1];
    v12 = ExpInterlockedPopEntrySList(v11 + 1);
    v13 = v12;
    if ( v12 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v11);
    }
    else
    {
      v12 = (PSLIST_ENTRY)CEventPool::CEventPoolEntry::Create();
      v13 = v12;
      if ( !v12 )
      {
        p_Next = 0LL;
        goto LABEL_10;
      }
    }
    p_Next = &v12->Next;
    v14 = (_SLIST_ENTRY *)EngAllocMem(0, 0x40u, 0x676D6466u);
    v15 = v14;
    if ( v14 )
    {
      v20 = v14;
      *((_DWORD *)&v14[1].Next + 2) = 8;
      *((_QWORD *)&v14[2].Next + 1) = v13;
      *((_DWORD *)&v14[1].Next + 3) = 8;
      v14[1].Next = (_SLIST_ENTRY *)((char *)v14 + 56);
      *((_QWORD *)&v14[3].Next + 1) = *v5;
      *((_DWORD *)&v14->Next + 2) = 0;
      v17 = *v9;
      if ( !LOBYTE((*v9)->Alignment) )
      {
        *((_DWORD *)&v14->Next + 2) = 1;
        ExpInterlockedPushEntrySList(v17 + 1, v14);
        _InterlockedOr(v18, 0);
        v4 = v15;
        goto LABEL_11;
      }
    }
    else
    {
      v20 = 0LL;
    }
    CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>((void **)&v20);
LABEL_10:
    CAutoDestroy<CEventPool::CEventPoolEntry>::~CAutoDestroy<CEventPool::CEventPoolEntry>(&p_Next);
LABEL_11:
    *v10 = v4;
    v8 = v4 != 0LL ? 0 : 0xC0000001;
    goto LABEL_12;
  }
  if ( v2 )
  {
    GreReleasePushLockShared(v2);
    KeLeaveCriticalRegion();
  }
  return 3221225473LL;
}
