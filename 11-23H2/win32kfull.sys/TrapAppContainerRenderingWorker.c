/*
 * XREFs of ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     TrapAppContainerRenderingWrap
 * Callees:
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     __security_check_cookie
 *     GreCreateCompatibleBitmapInternal
 *     W32GetThreadWin32Thread
 */

char __fastcall TrapAppContainerRenderingWorker(struct XDCOBJ *this, HSURF *a2, HSURF *a3, unsigned int *a4)
{
  unsigned int *v4; // r12
  __int64 ThreadWin32Thread; // rax
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rbx
  struct Gre::Base::SESSION_GLOBALS *v11; // r14
  char v12; // r12
  unsigned int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 CompatibleBitmapInternal; // rbx
  SURFACE *v17; // rax
  __int64 v18; // rdx
  SURFACE *v19; // rcx
  unsigned int v21; // edi
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rbx
  SURFACE *v25; // rax
  __int64 v26; // rdx
  _BYTE v27[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int *v28; // [rsp+38h] [rbp-C8h]
  HSURF *v29; // [rsp+40h] [rbp-C0h]
  _BYTE v30[32]; // [rsp+48h] [rbp-B8h] BYREF
  struct SURFACE *v31; // [rsp+68h] [rbp-98h]
  _BYTE v32[32]; // [rsp+70h] [rbp-90h] BYREF
  SURFACE *v33; // [rsp+90h] [rbp-70h]
  _BYTE v34[96]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = a4;
  v28 = a4;
  v29 = a3;
  *a2 = 0LL;
  if ( !(unsigned int)UserIsCurrentProcessImmersiveAppContainer() )
  {
    return 1;
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    if ( (*(_DWORD *)(ThreadWin32Thread + 328) & 4) != 0 )
    {
      return 1;
    }
  }
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v27);
  v8 = *(_QWORD *)(*(_QWORD *)this + 496LL);
  if ( !v8
    || *(_QWORD *)(v8 + 640) == PsGetCurrentProcess() && *(int *)(v8 + 112) >= 0
    || (v9 = *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 472LL))
    && *(_DWORD *)(v9 + 488)
    && !*(_DWORD *)(v9 + 492)
    && (v10 = *(_QWORD *)(v9 + 480), PsGetCurrentProcess() == v10) )
  {
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v27);
    return 1;
  }
  else
  {
    SURFREF::SURFREF((SURFREF *)v32);
    SURFREF::SURFREF((SURFREF *)v30);
    v11 = XDCOBJ::GreBaseGlobalsCached(this);
    if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0x200) != 0 )
    {
      v12 = 0;
      if ( !(unsigned int)GreGetLockCount()
        && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v11 + 15)) )
      {
        GreAcquireSemaphore(*((_QWORD *)v11 + 15));
        v12 = 1;
      }
      DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v27);
      DC::vSetRendering(*(_QWORD *)this);
      v13 = *(_DWORD *)(v8 + 56);
      v14 = *(_DWORD *)(v8 + 60);
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v34);
      CompatibleBitmapInternal = GreCreateCompatibleBitmapInternal(**(_QWORD **)this, v13, v14, 0, 0LL, 0LL);
      if ( !CompatibleBitmapInternal )
      {
        DC::vClearRendering(*(DC **)this);
        if ( v12 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v11 + 15));
          GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 15));
        }
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v34);
        DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v27);
        goto LABEL_31;
      }
      LOBYTE(v15) = 5;
      v17 = (SURFACE *)HmgShareLock(**(_QWORD **)(*(_QWORD *)this + 496LL), v15);
      LOBYTE(v18) = 5;
      v33 = v17;
      v31 = (struct SURFACE *)HmgShareLock(CompatibleBitmapInternal, v18);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v34);
      DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v27);
      if ( v12 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v11 + 15));
        GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 15));
      }
      v4 = v28;
    }
    else
    {
      v21 = *(_DWORD *)(v8 + 56);
      v22 = *(_DWORD *)(v8 + 60);
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v34);
      v24 = GreCreateCompatibleBitmapInternal(**(_QWORD **)this, v21, v22, 0, 0LL, 0LL);
      if ( !v24 )
      {
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v34);
LABEL_31:
        SURFREF::~SURFREF((SURFREF *)v30);
        SURFREF::~SURFREF((SURFREF *)v32);
        DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v27);
        return 0;
      }
      LOBYTE(v23) = 5;
      v25 = (SURFACE *)HmgShareLock(**(_QWORD **)(*(_QWORD *)this + 496LL), v23);
      LOBYTE(v26) = 5;
      v33 = v25;
      v31 = (struct SURFACE *)HmgShareLock(v24, v26);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v34);
    }
    v19 = v33;
    *a2 = *(HSURF *)v33;
    *v29 = *(HSURF *)v31;
    INC_SHARE_REF_CNT((__int64)v19);
    if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0x4000) != 0 && (unsigned int)SURFACE::bRedirectionBitmap(v33) )
    {
      ++*((_DWORD *)v31 + 81);
    }
    *(_QWORD *)(*(_QWORD *)this + 504LL) = *a2;
    DC::pSurface(*(DC **)this, v31);
    INC_SHARE_REF_CNT((__int64)v31);
    if ( v4 )
    {
      *v4 = *(_DWORD *)(*(_QWORD *)this + 36LL) & 0xE0;
      *(_DWORD *)(*(_QWORD *)this + 36LL) &= 0xFFFFFF1F;
    }
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v11 + 10));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v11 + 10));
    SURFREF::~SURFREF((SURFREF *)v30);
    SURFREF::~SURFREF((SURFREF *)v32);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v27);
    return 1;
  }
}
