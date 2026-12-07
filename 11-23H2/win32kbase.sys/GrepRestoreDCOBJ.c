/*
 * XREFs of ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     GreRestoreDC
 *     GreRestoreOwnedDC
 * Callees:
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bMakeInfoDC@DC@@QEAAHH@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?GrepLockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     ?vCalcFillOrigin@DC@@QEAAXXZ
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vReleaseRaoFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     _guard_dispatch_icall_nop
 *     DEC_SHARE_REF_CNT
 *     EngAcquireSemaphore
 *     EngSetLastError
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     HmgLockIgnoreOwner
 *     HmgLockIgnoreOwnerFastOpt
 *     vRestoreRegion
 */

__int64 __fastcall GrepRestoreDCOBJ(struct XDCOBJ *a1, int a2)
{
  __int64 v4; // rsi
  unsigned int v5; // r13d
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // r12d
  struct HOBJ__ *v10; // r15
  DC *v11; // rax
  __int64 v12; // r9
  SURFACE *v13; // rcx
  int v14; // eax
  __int64 v15; // r9
  DC *v16; // rcx
  struct HOBJ__ *v17; // rdx
  __int64 v18; // rax
  DC *v19; // rcx
  bool v20; // al
  DC *v21; // rcx
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // ecx
  __int64 v29; // [rsp+30h] [rbp-50h] BYREF
  char v30; // [rsp+38h] [rbp-48h]
  DC *v31[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+40h] BYREF
  int v33; // [rsp+C8h] [rbp+48h]
  HSEMAPHORE v34; // [rsp+D0h] [rbp+50h] BYREF

  v4 = XDCOBJ::GreBaseGlobalsCached(a1);
  v5 = 1;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v7 = *(_DWORD *)(v6 + 152);
  if ( (v7 & 0x1000) != 0 )
  {
    GreDCSelectBrush(*(_QWORD *)a1, *(struct HOBJ__ **)(v6 + 160));
  }
  if ( (v7 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(struct HOBJ__ ****)a1, *(struct HOBJ__ **)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
  }
  if ( a2 < 0 )
  {
    a2 += *(_DWORD *)(*(_QWORD *)a1 + 104LL);
  }
  if ( a2 < 1 || a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
  {
    EngSetLastError(0x57u);
    return 0;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( (*(_DWORD *)(v8 + 40) & 1) != 0 )
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GrepLockVisRgnFast((struct Gre::Base::SESSION_GLOBALS *)v4);
      }
      else
      {
        GreLockVisRgn(v8);
      }
    }
    v9 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x800;
    if ( v9 )
    {
      DC::bMakeInfoDC(*(DC **)a1, 0);
    }
    v33 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL);
    while ( 1 )
    {
      DCOBJ::DCOBJ((DCOBJ *)v31, (struct Gre::Base::SESSION_GLOBALS *)v4);
      v10 = *(struct HOBJ__ **)(*(_QWORD *)a1 + 112LL);
      v11 = IsGlobalsOptimizationFeatureEnabled()
          ? HmgLockIgnoreOwnerFastOpt(v31[2], v10, 1)
          : HmgLockIgnoreOwner(v10, 1);
      v31[0] = v11;
      if ( !v11 )
      {
        break;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(
          (struct Gre::Base::SESSION_GLOBALS *)v4,
          *(struct HOBJ__ ***)(*(_QWORD *)a1 + 136LL));
        DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(
          (struct Gre::Base::SESSION_GLOBALS *)v4,
          *(struct HOBJ__ ***)(*(_QWORD *)a1 + 144LL));
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(
          (struct Gre::Base::SESSION_GLOBALS *)v4,
          *(struct HOBJ__ ***)(*(_QWORD *)a1 + 152LL));
        HmgDecrementShareReferenceCountExFastOpt(
          (struct Gre::Base::SESSION_GLOBALS *)v4,
          *(struct _BASEOBJECT **)(*(_QWORD *)a1 + 96LL),
          0LL,
          v12);
      }
      else
      {
        DEC_SHARE_REF_CNT_LAZY0(*(struct HOBJ__ ***)(*(_QWORD *)a1 + 136LL));
        DEC_SHARE_REF_CNT_LAZY0(*(struct HOBJ__ ***)(*(_QWORD *)a1 + 144LL));
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*(struct HOBJ__ ***)(*(_QWORD *)a1 + 152LL));
        DEC_SHARE_REF_CNT(*(_QWORD *)(*(_QWORD *)a1 + 96LL));
      }
      vRestoreRegion((__int64)a1, (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1));
      if ( qword_1C028C750 && (int)qword_1C028C750() >= 0 && qword_1C028C758 )
      {
        qword_1C028C758(a1, (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1));
      }
      v13 = *(SURFACE **)(*(_QWORD *)a1 + 496LL);
      if ( v13 )
      {
        if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
        {
          hbmSelectBitmapInternal(a1, *(struct HOBJ__ **)(*(_QWORD *)(v4 + 3168) + 168LL), 1, 0, 1);
        }
        else
        {
          v14 = *((_DWORD *)v13 + 28);
          if ( (v14 & 0x800) != 0 )
          {
            if ( IsGlobalsOptimizationFeatureEnabled() )
            {
              HmgDecrementShareReferenceCountExFastOpt(
                (struct Gre::Base::SESSION_GLOBALS *)v4,
                *(struct _BASEOBJECT **)(*(_QWORD *)a1 + 496LL),
                0LL,
                v15);
            }
            else
            {
              DEC_SHARE_REF_CNT(*(_QWORD *)(*(_QWORD *)a1 + 496LL));
            }
          }
          else if ( v14 >= 0 )
          {
            SURFACE::vDec_cRef(v13);
          }
        }
      }
      v34 = *(HSEMAPHORE *)(v4 + 40);
      EngAcquireSemaphore(v34);
      v16 = v31[0];
      v17 = (struct HOBJ__ *)*((_QWORD *)v31[0] + 10);
      if ( *(struct HOBJ__ **)(*(_QWORD *)a1 + 80LL) != v17 )
      {
        SelectPaletteWorker(a1, v17, 1);
        v16 = v31[0];
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 88LL) != *((_QWORD *)v16 + 11) )
      {
        EPALOBJ::EPALOBJ((EPALOBJ *)&v32, *(struct HOBJ__ **)(*(_QWORD *)a1 + 80LL));
        *((_QWORD *)v31[0] + 11) = v32;
        EPALOBJ::~EPALOBJ((EPALOBJ *)&v32);
        v16 = v31[0];
      }
      v18 = *((_QWORD *)v16 + 11);
      if ( v18 != *(_QWORD *)(v4 + 6000) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 56));
        v16 = v31[0];
      }
      DC::vCopyTo(v16, (DC **)a1);
      XDCOBJ::vDeleteCore(v31);
      SEMOBJ::vUnlock((SEMOBJ *)&v34);
      DCOBJ::~DCOBJ((DCOBJ *)v31);
      if ( a2 >= *(_DWORD *)(*(_QWORD *)a1 + 104LL) )
      {
        goto LABEL_45;
      }
    }
    EngSetLastError(6u);
    v5 = 0;
    DCOBJ::~DCOBJ((DCOBJ *)v31);
