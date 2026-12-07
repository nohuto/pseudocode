/*
 * XREFs of ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     DestroyThreadsMessages
 *     FreeMessageList
 *     SuspendThreadQueue
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?RemoveNotify@@YAXPEAUtagNOTIFY@@@Z
 *     __security_check_cookie
 *     FreePointerMessageParams
 */

void __fastcall CleanEventMessage(void **a1)
{
  struct tagNOTIFY ***v2; // rbx
  tagDomLock *v3; // [rsp+20h] [rbp-48h] BYREF
  char v4; // [rsp+28h] [rbp-40h]
  char v5; // [rsp+48h] [rbp-20h]

  switch ( *((_DWORD *)a1 + 24) )
  {
    case 3:
    case 4:
      Win32FreePool(a1[4]);
      break;
    case 9:
      if ( (unsigned int)(*((_DWORD *)a1 + 6) - 26) <= 1 )
      {
        UserDeleteAtom(*((unsigned __int16 *)a1 + 20));
      }
      break;
    case 0xC:
      DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v3);
      v2 = (struct tagNOTIFY ***)a1[5];
      if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
      {
        __int2c();
      }
      RemoveNotify(v2);
      if ( v5 && v3 )
      {
        if ( v4 )
        {
          tagDomLock::UnLockExclusive();
        }
        else
        {
          tagDomLock::UnLockShared(v3);
        }
      }
      break;
    case 0x14:
      FreePointerMessageParams((__int64)a1);
      break;
    case 0x1B:
      ShellWindowPos::FreePositionEvent(
        (ShellWindowPos *)a1,
        (struct tagQMSG *)(unsigned int)(*((_DWORD *)a1 + 24) - 20));
      break;
  }
}
