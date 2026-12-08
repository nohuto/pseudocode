/*
 * XREFs of _GetQueueStatus
 * Callers:
 *     NtUserGetThreadState
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@@@QEAA@AEAUtagObjLock@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     xxxDrainQueueCompletions
 */

__int64 __fastcall GetQueueStatus(__int16 a1)
{
  struct tagTHREADINFO *v2; // rdi
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // edi
  tagDomLock *v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+28h] [rbp-40h]
  tagObjLock *v10; // [rsp+40h] [rbp-28h]
  char v11; // [rsp+50h] [rbp-18h]

  v2 = PtiCurrentShared();
  if ( *((_QWORD *)v2 + 189) && (a1 & 8) != 0 )
  {
    xxxDrainQueueCompletions(1);
  }
  v3 = a1 & 0x5DFF;
  DomainShared<DLT_THREADINFO>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)&v8,
    (struct tagTHREADINFO *)((char *)v2 + 400));
  v4 = *((_QWORD *)v2 + 57);
  v5 = *(_DWORD *)(v4 + 4);
  _InterlockedAnd((volatile signed __int32 *)(v4 + 4), ~v3);
  v6 = (unsigned __int16)(v3 & v5) | ((unsigned __int16)(v3 & (*(_WORD *)(*((_QWORD *)v2 + 57) + 8LL) | *(_WORD *)(*((_QWORD *)v2 + 57) + 12LL))) << 16);
  if ( v11 )
  {
    if ( v10 )
    {
      tagObjLock::UnLockExclusive(v10);
    }
    if ( v8 )
    {
      if ( v9 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v8);
      }
    }
  }
  return v6;
}
