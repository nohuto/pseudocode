/*
 * XREFs of ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callers:
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJPEAUHDC__@@PEAX@Z
 *     GreAddBitmapD3DDirtyRgn
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 *     ?vCalculateNoMoveDirty@METAREGION@@AEAAXXZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall vSpUpdateDirtyRgn(
        struct DWMSPRITE *a1,
        struct SFMLOGICALSURFACE *a2,
        __int64 a3,
        struct tagRECT *a4,
        unsigned int *a5,
        int a6)
{
  __int64 *v6; // rsi
  int v7; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  DC *v15; // r10
  struct REGION *v16; // rax
  __int64 v17; // r9
  __int64 v18; // r15
  __int64 v19; // r9
  int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  __int64 CurrentProcessWin32Process; // rax
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // [rsp+20h] [rbp-C9h]
  __int64 v40; // [rsp+20h] [rbp-C9h]
  struct REGION *v41; // [rsp+40h] [rbp-A9h] BYREF
  struct REGION *v42; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v43; // [rsp+50h] [rbp-99h] BYREF
  __int64 v44; // [rsp+58h] [rbp-91h] BYREF
  __int64 v45; // [rsp+60h] [rbp-89h] BYREF
  int v46; // [rsp+68h] [rbp-81h] BYREF
  __int64 v47; // [rsp+70h] [rbp-79h] BYREF
  __int64 v48; // [rsp+78h] [rbp-71h] BYREF
  DC *v49; // [rsp+80h] [rbp-69h] BYREF
  _OWORD v50[2]; // [rsp+A0h] [rbp-49h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-29h] BYREF
  int v52; // [rsp+C8h] [rbp-21h]
  int v53; // [rsp+CCh] [rbp-1Dh]
  __int128 v54; // [rsp+D0h] [rbp-19h] BYREF

  v6 = (__int64 *)((char *)a2 + 128);
  v7 = 0;
  v46 = 0;
  if ( !*((_QWORD *)a2 + 16) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v41);
    *v6 = (__int64)v41;
  }
  if ( !*((_QWORD *)a2 + 10) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v41);
    v12 = *(_QWORD *)a2;
    *((_QWORD *)a2 + 10) = v41;
    EtwTraceLifetimeAccum(v12, 1LL);
    v46 = 1;
  }
  if ( !*((_QWORD *)a2 + 23) )
  {
    v41 = (struct REGION *)*v6;
    RGNOBJ::vSet((__int64)&v41);
    if ( *((_QWORD *)a2 + 10) )
    {
      v42 = (struct REGION *)*((_QWORD *)a2 + 10);
      RGNOBJ::vSet((__int64)&v42);
      EtwTraceLifetimeAccum(*(_QWORD *)a2, 1LL, *((_QWORD *)a2 + 10));
    }
  }
  v48 = *v6;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v44);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v44);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v45);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v45);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v47);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v47);
  if ( v48 && v44 && v45 && v47 )
  {
    RGNOBJ::vSet((__int64)&v44, (__int64)a4);
    if ( (*((_DWORD *)a2 + 63) & 1) == 0 || !a3 )
    {
      goto LABEL_84;
    }
    XDCOBJ::XDCOBJ((XDCOBJ *)&v49);
    UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v50);
    LOBYTE(v13) = 1;
    v14 = HmgShareLockEx(a3, v13, 0LL);
    v49 = (DC *)v14;
    v15 = (DC *)v14;
    if ( v14 && (*(_DWORD *)(v14 + 36) & 1) != 0 )
    {
      v16 = *(_QWORD *)(v14 + 1168)
         && (*(_DWORD *)(v14 + 40) & 2) != 0
         && (unsigned int)DC::bDpiScaledSurface((DC *)v14)
         || *((_QWORD *)v15 + 144)
          ? DC::prgnRao(v15)
          : DC::prgnVisSnap(v15);
      v41 = v16;
      if ( v16 )
      {
        LOBYTE(v17) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v45, (__int64)&v41, (__int64)&v44, v17) )
        {
          RGNOBJ::vSwap((__int64)&v45, (__int64)&v44);
          v7 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v45);
        }
        v15 = v49;
      }
    }
    if ( v15 )
    {
      LODWORD(v43) = 0;
      v18 = *(_QWORD *)v15;
      HmgDecrementShareReferenceCountEx((__int64)v15, (__int64)&v43);
      if ( (_DWORD)v43 )
      {
        GrepDeleteDC(v18, 0x2000000LL);
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v50);
    if ( !v7 )
    {
LABEL_84:
      if ( !a1 )
      {
        goto LABEL_36;
      }
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v42);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v42);
      v20 = *((_DWORD *)a1 + 16) - *((_DWORD *)a1 + 14);
      v51 = 0LL;
      v52 = v20;
      v53 = *((_DWORD *)a1 + 17) - *((_DWORD *)a1 + 15);
      if ( v42 )
      {
        RGNOBJ::vSet((__int64)&v42, (__int64)&v51);
        LOBYTE(v21) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v45, (__int64)&v44, (__int64)&v42, v21) )
        {
          RGNOBJ::vSwap((__int64)&v45, (__int64)&v44);
          v7 = 1;
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v42);
      if ( !v7 )
      {
LABEL_36:
        RGNOBJ::vSet((__int64)&v44);
      }
    }
    LOBYTE(v19) = 14;
    if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v45, (__int64)&v48, (__int64)&v44, v19) )
    {
      goto LABEL_56;
    }
    RGNOBJ::vSwap((__int64)&v45, (__int64)&v48);
    v23 = *(_QWORD *)a2;
    if ( a6 )
    {
      EtwTranslationUpdateOffset(v23, *((unsigned int *)a2 + 38), HIDWORD(*((_QWORD *)a2 + 19)));
      LODWORD(v39) = a4->bottom;
      EtwTranslationUpdate(*(_QWORD *)a2, (unsigned int)a4->left, (unsigned int)a4->top, (unsigned int)a4->right, v39);
      v24 = v48;
      v25 = METAREGION::vApplyMoveData(
              (METAREGION *)v6,
              (struct _RECTL *)a2 + 7,
              (struct _POINTL *)a2 + 13,
              *((struct REGION **)a2 + 12));
      *v6 = v24;
      if ( !v25 )
      {
        goto LABEL_54;
      }
      goto LABEL_53;
    }
    LODWORD(v39) = a4->bottom;
    EtwDirtyRectUpdate(v23, (unsigned int)a4->left, (unsigned int)a4->top, (unsigned int)a4->right, v39);
    v26 = *((_DWORD *)v6 + 10) == 0;
    *v6 = v48;
    if ( v26 )
    {
LABEL_53:
      METAREGION::vCalculateNoMoveDirty((METAREGION *)v6);
LABEL_54:
      v27 = *((_DWORD *)a2 + 63);
      if ( (v27 & 2) == 0 )
      {
        *((_DWORD *)a2 + 63) = v27 | 2;
        *a5 |= 1u;
      }
LABEL_56:
      if ( *((_QWORD *)a2 + 10) )
      {
        LOBYTE(v22) = 14;
        v41 = (struct REGION *)*((_QWORD *)a2 + 10);
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v47, (__int64)&v41, (__int64)&v44, v22) )
        {
          RGNOBJ::vSwap((__int64)&v47, (__int64)&v41);
          v28 = *(_QWORD *)a2;
          *((_QWORD *)a2 + 10) = v41;
          EtwTraceLifetimeAccum(v28, 1LL);
        }
        if ( !v46 )
        {
          v29 = (__int64)v41 + 52;
          if ( !v41 )
          {
            v29 = 28LL;
          }
          if ( *(_DWORD *)v29 != 1 )
          {
            v30 = (__int64)v41 + 48;
            if ( !v41 )
            {
              v30 = 24LL;
            }
            if ( *(_DWORD *)v30 <= 0x38u )
            {
              v54 = 0LL;
              RGNMEMOBJ::RGNMEMOBJ((__int64)&v42);
              if ( v42 )
              {
                v31 = *((_QWORD *)a2 + 10);
                v54 = *(_OWORD *)((char *)v41 + 56);
                REGION::vDeleteREGION(v31);
                RGNOBJ::vSet((__int64)&v42, (__int64)&v54);
                v32 = *(_QWORD *)a2;
                *((_QWORD *)a2 + 10) = v42;
                EtwTraceLifetimeAccum(v32, 1LL);
              }
            }
          }
        }
      }
      goto LABEL_68;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v42);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v41);
    v51 = v6[4];
    if ( (unsigned int)RGNOBJ::bCopy((__int64)&v43, (__int64)&v51)
      && (unsigned int)RGNOBJ::bOffset((__int64)&v43, (__int64)(v6 + 3)) )
    {
      RGNOBJ::vSet((__int64)&v42, (__int64)a4);
      if ( !v42 )
      {
        goto LABEL_52;
      }
      if ( !v43 )
      {
        goto LABEL_52;
      }
      if ( !v41 )
      {
        goto LABEL_52;
      }
      if ( !(unsigned int)RGNOBJ::iCombine((__int64)&v41, (__int64)&v42, (__int64)&v43, 1LL) )
      {
        goto LABEL_52;
      }
      v54 = *(_OWORD *)((char *)v41 + 56);
      if ( ERECTL::bEmpty((ERECTL *)&v54) || (unsigned int)METAREGION::bTrimMoveWithRegion((METAREGION *)v6, v42, 1) )
      {
        goto LABEL_52;
      }
      LODWORD(v40) = a4->bottom;
      EtwLogicalSurfRemovedTranslationFromDirtyEvent(
        v6[6],
        (unsigned int)a4->left,
        (unsigned int)a4->top,
        (unsigned int)a4->right,
        v40);
      EtwTraceMoveRegion(v6[4], 0LL, 0LL, v6[4]);
    }
    METAREGION::vClearMoveData((METAREGION *)v6, 1);
LABEL_52:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v41);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v42);
    goto LABEL_53;
  }
LABEL_68:
  v33 = *((_DWORD *)a2 + 63);
  if ( (v33 & 0x20) != 0 )
  {
    if ( (v33 & 4) != 0 )
    {
      *a5 |= 2u;
    }
    *((_DWORD *)a2 + 63) &= ~0x20u;
  }
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 35) & 2) != 0 && (*a5 & 1) != 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process )
        {
          v35 = *(_DWORD *)(CurrentProcessWin32Process + 288);
          if ( (v35 & 4) == 0 )
          {
            *(_DWORD *)(CurrentProcessWin32Process + 288) = v35 | 4;
            if ( (unsigned int)dword_1C035A1B8 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
              {
                v51 = 0x2000000LL;
                v46 = 1;
                LODWORD(v43) = 1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v36,
                  byte_1C0323EEF,
                  v37,
                  v38,
                  (__int64)&v43,
                  (__int64)&v46,
                  (__int64)&v51);
              }
            }
          }
        }
      }
    }
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v47);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v47);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v45);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v45);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v44);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v44);
}
