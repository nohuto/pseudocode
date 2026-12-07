/*
 * XREFs of xxxCallMsgFilter
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     NtUserCallMsgFilter
 *     xxxMNLoop
 *     xxxOldNextWindow
 *     xxxSendMenuSelect
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 */

__int64 __fastcall xxxCallMsgFilter(unsigned int *a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  tagDomLock *v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+28h] [rbp-40h]
  char v10; // [rsp+48h] [rbp-20h]
  char v11; // [rsp+50h] [rbp-18h]

  v4 = PtiCurrentShared();
  v5 = a1[2];
  if ( v5 != 576 && ((v5 - 281) & 0xFFFFFFFD) != 0 )
  {
    SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v8);
    if ( ((*((_BYTE *)v4 + 688) | *(_BYTE *)(**((_QWORD **)v4 + 59) + 16LL)) & 0x80u) != 0
      && (unsigned int)xxxCallHook(a2, 0LL, a1, 6) )
    {
      v6 = 1;
LABEL_8:
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v8);
      return v6;
    }
    if ( ((*((_BYTE *)v4 + 688) | *(_BYTE *)(**((_QWORD **)v4 + 59) + 16LL)) & 1) != 0 )
    {
      v6 = xxxCallHook(a2, 0LL, a1, -1);
      goto LABEL_8;
    }
    if ( v11 && v10 && v8 )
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
  return 0LL;
}
