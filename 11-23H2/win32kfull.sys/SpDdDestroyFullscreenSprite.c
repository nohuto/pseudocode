/*
 * XREFs of ?SpDdDestroyFullscreenSprite@@YAJPEAUHDC__@@PEAX@Z
 * Callers:
 *     NtGdiDdDestroyFullscreenSprite
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreDeleteSprite
 *     IsDwmActive
 */

__int64 __fastcall SpDdDestroyFullscreenSprite(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  Gre::Base *v6; // r14
  struct PDEVOBJ *v7; // rdx
  Gre::Base *v8; // rcx
  _QWORD v10[4]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-20h] BYREF
  char v12; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+48h] BYREF

  v3 = -1073741811;
  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  if ( v10[0] )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v12);
    v5 = Gre::Base::Globals(v4);
    v13 = *((_QWORD *)v5 + 15);
    GreAcquireSemaphore(v13);
    v6 = *(Gre::Base **)(v10[0] + 48LL);
    DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)&v12, v7, 0, 0);
    GreAcquireSemaphore(*((_QWORD *)v5 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9), 7LL);
    if ( IsDwmActive(v8) && (unsigned int)GreDeleteSprite(v6, 0LL, a2, 1) )
    {
      v3 = 0;
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v5 + 9));
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v12);
    SEMOBJ::vUnlock((SEMOBJ *)&v13);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v12);
    if ( v10[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v10);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v10);
  }
  return v3;
}
