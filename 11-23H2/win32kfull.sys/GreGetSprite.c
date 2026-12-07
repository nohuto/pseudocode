/*
 * XREFs of GreGetSprite
 * Callers:
 *     xxxSetLayeredWindow
 * Callees:
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetSprite(Gre::Base *a1, Gre::Base *a2)
{
  __int64 v3; // rdi
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  Gre::Base *v5; // rcx
  struct PDEVOBJ *v6; // rdx
  Gre::Base *v7; // rcx
  _BYTE v9[32]; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp-18h]
  Gre::Base *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = a1;
  v3 = 0LL;
  v4 = Gre::Base::Globals(a1);
  if ( IsDwmActive(v5) )
  {
    DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)&v11, v6, 0, 0);
    GreAcquireSemaphore(*((_QWORD *)v4 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9), 7LL);
    if ( IsDwmActive(v7) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v9, a2);
      if ( v10 )
      {
        v3 = *(_QWORD *)v10;
        _InterlockedDecrement(v10 + 3);
      }
      v10 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v9);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v4 + 9));
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v11);
  }
  return v3;
}
