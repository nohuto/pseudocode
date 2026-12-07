/*
 * XREFs of GreCancelSynchronizedWindowResize
 * Callers:
 *     ?ResizeTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     IsDwmActive
 */

void __fastcall GreCancelSynchronizedWindowResize(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  Gre::Base *v3; // rcx
  Gre::Base *v4; // rcx
  struct DWMSPRITE *v5; // rbx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  struct DWMSPRITE *v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = Gre::Base::Globals(a1);
  v8 = *((_QWORD *)v2 + 15);
  GreAcquireSemaphore(v8);
  if ( IsDwmActive(v3) )
  {
    GreAcquireSemaphore(*((_QWORD *)v2 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v2 + 9), 7LL);
    if ( IsDwmActive(v4) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v6, a1);
      v5 = v7;
      if ( v7 )
      {
        if ( *((int *)v7 + 29) >= 1 )
        {
          CheckAndProcessWindowResizeComplete(v7, 1, 0LL);
          *((_DWORD *)v5 + 32) = 1;
          v5 = v7;
        }
        if ( v5 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v5 + 3);
        }
      }
      v7 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v2 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v2 + 9));
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v8);
}
