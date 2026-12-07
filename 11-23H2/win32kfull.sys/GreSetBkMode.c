/*
 * XREFs of GreSetBkMode
 * Callers:
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     DrawFrameControl
 *     FinalUserInit
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall GreSetBkMode(__int64 a1, int a2)
{
  unsigned int v4; // esi
  DC *v5; // rcx
  __int64 UserAttr; // rax
  DC *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  DC *v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+28h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-30h]
  unsigned int v15; // [rsp+38h] [rbp-28h]
  _OWORD v16[2]; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+80h] [rbp+20h] BYREF

  v4 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v12);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v16);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v12, a1);
  v5 = v12;
  if ( !v12 )
  {
    goto LABEL_27;
  }
  if ( (*((_DWORD *)v12 + 11) & 2) == 0 )
  {
    if ( !v15 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)&v12);
      if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v12, UserAttr) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v12 + 3);
        v7 = 0LL;
        v12 = 0LL;
LABEL_15:
        if ( v7 )
        {
          if ( v13 && (*((_DWORD *)v7 + 11) & 2) != 0 )
          {
            if ( !v15 )
            {
              v9 = XDCOBJ::GetUserAttr((__int64)&v12);
              v7 = v12;
              if ( v9 )
              {
                DC::RestoreAttributes((__int64)v12, v9);
                v7 = v12;
              }
            }
            *((_DWORD *)v7 + 11) &= ~2u;
            v13 = 0;
            v7 = v12;
          }
          v17 = 0;
          v10 = *(_QWORD *)v7;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v14, (__int64)v12, v15, (__int64)&v17);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v12, v15, (__int64)&v17);
          }
          if ( v17 )
          {
            GrepDeleteDC(v10, 0x2000000LL);
          }
        }
        goto LABEL_27;
      }
      v5 = v12;
    }
    *((_DWORD *)v5 + 11) |= 2u;
    v5 = v12;
    v13 = 1;
  }
  if ( (*((_DWORD *)v5 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v5);
    v5 = v12;
  }
  if ( v5 )
  {
    v8 = *((_QWORD *)v5 + 122);
    v4 = *(_DWORD *)(v8 + 224);
    *(_DWORD *)(v8 + 224) = a2;
    if ( (unsigned int)(a2 - 1) > 1 )
    {
      LOBYTE(a2) = 1;
    }
    *(_BYTE *)(*((_QWORD *)v12 + 122) + 213LL) = a2;
    v7 = v12;
    goto LABEL_15;
  }
LABEL_27:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
  return v4;
}
