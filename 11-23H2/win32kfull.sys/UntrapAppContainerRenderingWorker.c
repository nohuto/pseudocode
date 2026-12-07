/*
 * XREFs of ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vDestructorNULL@DEVLOCKOBJ@@QEAAXXZ
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreDereferenceObject
 */

void __fastcall UntrapAppContainerRenderingWorker(HDC *a1, HSURF *a2, HSURF *a3, const unsigned int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // rbx
  char v15; // si
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+28h] [rbp-69h]
  _BYTE v19[32]; // [rsp+38h] [rbp-59h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-39h]
  DC *v21[4]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v22[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v23[32]; // [rsp+A8h] [rbp+17h] BYREF
  struct SURFACE *v24; // [rsp+C8h] [rbp+37h]
  char v25; // [rsp+100h] [rbp+6Fh] BYREF

  if ( *a2 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v21, (__int64)*a1);
    SURFREF::SURFREF((SURFREF *)v19);
    SURFREF::SURFREF((SURFREF *)v23);
    LOBYTE(v8) = 5;
    v9 = HmgShareLock((__int64)*a3, v8);
    v10 = (__int64)*a2;
    LOBYTE(v11) = 5;
    v20 = (__int64 *)v9;
    v24 = (struct SURFACE *)HmgShareLock(v10, v11);
    v12 = *v20;
    DC::pSurface(v21[0], v24);
    DEC_SHARE_REF_CNT(v20);
    v20 = 0LL;
    DEC_SHARE_REF_CNT(v24);
    v24 = 0LL;
    GreDereferenceObject(v12, 1u);
    *a1 = 0LL;
    *a3 = 0LL;
    if ( a4 )
    {
      v13 = v21[0];
      *((_DWORD *)v21[0] + 9) |= *a4;
    }
    v14 = Gre::Base::Globals(v13);
    if ( (*((_DWORD *)v21[0] + 9) & 0x200) != 0 )
    {
      v15 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v14 + 15)) )
      {
        GreAcquireSemaphoreSharedInternal(*((_QWORD *)v14 + 15));
        EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v14 + 15));
        v15 = 1;
      }
      DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v25);
      LOBYTE(v18) = 5;
      v16 = HmgShareUnlockRemoveObject((__int64)*a2, 0LL, 0LL, 0LL, v18);
      if ( v16 )
      {
        SURFACE::bDeleteSurface(v16, 0LL, 1LL);
      }
      *((_QWORD *)v21[0] + 63) = 0LL;
      DC::vClearRendering(v21[0]);
      *a2 = 0LL;
      DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v25);
      if ( v15 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v14 + 15));
        GreReleaseSemaphoreInternal(*((_QWORD *)v14 + 15));
      }
    }
    else
    {
      LOBYTE(v18) = 5;
      v17 = HmgShareUnlockRemoveObject((__int64)*a2, 0LL, 0LL, 0LL, v18);
      if ( v17 )
      {
        SURFACE::bDeleteSurface(v17, 0LL, 1LL);
      }
      *((_QWORD *)v21[0] + 63) = 0LL;
      *a2 = 0LL;
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v14 + 10));
    GreReleaseSemaphoreInternal(*((_QWORD *)v14 + 10));
    if ( v24 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v23);
    if ( v20 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
    if ( v21[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v21);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v22);
  }
}
