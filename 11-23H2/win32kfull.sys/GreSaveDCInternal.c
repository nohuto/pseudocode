/*
 * XREFs of GreSaveDCInternal
 * Callers:
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     NtGdiSaveDC
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bSavePath@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vRestorePath@@YAXAEAVXDCOBJ@@J@Z
 *     ?W32PidDCOwnerFast@XDCOBJ@@QEAAKXZ
 */

__int64 __fastcall GreSaveDCInternal(Gre::Base *a1, int a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rsi
  unsigned int v5; // r14d
  __int64 v7; // rcx
  __int64 UserAttr; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rbx
  int v14; // r12d
  unsigned int v15; // r13d
  __int64 v16; // rdi
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // [rsp+20h] [rbp-59h]
  __int64 v24; // [rsp+30h] [rbp-49h]
  _QWORD v25[4]; // [rsp+38h] [rbp-41h] BYREF
  int v26; // [rsp+58h] [rbp-21h]
  __int64 v27; // [rsp+60h] [rbp-19h] BYREF
  int v28; // [rsp+68h] [rbp-11h]
  __int64 v29; // [rsp+70h] [rbp-9h]
  unsigned int v30; // [rsp+78h] [rbp-1h]
  _BYTE v31[80]; // [rsp+80h] [rbp+7h] BYREF
  int v32; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v33; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = Gre::Base::Globals(a1);
  DCOBJ::DCOBJ((DCOBJ *)&v27, (__int64)a1, v4);
  v5 = 0;
  if ( !v27 )
  {
    goto LABEL_8;
  }
  if ( !IsGlobalsOptimizationFeatureEnabled() )
  {
    if ( a2 || (*(_DWORD *)(HmgPentryFromPobj(v27) + 8) & 0xFFFFFFFE) != 0 )
    {
      goto LABEL_20;
    }
LABEL_8:
    EngSetLastError(6u);
    goto LABEL_9;
  }
  if ( !a2 && !(unsigned int)XDCOBJ::W32PidDCOwnerFast((XDCOBJ *)&v27) )
  {
    goto LABEL_8;
  }
LABEL_20:
  v10 = v27;
  v11 = *(_QWORD *)(v27 + 976);
  v12 = *(_DWORD *)(v11 + 152);
  if ( (v12 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v27, *(_QWORD *)(v11 + 160));
    v10 = v27;
  }
  if ( (v12 & 0x2000) != 0 )
  {
    GreDCSelectPen(v10, *(_QWORD *)(*(_QWORD *)(v10 + 976) + 168LL));
    v10 = v27;
  }
  v33 = *(_QWORD *)(v10 + 48);
  if ( (*(_DWORD *)(v33 + 40) & 1) != 0 )
  {
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      GrepLockVisRgnFast((__int64)v4);
    }
    else
    {
      GreLockVisRgn(v33);
    }
  }
  v13 = *((_QWORD *)v4 + 5);
  GreAcquireSemaphore(v13);
  v14 = *(_DWORD *)(v27 + 36) & 0x800;
  if ( v14 )
  {
    DC::bMakeInfoDC(v27, 0LL);
  }
  DCMEMOBJ::DCMEMOBJ((__int64)v25, (__int64)&v27);
  if ( v25[0] )
  {
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      PDEVOBJ::vReferencePdevFast((__int64)&v33, (__int64)v4);
    }
    else
    {
      PDEVOBJ::vReferencePdev((__int64)&v33);
    }
    v24 = *(_QWORD *)(v27 + 112);
    *(_QWORD *)(v27 + 112) = *(_QWORD *)v25[0];
    v32 = *(_DWORD *)(v25[0] + 104LL);
    if ( !(unsigned int)bSavePath((struct XDCOBJ *)&v27) )
    {
      goto LABEL_41;
    }
    v15 = *(_DWORD *)(v25[0] + 104LL);
    if ( !(unsigned int)bSaveRegion((struct XDCOBJ *)&v27, v15 + 1) )
    {
LABEL_40:
      vRestorePath((struct XDCOBJ *)&v27);
      if ( !&v27 )
      {
        goto LABEL_42;
      }
LABEL_41:
      *(_QWORD *)(v27 + 112) = v24;
      goto LABEL_42;
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      v16 = *(_QWORD *)v25[0];
      v17 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v25);
      LODWORD(v23) = 0;
      if ( !(unsigned int)GreSetDCOwnerExFastOpt((__int64)v17, v16, 2147483666LL, 0LL, v23) )
      {
LABEL_39:
        vRestoreRegion((__int64)&v27, v15);
        goto LABEL_40;
      }
    }
    else if ( !(unsigned int)GreSetDCOwnerEx(*(_QWORD *)v25[0], 2147483666LL, 0LL, 0LL) )
    {
      goto LABEL_39;
    }
    v26 = 1;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      PDEVOBJ::vUnreferencePdevFast((__int64)&v33, (__int64)v4);
    }
    else
    {
      PDEVOBJ::vUnreferencePdev((__int64)&v33);
    }
    if ( (*(_DWORD *)(v27 + 36) & 0x4000) != 0 )
    {
      *(_DWORD *)(v25[0] + 36LL) |= 0x4000u;
    }
    v18 = *(_QWORD *)(v25[0] + 496LL);
    if ( v18 )
    {
      v19 = *(_DWORD *)(v18 + 112);
      if ( (v19 & 0x800) != 0 )
      {
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          INC_SHARE_REF_CNT_FAST((__int64)v4, *(_QWORD *)(v25[0] + 496LL));
        }
        else
        {
          INC_SHARE_REF_CNT(*(_QWORD *)(v25[0] + 496LL));
        }
      }
      else if ( v19 >= 0 )
      {
        INC_SHARE_REF_CNT(*(_QWORD *)(v25[0] + 496LL));
        ++*(_DWORD *)(v18 + 168);
      }
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      INC_SHARE_REF_CNT_FAST((__int64)v4, *(_QWORD *)(v27 + 136));
      INC_SHARE_REF_CNT_FAST((__int64)v4, *(_QWORD *)(v27 + 144));
      INC_SHARE_REF_CNT_FAST((__int64)v4, *(_QWORD *)(v27 + 152));
      INC_SHARE_REF_CNT_FAST((__int64)v4, *(_QWORD *)(v27 + 96));
    }
    else
    {
      INC_SHARE_REF_CNT(*(_QWORD *)(v27 + 136));
      INC_SHARE_REF_CNT(*(_QWORD *)(v27 + 144));
      INC_SHARE_REF_CNT(*(_QWORD *)(v27 + 152));
      INC_SHARE_REF_CNT(*(_QWORD *)(v27 + 96));
    }
    v20 = v27;
    v21 = *(_QWORD *)(v27 + 88);
    if ( v21 != *((_QWORD *)v4 + 750) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 56));
      v20 = v27;
    }
    v5 = *(_DWORD *)(v20 + 104);
    *(_DWORD *)(v20 + 104) = v5 + 1;
    goto LABEL_42;
  }
  EngSetLastError(8u);
LABEL_42:
  DCMEMOBJ::~DCMEMOBJ((__int64)v25);
  if ( v14 )
  {
    DC::bMakeInfoDC(v27, 1LL);
  }
  if ( (*(_DWORD *)(v33 + 40) & 1) != 0 )
  {
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      GrepUnlockVisRgnFast((__int64)v4);
    }
    else
    {
      GreUnlockVisRgn(v33);
    }
  }
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v13);
    GreReleaseSemaphoreInternal(v13);
  }
LABEL_9:
  v7 = v27;
  if ( v27 )
  {
    if ( v28 && (*(_DWORD *)(v27 + 44) & 2) != 0 )
    {
      if ( !v30 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v27);
        v7 = v27;
        if ( UserAttr )
        {
          DC::RestoreAttributes(v27, UserAttr);
          v7 = v27;
        }
      }
      *(_DWORD *)(v7 + 44) &= ~2u;
      v28 = 0;
      v7 = v27;
    }
    v32 = 0;
    v9 = *(_QWORD *)v7;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v29, v27, v30, (__int64)&v32);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx(v27, v30, (__int64)&v32);
    }
    if ( v32 )
    {
      GrepDeleteDC(v9, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v31);
  return v5;
}
