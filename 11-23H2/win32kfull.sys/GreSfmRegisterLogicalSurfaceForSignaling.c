/*
 * XREFs of GreSfmRegisterLogicalSurfaceForSignaling
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?SignalOnDirty@SFMLOGICALSURFACE@@QEAAJH@Z
 */

__int64 __fastcall GreSfmRegisterLogicalSurfaceForSignaling(Gre::Base *a1, int a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  unsigned int v5; // ebx
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  SFMLOGICALSURFACE *v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+48h] [rbp-10h]

  v4 = Gre::Base::Globals(a1);
  GreAcquireSemaphore(*((_QWORD *)v4 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9), 7LL);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v7);
    v8 = 0LL;
    v9 = 0;
    SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v7, (__int64)a1);
    if ( v8 )
    {
      v5 = SFMLOGICALSURFACE::SignalOnDirty(v8, a2);
    }
    else
    {
      v5 = -1073741816;
    }
    SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v7);
  }
  else
  {
    v5 = -1073741790;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v4 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v4 + 9));
  return v5;
}
