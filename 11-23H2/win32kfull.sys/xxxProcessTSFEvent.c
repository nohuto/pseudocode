/*
 * XREFs of xxxProcessTSFEvent
 * Callers:
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessEventMessage
 *     xxxWindowEvent
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveNotify@@YAXPEAUtagNOTIFY@@@Z
 *     ?TSFRangeFromEvent@@YAKKW4TSFLocality@@@Z
 *     ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 */

void __fastcall xxxProcessTSFEvent(struct tagNOTIFY *a1)
{
  struct tagTHREADINFO *v2; // rax
  int v3; // r9d
  int v4; // eax
  __int64 v5; // r10
  int v6; // r8d

  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  v2 = PtiCurrentShared();
  v3 = *((_DWORD *)a1 + 7);
  *((_QWORD *)a1 + 8) = v2;
  v4 = TSFRangeFromEvent(v3, 0);
  if ( (*(_DWORD *)(*(_QWORD *)(v5 + 456) + 24LL) & (v6 | v4) & 0x1703) != 0 )
  {
    xxxCallTSFNotifyHook(a1);
  }
  *((_QWORD *)a1 + 8) = 0LL;
  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  RemoveNotify((struct tagNOTIFY ***)a1);
}
