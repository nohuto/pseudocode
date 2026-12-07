/*
 * XREFs of GreDwmNotifySpriteMonitorChange
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     UpdateWindowMonitor
 *     UpdateWindowSpriteMonitor
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     DwmAsyncNotifySpriteMonitorChange
 *     IsDwmActive
 */

__int64 __fastcall GreDwmNotifySpriteMonitorChange(Gre::Base *a1, Gre::Base *a2, __int64 a3, __int128 *a4)
{
  unsigned int v7; // r15d
  struct Gre::Base::SESSION_GLOBALS *v8; // rbp
  __int64 v9; // rbx
  int v10; // edi
  __int64 *ThreadWin32Thread; // rax
  Gre::Base *v12; // rcx
  __int64 v13; // rax
  struct Gre::Base::SESSION_GLOBALS *v14; // rdi
  Gre::Base *v15; // rcx
  __int64 v16; // rdx
  Gre::Base *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rsi
  void *v23; // rax
  Gre::Base *v24; // rcx
  struct Gre::Base::SESSION_GLOBALS *v25; // rdi
  _OWORD v27[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v28; // [rsp+40h] [rbp-28h]

  v7 = 0;
  v8 = Gre::Base::Globals(a1);
  v9 = *((_QWORD *)v8 + 15);
  GreAcquireSemaphore(v9);
  v10 = 0;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !ThreadWin32Thread || (v13 = *ThreadWin32Thread) == 0 || !*(_DWORD *)(v13 + 104) && !*(_DWORD *)(v13 + 108) )
  {
    v14 = Gre::Base::Globals(v12);
    GreAcquireSemaphore(*((_QWORD *)v14 + 14));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v14 + 14), 5LL);
    v10 = 1;
  }
  GreAcquireSemaphore(*((_QWORD *)v8 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v8 + 9), 7LL);
  if ( IsDwmActive(v15) )
  {
    UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v27);
    v20 = 0LL;
    v28 = 0LL;
    if ( a2 )
    {
      a3 = DWMSPRITEREF::hspLookupWindow(a2);
      v20 = v28;
    }
    if ( a3 )
    {
      Gre::Base::Globals(v17);
      LOBYTE(v21) = 15;
      v20 = (__int64 *)HmgLock(a3, v21);
      v28 = v20;
    }
    if ( v20 )
    {
      v22 = *v20;
      v23 = (void *)UserReferenceDwmApiPort(v17, v16, v18, v19);
      v7 = DwmAsyncNotifySpriteMonitorChange(v23, v22, a4);
      if ( v28 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v28 + 3);
      }
    }
    v28 = 0LL;
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v8 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v8 + 9));
  if ( v10 )
  {
    v25 = Gre::Base::Globals(v24);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v25 + 14));
    GreReleaseSemaphoreInternal(*((_QWORD *)v25 + 14));
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v9);
    GreReleaseSemaphoreInternal(v9);
  }
  return v7;
}
