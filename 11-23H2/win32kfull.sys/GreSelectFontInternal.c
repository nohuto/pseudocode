/*
 * XREFs of GreSelectFontInternal
 * Callers:
 *     ?GetTooltipDC@@YAPEAUHDC__@@PEAUtagTOOLTIPWND@@PEAUtagMONITOR@@@Z
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?SelectFont@@YAXPEAU_SELECT_FONT@@@Z
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     _ServerFixupMenuDC
 *     CreateCompatiblePublicDC
 *     CreateScaledFont
 *     DrawFrameControl
 *     FinalUserInit
 *     MNSetupAnimationDC
 *     NtGdiSelectFont
 *     SfnINLPKDRAWSWITCHWND
 *     ValidateExternalLogFont
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNCompute
 *     xxxMNInvertItem
 *     xxxSetNCFonts
 * Callees:
 *     ??0?$HmgShareLockResult@VLFONT@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VLFONT@@@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall GreSelectFontInternal(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  DC *v9; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  DC *v14; // rdx
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 UserAttr; // rax
  __int64 v22; // rbx
  __int64 v24[6]; // [rsp+28h] [rbp-29h] BYREF
  DC *v25; // [rsp+58h] [rbp+7h] BYREF
  int v26; // [rsp+60h] [rbp+Fh]
  __int64 v27; // [rsp+68h] [rbp+17h]
  unsigned int v28; // [rsp+70h] [rbp+1Fh]
  _OWORD v29[2]; // [rsp+78h] [rbp+27h] BYREF
  int v30; // [rsp+D0h] [rbp+7Fh] BYREF

  v6 = 0LL;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v25);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v29);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v8) = 1;
    v9 = (DC *)HmgLockExFastOpt(v27, a1, v8, v28);
  }
  else
  {
    LOBYTE(v7) = 1;
    v9 = (DC *)HmgLockEx(a1, v7, v28);
  }
  v25 = v9;
  if ( v9 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread && (v11 = *ThreadWin32Thread) != 0 && (v12 = (_QWORD *)(v11 + 40), (_QWORD *)*v12 != v12) )
    {
      v13 = *v12 - 40LL;
    }
    else
    {
      v13 = 0LL;
    }
    v14 = v25;
    if ( *((_WORD *)v25 + 6) == 1 )
    {
      *((_QWORD *)v25 + 271) = v13;
      *((_DWORD *)v25 + 544) = 0xFFFF;
      v14 = v25;
    }
    else if ( *((_QWORD *)v25 + 271) != v13 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v25, v13);
      goto LABEL_19;
    }
    if ( v28 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v14 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_16:
        _InterlockedDecrement((volatile signed __int32 *)v14 + 3);
LABEL_20:
        v14 = 0LL;
        v25 = 0LL;
LABEL_47:
        if ( v14 )
        {
          if ( v26 && (*((_DWORD *)v14 + 11) & 2) != 0 )
          {
            if ( !v28 )
            {
              UserAttr = XDCOBJ::GetUserAttr((__int64)&v25);
              if ( UserAttr )
              {
                DC::RestoreAttributes((__int64)v25, UserAttr);
              }
              v14 = v25;
            }
            *((_DWORD *)v14 + 11) &= ~2u;
            v26 = 0;
            v14 = v25;
          }
          v30 = 0;
          v22 = *(_QWORD *)v14;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v27, (__int64)v25, v28, (__int64)&v30);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v25, v28, (__int64)&v30);
          }
          if ( v30 )
          {
            GrepDeleteDC(v22, 0x2000000LL);
          }
        }
        goto LABEL_60;
      }
      v15 = *((_DWORD *)v14 + 528);
      if ( v15 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v14 = v25;
        goto LABEL_16;
      }
    }
    else
    {
      if ( !*((_DWORD *)v14 + 528) )
      {
        goto LABEL_27;
      }
      *((_DWORD *)v14 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v14 = v25;
LABEL_27:
  if ( !v14 )
  {
    goto LABEL_60;
  }
  if ( (*((_DWORD *)v14 + 11) & 2) == 0 )
  {
    if ( v28 )
    {
LABEL_33:
      *((_DWORD *)v14 + 11) |= 2u;
      v14 = v25;
      v26 = 1;
      goto LABEL_34;
    }
    v16 = XDCOBJ::GetUserAttr((__int64)&v25);
    if ( !v16 || (unsigned int)DC::SaveAttributes((__int64)v25, v16) )
    {
      v14 = v25;
      goto LABEL_33;
    }
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)v25 + 3);
    goto LABEL_20;
  }
LABEL_34:
  if ( (*((_DWORD *)v14 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v14);
    v14 = v25;
  }
  if ( v14 )
  {
    if ( a3 || (v17 = HmgPentryFromPobj((__int64)v14), v14 = v25, (*(_DWORD *)(v17 + 8) & 0xFFFFFFFE) != 0) )
    {
      v18 = (__int64 *)*((_QWORD *)v14 + 19);
      if ( v18 )
      {
        v6 = *v18;
      }
      if ( a2 != v6 )
      {
        LOBYTE(v14) = 10;
        v19 = HmgShareLockCheck(a2, (__int64)v14);
        HmgShareLockResult<LFONT>::HmgShareLockResult<LFONT>((__int64)v24, v19);
        if ( !HmgLockResultBase<META>::operator bool(v24) || (*(_BYTE *)(HmgPentryFromPobj(v24[0]) + 15) & 2) != 0 )
        {
          v6 = 0LL;
        }
        else
        {
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*((_QWORD *)v25 + 19));
          v20 = v24[0];
          v24[0] = 0LL;
          *((_QWORD *)v25 + 19) = v20;
          *(_QWORD *)(*((_QWORD *)v25 + 122) + 296LL) = a2;
          *((_QWORD *)v25 + 218) = 0LL;
          *(_DWORD *)(*((_QWORD *)v25 + 122) + 152LL) |= 0x10u;
          *(_DWORD *)(*((_QWORD *)v25 + 122) + 152LL) &= ~0x20u;
        }
        HmgShareLockResult<LFONT>::~HmgShareLockResult<LFONT>(v24);
        v14 = v25;
      }
    }
    goto LABEL_47;
  }
LABEL_60:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v29);
  return v6;
}
