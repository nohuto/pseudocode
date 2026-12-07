/*
 * XREFs of DxgkEngAcquireStableVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall DxgkEngAcquireStableVisRgn(__int64 a1)
{
  int v2; // esi
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  __int64 v5; // rcx
  _QWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  UserEnterUserCritSecShared();
  v4 = Gre::Base::Globals(v3);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v4 + 10));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v4 + 10));
  DCOBJ::DCOBJ((DCOBJ *)v7, a1, v4);
  if ( v7[0] )
  {
    if ( (v2 = 1, v9 = *(_QWORD *)(v7[0] + 48LL), (**(_DWORD **)(v7[0] + 976LL) & 1) == 0)
      && (*(_DWORD *)(v7[0] + 36LL) & 0x8200) != 0x8200
      || !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v9) )
    {
      v2 = 0;
    }
  }
  v5 = *((_QWORD *)v4 + 15);
  if ( v2 )
  {
    GreAcquireSemaphoreSharedInternal(v5);
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v4 + 15));
  }
  else
  {
    GreAcquireSemaphore(v5);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v4 + 15), 2LL);
  }
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v4 + 11));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v4 + 11));
  if ( v7[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v7);
  }
  return UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
}
