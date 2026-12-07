/*
 * XREFs of GreSetTextColor
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     BltColor
 *     BltIcon
 *     DrawPushButton
 *     FinalUserInit
 *     RecolorDeskPattern
 *     SfnINLPKDRAWSWITCHWND
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall GreSetTextColor(__int64 a1, int a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // r8
  DC *v7; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  DC *v12; // rdx
  int v13; // ebx
  DC *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // edi
  __int64 UserAttr; // rax
  __int64 v19; // rbx
  DC *v21; // [rsp+20h] [rbp-40h] BYREF
  int v22; // [rsp+28h] [rbp-38h]
  __int64 v23; // [rsp+30h] [rbp-30h]
  unsigned int v24; // [rsp+38h] [rbp-28h]
  _OWORD v25[2]; // [rsp+40h] [rbp-20h] BYREF
  int v26; // [rsp+90h] [rbp+30h] BYREF

  v4 = -1;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v21);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v25);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v6) = 1;
    v7 = (DC *)HmgLockExFastOpt(v23, a1, v6, v24);
  }
  else
  {
    LOBYTE(v5) = 1;
    v7 = (DC *)HmgLockEx(a1, v5, v24);
  }
  v21 = v7;
  if ( v7 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread && (v9 = *ThreadWin32Thread) != 0 && (v10 = (_QWORD *)(v9 + 40), (_QWORD *)*v10 != v10) )
    {
      v11 = *v10 - 40LL;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = v21;
    if ( *((_WORD *)v21 + 6) == 1 )
    {
      *((_QWORD *)v21 + 271) = v11;
      *((_DWORD *)v21 + 544) = 0xFFFF;
      v12 = v21;
    }
    else if ( *((_QWORD *)v21 + 271) != v11 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v21, v11);
      goto LABEL_19;
    }
    if ( v24 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v12 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_16:
        _InterlockedDecrement((volatile signed __int32 *)v12 + 3);
LABEL_20:
        v14 = 0LL;
        v21 = 0LL;
LABEL_40:
        if ( v14 )
        {
          if ( v22 && (*((_DWORD *)v14 + 11) & 2) != 0 )
          {
            if ( !v24 )
            {
              UserAttr = XDCOBJ::GetUserAttr((__int64)&v21);
              if ( UserAttr )
              {
                DC::RestoreAttributes((__int64)v21, UserAttr);
              }
              v14 = v21;
            }
            *((_DWORD *)v14 + 11) &= ~2u;
            v22 = 0;
            v14 = v21;
          }
          v26 = 0;
          v19 = *(_QWORD *)v14;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v23, (__int64)v21, v24, (__int64)&v26);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v21, v24, (__int64)&v26);
          }
          if ( v26 )
          {
            GrepDeleteDC(v19, 0x2000000LL);
          }
        }
        goto LABEL_53;
      }
      v13 = *((_DWORD *)v12 + 528);
      if ( v13 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v12 = v21;
        goto LABEL_16;
      }
    }
    else
    {
      if ( !*((_DWORD *)v12 + 528) )
      {
        goto LABEL_27;
      }
      *((_DWORD *)v12 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v12 = v21;
LABEL_27:
  if ( !v12 )
  {
    goto LABEL_53;
  }
  if ( (*((_DWORD *)v12 + 11) & 2) == 0 )
  {
    if ( v24 )
    {
LABEL_33:
      *((_DWORD *)v12 + 11) |= 2u;
      v12 = v21;
      v22 = 1;
      goto LABEL_34;
    }
    v15 = XDCOBJ::GetUserAttr((__int64)&v21);
    if ( !v15 || (unsigned int)DC::SaveAttributes((__int64)v21, v15) )
    {
      v12 = v21;
      goto LABEL_33;
    }
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)v21 + 3);
    goto LABEL_20;
  }
LABEL_34:
  if ( (*((_DWORD *)v12 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v12);
    v12 = v21;
  }
  if ( v12 )
  {
    v16 = *((_QWORD *)v12 + 122);
    v4 = *(_DWORD *)(v16 + 188);
    *(_DWORD *)(v16 + 188) = a2;
    v17 = a2 & 0x13FFFFFF;
    if ( v17 != v4 )
    {
      *(_DWORD *)(*((_QWORD *)v21 + 122) + 184LL) = v17;
      *(_DWORD *)(*((_QWORD *)v21 + 122) + 152LL) |= 7u;
    }
    v14 = v21;
    goto LABEL_40;
  }
LABEL_53:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
  return v4;
}
