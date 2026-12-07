/*
 * XREFs of xxxFlushDeferredWindowEvents
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     zzzEndDeferWinEventNotify
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void xxxFlushDeferredWindowEvents()
{
  unsigned int CurrentThreadId; // ebx
  __int64 i; // rcx
  int v2; // r8d
  bool v3; // zf

  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
LABEL_4:
  for ( i = gPendingNotifiesList[0]; i != gPendingNotifiesList[0]; i = *(_QWORD *)i )
  {
    v2 = *(_DWORD *)(i + 56);
    if ( (v2 & 2) != 0 && *(_DWORD *)(i + 48) == CurrentThreadId )
    {
      v3 = *(_DWORD *)(i + 24) == 0;
      *(_DWORD *)(i + 56) = v2 & 0xFFFFFFFD;
      if ( v3 )
      {
        xxxProcessNotifyWinEvent(i, gPendingNotifiesList[0]);
      }
      else
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)i);
      }
      goto LABEL_4;
    }
  }
}
