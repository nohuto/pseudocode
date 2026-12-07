/*
 * XREFs of GreDwmCreatedBitmapRemotingOutput
 * Callers:
 *     NtGdiDwmCreatedBitmapRemotingOutput
 * Callees:
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     DrvModeChangeCompleteNotify
 */

void __fastcall GreDwmCreatedBitmapRemotingOutput(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = Gre::Base::Globals(a1);
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)&v6, *((_QWORD *)v1 + 10));
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v1 + 9));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v1 + 9));
  if ( (unsigned int)UserIsCurrentProcessDwm() && (unsigned int)UserIsRemoteConnection(v3, v2) )
  {
    DrvModeChangeCompleteNotify(v5, v4);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v1 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v1 + 9));
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)&v6);
}