LABEL_45:
    v19 = *(DC **)a1;
    if ( v33 != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 104LL) )
    {
      *((_DWORD *)v19 + 63) |= 1u;
      v19 = *(DC **)a1;
    }
    if ( v9 )
    {
      DC::bMakeInfoDC(v19, 1);
    }
    v20 = IsGlobalsOptimizationFeatureEnabled();
    v21 = *(DC **)a1;
    if ( v20 )
    {
      DC::vReleaseRaoFastOpt(v21, (GdiHandleEntryDirectory ***)v4);
      DC::AcquireDcVisRgnShared(*(DC **)a1, (__int64)&v29);
      DC::vUpdate_VisRectFastOpt(
        *(DC **)a1,
        (GdiHandleEntryDirectory ***)v4,
        *(struct REGION **)(*(_QWORD *)a1 + 1136LL));
    }
    else
    {
      DC::vReleaseRao(v21);
      DC::AcquireDcVisRgnShared(*(DC **)a1, (__int64)&v29);
      DC::vUpdate_VisRect(*(DC **)a1, *(struct REGION **)(*(_QWORD *)a1 + 1136LL));
    }
    if ( v30 )
    {
      CPushLock::ReleaseLock((CPushLock *)(v29 + 1112));
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x12001Fu;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 32LL) == 1 )
    {
      DC::bSetDefaultRegion(*(REGION ***)a1);
    }
    v22 = *(_QWORD *)a1;
    v23 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
    v24 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    if ( (v23 & 1) != 0
      || *(_DWORD *)(v22 + 32) == 1
      && v24
      && ((v25 = *(_DWORD *)(v24 + 112), (v25 & 0x4000) != 0) || (v25 & 0x800000) != 0
                                                              && (*(_DWORD *)(v8 + 40) & 1) != 0) )
    {
      *(_DWORD *)(v22 + 36) = v23 | 0x200;
      v22 = *(_QWORD *)a1;
      v27 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
      if ( (*(_DWORD *)(v24 + 112) & 0x200) != 0 )
      {
        v26 = v27 | 0x8000;
      }
      else
      {
        v26 = v27 & 0xFFFF7FFF;
      }
    }
    else
    {
      v26 = v23 & 0xFFFFFDFF;
    }
    *(_DWORD *)(v22 + 36) = v26;
    DC::vCalcFillOrigin(*(DC **)a1);
    if ( (*(_DWORD *)(v8 + 40) & 1) != 0 )
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GrepUnlockVisRgnFast((struct Gre::Base::SESSION_GLOBALS *)v4);
      }
      else
      {
        GreUnlockVisRgn(v8);
      }
    }
  }
  return v5;
}
