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
  __int64 v2; // rdx
  struct tagTHREADINFO *v3; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // edx
  unsigned int v7; // edi
  tagDomLock *v9; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+28h] [rbp-40h]
  tagObjLock *v11; // [rsp+40h] [rbp-28h]
  char v12; // [rsp+50h] [rbp-18h]

  v3 = PtiCurrentShared();
  if ( *((_QWORD *)v3 + 189) && (a1 & 8) != 0 )
  {
    xxxDrainQueueCompletions(1LL, v2);
  }
  v4 = a1 & 0x5DFF;
  DomainShared<DLT_THREADINFO>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)&v9,
    (struct tagTHREADINFO *)((char *)v3 + 400));
  v5 = *((_QWORD *)v3 + 57);
  v6 = *(_DWORD *)(v5 + 4);
  _InterlockedAnd((volatile signed __int32 *)(v5 + 4), ~v4);
  v7 = (unsigned __int16)(v4 & v6) | ((unsigned __int16)(v4 & (*(_WORD *)(*((_QWORD *)v3 + 57) + 8LL) | *(_WORD *)(*((_QWORD *)v3 + 57) + 12LL))) << 16);
  if ( v12 )
  {
    if ( v11 )
    {
      tagObjLock::UnLockExclusive(v11);
    }
    if ( v9 )
    {
      if ( v10 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v9);
      }
    }
  }
  return v7;
}
