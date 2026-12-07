/*
 * XREFs of GreWindowLayoutComplete
 * Callers:
 *     NtUserLayoutCompleted
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreWindowLayoutComplete(Gre::Base *a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v4; // edi
  struct Gre::Base::SESSION_GLOBALS *v7; // rbx
  Gre::Base *v8; // rcx
  Gre::Base *v9; // rcx
  volatile signed __int32 *v10; // rcx
  int v11; // eax
  _BYTE v13[32]; // [rsp+20h] [rbp-48h] BYREF
  struct DWMSPRITE *v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  int v16; // [rsp+80h] [rbp+18h] BYREF

  v15 = a2;
  v4 = 0;
  v16 = 0;
  v7 = Gre::Base::Globals(a1);
  v15 = *((_QWORD *)v7 + 15);
  GreAcquireSemaphore(v15);
  if ( IsDwmActive(v8) )
  {
    GreAcquireSemaphore(*((_QWORD *)v7 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v7 + 9), 7LL);
    if ( IsDwmActive(v9) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v13, a1);
      v10 = (volatile signed __int32 *)v14;
      if ( v14 )
      {
        v4 = 1;
        if ( *((int *)v14 + 29) >= 1 )
        {
          v11 = *((_DWORD *)v14 + 30);
          if ( v11 > 0 )
          {
            *((_DWORD *)v14 + 30) = v11 - 1;
            CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v10, 0, &v16);
            v10 = (volatile signed __int32 *)v14;
          }
        }
        if ( v10 )
        {
          _InterlockedDecrement(v10 + 3);
        }
      }
      v14 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v7 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 9));
  }
  *a4 = v16;
  SEMOBJ::vUnlock((SEMOBJ *)&v15);
  return v4;
}
