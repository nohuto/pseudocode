/*
 * XREFs of GreExtSelectClipRgnInternal
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     _ExcludeUpdateRgn
 *     DrawTextExWorker
 *     NtGdiExtSelectClipRgn
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKOBJ@@QEAAHXZ
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vClearRenderState@DEVLOCKOBJ@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreDereferenceObject
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GreExtSelectClipRgnInternal(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  DC *v11; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  DC *v16; // r9
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 UserAttr; // rax
  __int64 v21; // rax
  unsigned int v22; // ecx
  struct REGION *v23; // rax
  DC *v24; // rdx
  __int64 v25; // r8
  struct REGION *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  DC *v33; // r9
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rbx
  Gre::Base *v42; // rcx
  struct Gre::Base::SESSION_GLOBALS *v43; // rbx
  char v44; // si
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v48; // [rsp+20h] [rbp-E0h]
  _DWORD v49[4]; // [rsp+30h] [rbp-D0h] BYREF
  DC *v50; // [rsp+40h] [rbp-C0h] BYREF
  int v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  unsigned int v53; // [rsp+58h] [rbp-A8h]
  _OWORD v54[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h]
  unsigned int v57; // [rsp+98h] [rbp-68h]
  int v58; // [rsp+9Ch] [rbp-64h]
  DC *v59[4]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  HDC v64; // [rsp+F8h] [rbp-8h]
  _BYTE v65[32]; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v66; // [rsp+120h] [rbp+20h]
  DC *v67[4]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v68[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v69[32]; // [rsp+170h] [rbp+70h] BYREF
  struct SURFACE *v70; // [rsp+190h] [rbp+90h]
  struct REGION *v71; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v72[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v73; // [rsp+1C8h] [rbp+C8h]
  _BYTE v74[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v75[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v76[2]; // [rsp+210h] [rbp+110h] BYREF
  __int16 v77; // [rsp+230h] [rbp+130h]
  char v78; // [rsp+290h] [rbp+190h] BYREF

  v8 = 0;
  if ( a3 - 1 > 4 )
  {
    EngSetLastError(0x57u);
    return v8;
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v50);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v54);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v10) = 1;
    v11 = (DC *)HmgLockExFastOpt(v52, a1, v10, v53);
  }
  else
  {
    LOBYTE(v9) = 1;
    v11 = (DC *)HmgLockEx(a1, v9, v53);
  }
  v50 = v11;
  if ( v11 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread && (v13 = *ThreadWin32Thread) != 0 && (v14 = *(_QWORD *)(v13 + 40), v14 != v13 + 40) )
    {
      v15 = v14 - 40;
    }
    else
    {
      v15 = 0LL;
    }
    v16 = v50;
    if ( *((_WORD *)v50 + 6) == 1 )
    {
      *((_QWORD *)v50 + 271) = v15;
      *((_DWORD *)v50 + 544) = 0xFFFF;
      v16 = v50;
    }
    else if ( *((_QWORD *)v50 + 271) != v15 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v50, v15);
      goto LABEL_20;
    }
    if ( v53 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v16 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_17:
        _InterlockedDecrement((volatile signed __int32 *)v16 + 3);
LABEL_21:
        v50 = 0LL;
LABEL_22:
        EngSetLastError(6u);
        goto LABEL_23;
      }
      v17 = *((_DWORD *)v16 + 528);
      if ( v17 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v16 = v50;
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*((_DWORD *)v16 + 528) )
      {
        goto LABEL_40;
      }
      *((_DWORD *)v16 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v16 = v50;
LABEL_40:
  if ( !v16 )
  {
    goto LABEL_22;
  }
  if ( (*((_DWORD *)v16 + 11) & 2) == 0 )
  {
    if ( v53 )
    {
LABEL_46:
      *((_DWORD *)v16 + 11) |= 2u;
      v16 = v50;
      v51 = 1;
      goto LABEL_47;
    }
    UserAttr = XDCOBJ::GetUserAttr((__int64)&v50);
    if ( !UserAttr || (unsigned int)DC::SaveAttributes((__int64)v50, UserAttr) )
    {
      v16 = v50;
      goto LABEL_46;
    }
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)v50 + 3);
    goto LABEL_21;
  }
LABEL_47:
  if ( (*((_DWORD *)v16 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v16);
    v16 = v50;
  }
  if ( !v16 )
  {
    goto LABEL_22;
  }
  if ( !a4 )
  {
    if ( (*(_DWORD *)(HmgPentryFromPobj((__int64)v16) + 8) & 0xFFFFFFFE) == 0 )
    {
      goto LABEL_22;
    }
    v16 = v50;
  }
  if ( *((unsigned __int16 *)v16 + 6) > 1u )
  {
    v21 = *((_QWORD *)v16 + 6);
    if ( v21 )
    {
      v22 = *(_DWORD *)(v21 + 40);
    }
    else
    {
      v22 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(11, v22, *((unsigned __int16 *)v16 + 6), 0LL, 0LL);
    goto LABEL_22;
  }
  if ( a2 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v71, a2, 1LL, 0LL);
    v23 = v71;
    if ( !v71 )
    {
LABEL_82:
      if ( !v73 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v71);
        v23 = v71;
      }
      if ( v23 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v23 + 3);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v72);
      goto LABEL_23;
    }
    v8 = DC::iSelect(v50, v71, a3);
    if ( !v8 )
    {
LABEL_81:
      v23 = v71;
      goto LABEL_82;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)v75);
    UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v76);
    v77 = 256;
    DEVLOCKOBJ::bLock((__int64)v74, (__int64)&v50, 1LL);
    v8 = 0;
    if ( (v74[24] & 1) == 0 )
    {
LABEL_78:
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v74);
      if ( v75[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v75);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v76);
      goto LABEL_81;
    }
    v24 = v50;
    v25 = *((_QWORD *)v50 + 146);
    if ( v25 && (*((_DWORD *)v50 + 10) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface(v50) )
    {
      goto LABEL_150;
    }
    if ( !*((_QWORD *)v24 + 144) )
    {
      v26 = DC::prgnVisSnap(v24);
      goto LABEL_71;
    }
    if ( v25 )
    {
LABEL_150:
      if ( (*((_DWORD *)v24 + 10) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface(v24) )
      {
        goto LABEL_71;
      }
    }
    v26 = (struct REGION *)*((_QWORD *)v24 + 144);
LABEL_71:
    v27 = (__int64)v26 + 52;
    if ( !v26 )
    {
      v27 = 28LL;
    }
    if ( *(_DWORD *)v27 == 1 )
    {
      v8 = 1;
    }
    else
    {
      v28 = (__int64)v26 + 48;
      if ( !v26 )
      {
        v28 = 24LL;
      }
      LOBYTE(v8) = *(_DWORD *)v28 > 0x38u;
      v8 += 2;
    }
    goto LABEL_78;
  }
  if ( a3 != 5 )
  {
    goto LABEL_24;
  }
  v8 = DC::iSelect(v16, 0LL, 5u);
  if ( v8 )
  {
    XDCOBJ::XDCOBJ((XDCOBJ *)v59);
    UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v60);
    v61 = 256;
    DEVLOCKOBJ::bLock((__int64)&v55, (__int64)&v50, 1LL);
    v32 = v57;
    v8 = 0;
    if ( (v57 & 1) != 0 )
    {
      v33 = v50;
      if ( !*((_QWORD *)v50 + 145) || (*((_DWORD *)v50 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v50) )
      {
        v30 = *((_QWORD *)v33 + 143);
      }
      v34 = v30 + 52;
      v31 = 28LL;
      if ( !v30 )
      {
        v34 = 28LL;
      }
      if ( *(_DWORD *)v34 == 1 )
      {
        v8 = 1;
      }
      else
      {
        v35 = v30 + 48;
        v29 = 24LL;
        if ( !v30 )
        {
          v35 = 24LL;
        }
        LOBYTE(v8) = *(_DWORD *)v35 > 0x38u;
        v8 += 2;
      }
    }
    if ( v59[0] && HIBYTE(v61) )
    {
      v36 = *((_QWORD *)v59[0] + 6);
      if ( (v32 & 0x1000) != 0 )
      {
        DEVLOCKOBJ::bUnMapTrgSurfaceView((DEVLOCKOBJ *)&v55);
        if ( (v57 & 0x10) != 0 )
        {
          *((_DWORD *)v59[0] + 9) &= ~0x4000u;
          DC::pSurface(v59[0], *(struct SURFACE **)(v36 + 2528));
        }
        DEVLOCKOBJ::vClearRenderState((DEVLOCKOBJ *)&v55);
      }
      DLODCOBJ::vUnlock((DLODCOBJ *)v59);
      v32 = v57;
      v59[0] = 0LL;
    }
    if ( (v32 & 0x1000) != 0 )
    {
      GreDecLockCount(v29, v32, v30, v31);
      v57 &= ~0x1000u;
      v37 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v37 )
      {
        *(_QWORD *)(v37 + 320) = 0LL;
        *(_QWORD *)(v37 + 312) = 0LL;
      }
      LODWORD(v32) = v57;
    }
    else if ( (v32 & 0x800000) != 0 )
    {
      GreDecLockCount(v29, v32, v30, v31);
      LODWORD(v32) = v57 & 0xFF7FFFFF;
      v57 &= ~0x800000u;
    }
    if ( v55 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v55);
      GreReleaseSemaphoreInternal(v55);
      LODWORD(v32) = v57;
    }
    if ( (v32 & 8) != 0 )
    {
      v57 = v32 & 0xFFFFFFF7;
    }
    if ( v56 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v56);
      GreReleaseSemaphoreInternal(v56);
    }
    if ( v63 )
    {
      DCOBJ::DCOBJ((DCOBJ *)v67, (__int64)v64);
      SURFREF::SURFREF((SURFREF *)v65);
      SURFREF::SURFREF((SURFREF *)v69);
      LOBYTE(v38) = 5;
      v39 = HmgShareLock(v62, v38);
      LOBYTE(v40) = 5;
      v66 = (__int64 *)v39;
      v70 = (struct SURFACE *)HmgShareLock(v63, v40);
      v41 = *v66;
      DC::pSurface(v67[0], v70);
      DEC_SHARE_REF_CNT(v66);
      v66 = 0LL;
      DEC_SHARE_REF_CNT(v70);
      v70 = 0LL;
      GreDereferenceObject(v41, 1u);
      v42 = v67[0];
      v64 = 0LL;
      v62 = 0LL;
      *((_DWORD *)v67[0] + 9) |= v58;
      v43 = Gre::Base::Globals(v42);
      if ( (*((_DWORD *)v67[0] + 9) & 0x200) != 0 )
      {
        v44 = 0;
        if ( !(unsigned int)GreGetLockCount(v67[0])
          && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v43 + 15)) )
        {
          GreAcquireSemaphoreSharedInternal(*((_QWORD *)v43 + 15));
          EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v43 + 15));
          v44 = 1;
        }
        DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v78);
        LOBYTE(v48) = 5;
        v45 = HmgShareUnlockRemoveObject(v63, 0LL, 0LL, 0LL, v48);
        if ( v45 )
        {
          SURFACE::bDeleteSurface(v45, 0LL, 1LL);
        }
        *((_QWORD *)v67[0] + 63) = 0LL;
        DC::vClearRendering(v67[0]);
        v63 = 0LL;
        DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v78);
        if ( v44 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v43 + 15));
          GreReleaseSemaphoreInternal(*((_QWORD *)v43 + 15));
        }
      }
      else
      {
        LOBYTE(v48) = 5;
        v46 = HmgShareUnlockRemoveObject(v63, 0LL, 0LL, 0LL, v48);
        if ( v46 )
        {
          SURFACE::bDeleteSurface(v46, 0LL, 1LL);
        }
        *((_QWORD *)v67[0] + 63) = 0LL;
        v63 = 0LL;
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v43 + 10));
      GreReleaseSemaphoreInternal(*((_QWORD *)v43 + 10));
      if ( v70 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v69);
      if ( v66 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v65);
      if ( v67[0] )
      {
        XDCOBJ::vUnlockFast((XDCOBJ *)v67);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v68);
    }
    if ( v59[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v59);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v60);
  }
LABEL_23:
  v16 = v50;
LABEL_24:
  if ( v16 )
  {
    if ( v51 && (*((_DWORD *)v16 + 11) & 2) != 0 )
    {
      if ( !v53 )
      {
        v18 = XDCOBJ::GetUserAttr((__int64)&v50);
        if ( v18 )
        {
          DC::RestoreAttributes((__int64)v50, v18);
        }
        v16 = v50;
      }
      *((_DWORD *)v16 + 11) &= ~2u;
      v16 = v50;
      v51 = 0;
    }
    v49[0] = 0;
    v19 = *(_QWORD *)v16;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v52, (__int64)v50, v53, (__int64)v49);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v50, v53, (__int64)v49);
    }
    if ( v49[0] )
    {
      GrepDeleteDC(v19, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v54);
  return v8;
}
