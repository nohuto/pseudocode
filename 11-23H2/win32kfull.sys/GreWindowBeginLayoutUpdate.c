/*
 * XREFs of GreWindowBeginLayoutUpdate
 * Callers:
 *     NtUserBeginLayoutUpdate
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreWindowBeginLayoutUpdate(Gre::Base *a1, __int64 a2)
{
  unsigned int v3; // ebx
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  Gre::Base *v5; // rcx
  Gre::Base *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  _BYTE v10[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = a2;
  v3 = 0;
  v4 = Gre::Base::Globals(a1);
  v12 = *((_QWORD *)v4 + 15);
  GreAcquireSemaphore(v12);
  if ( IsDwmActive(v5) )
  {
    GreAcquireSemaphore(*((_QWORD *)v4 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9), 7LL);
    if ( IsDwmActive(v6) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v10, a1);
      v7 = v11;
      if ( v11 )
      {
        v3 = 1;
        if ( *(int *)(v11 + 116) >= 1 )
        {
          v8 = *(_DWORD *)(v11 + 120);
          if ( v8 > 0 )
          {
            *(_DWORD *)(v11 + 120) = v8 + 1;
            v7 = v11;
          }
        }
        if ( v7 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 12));
        }
      }
      v11 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v4 + 9));
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v12);
  return v3;
}
