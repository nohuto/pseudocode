/*
 * XREFs of ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     ?GreRectBlt@@YAHAEAVDCOBJ@@PEAVERECTL@@@Z
 *     GreGradientFill
 *     GreMaskBlt
 *     GreStretchBltInternal
 * Callees:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vClearRenderState@DEVLOCKBLTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bLock(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2)
{
  int v4; // ebp
  DC **v5; // r14
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  struct Gre::Base::SESSION_GLOBALS *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // edx
  __int64 *ThreadWin32Thread; // rax
  __int64 v14; // rax
  bool v15; // zf
  __int64 *v17; // rax
  __int64 v18; // rdi
  Gre::Base *v19; // rcx
  int v20; // eax
  __int64 *v21; // rdx
  int v22; // ecx
  __int64 v23; // rbx
  __int64 v24; // rdi
  bool v25; // al
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  DC *v34; // rax
  DC *v35; // rdx
  int v36; // edi
  DC *v37; // rax
  __int64 v38; // rdx
  int v39; // ecx
  DC *v40; // r8
  __int64 v41; // rbx
  unsigned int v42; // eax
  unsigned int v43; // edi
  int v44; // eax
  DC *v45; // rax
  __int64 v46; // [rsp+50h] [rbp+8h] BYREF

  *((_DWORD *)this + 28) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v4 = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = **(_QWORD **)a2;
  if ( !TrapAppContainerRenderingWorker(a2, (HSURF *)this + 35, (HSURF *)this + 34, (unsigned int *)this + 29) )
  {
    return 0LL;
  }
  v5 = (DC **)((char *)this + 120);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v6 = XDCOBJ::GreBaseGlobalsCached(a2);
  v7 = v6;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x200) == 0 )
  {
    if ( !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 28) |= 0x800000u;
      GreIncLockCount();
    }
    goto LABEL_27;
  }
  *((_QWORD *)this + 2) = *((_QWORD *)v6 + 10);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v6 + 10));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v7 + 10));
  *((_DWORD *)this + 28) |= 8u;
  if ( !(unsigned int)GreGetLockCount()
    && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v7 + 15)) )
  {
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v7 + 15));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v7 + 15));
    v4 = 1;
  }
  v8 = *(_QWORD *)a2;
  v46 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( (**(_DWORD **)(v8 + 976) & 1) != 0 || (*(_DWORD *)(v8 + 36) & 0x8000) != 0 )
  {
    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v46) )
    {
      goto LABEL_18;
    }
    v8 = *(_QWORD *)a2;
  }
  v9 = *(_QWORD *)(v8 + 64);
  *(_QWORD *)this = v9;
  *((_QWORD *)this + 3) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( v4 )
  {
    v10 = *((_QWORD *)v7 + 15);
    if ( v9 == v10 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v10);
      GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 15));
      v4 = 0;
    }
  }
  GreAcquireSemaphore(*(_QWORD *)this);
  v11 = 2LL;
  if ( *(_QWORD *)this != *((_QWORD *)v7 + 15) )
  {
    v11 = 11LL;
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", *(_QWORD *)this, v11);
  v12 = *((_DWORD *)this + 28);
  if ( (v12 & 0x200) == 0 && (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 28) = v12 | 0x200;
  }
LABEL_18:
  if ( !(unsigned int)GreGetLockCount() )
  {
    *((_DWORD *)this + 28) |= 0x1000u;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v14 = *ThreadWin32Thread;
      if ( v14 )
      {
        *(_QWORD *)(v14 + 320) = 0LL;
        *(_QWORD *)(v14 + 312) = 0LL;
      }
    }
    GreIncLockCount();
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v7 + 11));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v7 + 11));
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x5000) == 0x1000 )
  {
    v15 = (*((_DWORD *)this + 28) & 0x1000) == 0;
LABEL_30:
    if ( !v15 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v7 + 11));
      GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 11));
    }
    *((_DWORD *)this + 28) &= ~1u;
    if ( v4 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v7 + 15));
      GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 15));
    }
    return 0LL;
  }
LABEL_27:
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x80000) != 0 )
    {
LABEL_29:
      v15 = *((_QWORD *)this + 2) == 0LL;
      goto LABEL_30;
    }
  }
  else if ( *((_QWORD *)this + 2) )
  {
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x10) != 0 && !DC::bCompute(*(DC **)a2) )
  {
    goto LABEL_29;
  }
LABEL_38:
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x200) != 0 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
    {
      goto LABEL_52;
    }
    if ( !*((_QWORD *)this + 34) )
    {
      DC::vSetRendering(*(_QWORD *)a2);
    }
    v17 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v17 )
    {
      v18 = *v17;
      if ( *v17 )
      {
        *(_QWORD *)(v18 + 312) = v5;
        if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) == 0 )
        {
          *(_DWORD *)(v18 + 328) |= 1u;
          *(_QWORD *)(*(_QWORD *)a2 + 1976LL) = 0LL;
          GreAcquireSemaphoreSharedInternal(*((_QWORD *)v7 + 12));
          EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *((_QWORD *)v7 + 12));
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            v20 = *((_DWORD *)v7 + 1629);
          }
          else
          {
            v20 = *((_DWORD *)Gre::Base::Globals(v19) + 1629);
          }
          *(_DWORD *)(v18 + 336) = v20;
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *((_QWORD *)v7 + 12));
          GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 12));
        }
      }
    }
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 2) )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v7 + 11));
    GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 11));
  }
LABEL_52:
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v7 + 15));
    GreReleaseSemaphoreInternal(*((_QWORD *)v7 + 15));
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
  {
    goto LABEL_117;
  }
  v21 = *(__int64 **)a2;
  v22 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x200) == 0 )
  {
    goto LABEL_105;
  }
  v23 = v21[6];
  v24 = *v21;
  v25 = IsGlobalsOptimizationFeatureEnabled();
  v27 = *((unsigned int *)this + 36);
  if ( v25 )
  {
    v28 = (unsigned int)v27;
    LOBYTE(v27) = 1;
    v29 = HmgLockExFastOpt(*((_QWORD *)this + 17), v24, v27, v28);
  }
  else
  {
    LOBYTE(v26) = 1;
    v29 = HmgLockEx(v24, v26, v27);
  }
  *v5 = (DC *)v29;
  if ( v29 )
  {
    v30 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v30 && (v31 = *v30) != 0 && (v32 = *(_QWORD *)(v31 + 40), v32 != v31 + 40) )
    {
      v33 = v32 - 40;
    }
    else
    {
      v33 = 0LL;
    }
    v34 = *v5;
    if ( *((_WORD *)*v5 + 6) == 1 )
    {
      *((_QWORD *)v34 + 271) = v33;
      *((_DWORD *)*v5 + 544) = 0xFFFF;
    }
    else if ( *((_QWORD *)v34 + 271) != v33 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)this + 120, v33);
      _InterlockedDecrement((volatile signed __int32 *)*v5 + 3);
      *v5 = 0LL;
      goto LABEL_79;
    }
    v35 = *v5;
    if ( *((_DWORD *)this + 36) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v35 + 6) + 40LL) & 0x8000) != 0 )
      {
        v36 = *((_DWORD *)v35 + 528);
        if ( v36 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          goto LABEL_79;
        }
        v35 = *v5;
      }
      _InterlockedDecrement((volatile signed __int32 *)v35 + 3);
      *v5 = 0LL;
    }
    else if ( *((_DWORD *)v35 + 528) )
    {
      *((_DWORD *)v35 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
LABEL_79:
  if ( *v5 )
  {
    if ( (*((_DWORD *)*v5 + 11) & 2) == 0 )
    {
      v15 = (unsigned int)XDCOBJ::SaveAttributesHelper((DEVLOCKBLTOBJ *)((char *)this + 120)) == 0;
      v37 = *v5;
      if ( v15 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v37 + 3);
        *v5 = 0LL;
        goto LABEL_86;
      }
      *((_DWORD *)v37 + 11) |= 2u;
      *((_DWORD *)this + 32) = 1;
    }
    if ( (*((_DWORD *)*v5 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*v5);
    }
  }
LABEL_86:
  v38 = *(_QWORD *)(v23 + 1400);
  if ( *v5 && *((_BYTE *)this + 185) )
  {
    v39 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
    if ( (v39 & 1) != 0 && (v39 & 0x4000) == 0 && v38 && !*((_QWORD *)this + 34) )
    {
      *((_DWORD *)*v5 + 9) |= 0x4000u;
      DC::pSurface(*v5, (struct SURFACE *)(v38 - 24));
      *((_DWORD *)this + 28) |= 0x10u;
    }
    v40 = *v5;
    if ( *v5 )
    {
      if ( *((_BYTE *)this + 185) )
      {
        if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
        {
          v41 = *((_QWORD *)v40 + 62);
          if ( v41 )
          {
            v42 = SURFACE::Map(*((_QWORD *)v40 + 62), (__int64)this, (__int64)v40);
            v43 = v42;
            if ( v42 <= 1 )
            {
              if ( (*(_DWORD *)(v41 + 112) & 0x800) != 0
                && *(_QWORD *)(v41 + 248)
                && (unsigned int)bHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120)) )
              {
                *((_DWORD *)this + 28) |= 0x400u;
              }
              if ( (*(_DWORD *)(v41 + 112) & 0x10) != 0
                && (unsigned int)bHookBmpDrv((DEVLOCKBLTOBJ *)((char *)this + 120)) )
              {
                *((_DWORD *)this + 28) |= 0x2000u;
              }
              if ( v43 == 1 )
              {
                *((_DWORD *)this + 28) |= 0x40u;
              }
            }
            else if ( v42 == 2 )
            {
              if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 24) && *((_BYTE *)this + 257) )
              {
                DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
              }
              DEVLOCKBLTOBJ::vClearRenderState(this, (DC **)this + 15);
              DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)this + 120));
              goto LABEL_104;
            }
          }
        }
      }
    }
LABEL_117:
    v44 = *((_DWORD *)this + 28);
    if ( (v44 & 0x1000) == 0 && (v44 & 0x800000) == 0 )
    {
      return 1LL;
    }
    v45 = *v5;
    if ( !*v5 )
    {
      XDCOBJ::vLock((DEVLOCKBLTOBJ *)((char *)this + 120), **(_QWORD **)a2);
      v45 = *v5;
      if ( !*v5 )
      {
        return 1LL;
      }
      *((_BYTE *)this + 185) = 0;
    }
    *((_DWORD *)v45 + 10) |= 2u;
    *((_BYTE *)this + 184) = 1;
    return 1LL;
  }
LABEL_104:
  v22 = 0;
LABEL_105:
  *v5 = 0LL;
  if ( v22 )
  {
    goto LABEL_117;
  }
  *((_DWORD *)this + 28) &= ~1u;
  return 0LL;
}
