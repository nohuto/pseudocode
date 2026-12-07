/*
 * XREFs of GrePolyPatBlt
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawDiagonalLine@@YAKPEAUHDC__@@PEAUtagRECT@@HHI@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     _DrawIconEx
 *     ClientFrame
 *     DrawFrame
 *     DrawFrameControl
 *     DrawSize
 *     FillRect
 *     xxxDrawCaptionBar
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuBarDraw
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?GrePolyPatBltInternal@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall GrePolyPatBlt(__int64 a1, int a2, struct _POLYPATBLT *a3, int a4, int a5)
{
  DC *v9; // rcx
  __int64 UserAttr; // rax
  unsigned int v11; // ebx
  DC *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  DC *v16; // [rsp+58h] [rbp+Fh] BYREF
  int v17; // [rsp+60h] [rbp+17h]
  __int64 v18; // [rsp+68h] [rbp+1Fh]
  unsigned int v19; // [rsp+70h] [rbp+27h]
  _OWORD v20[2]; // [rsp+78h] [rbp+2Fh] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)&v16);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v20);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v16, a1);
  v9 = v16;
  if ( v16 )
  {
    if ( (*((_DWORD *)v16 + 11) & 2) == 0 )
    {
      if ( !v19 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v16);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v16, UserAttr) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v16 + 3);
          v16 = 0LL;
          v11 = 0;
LABEL_12:
          EngSetLastError(6u);
          goto LABEL_14;
        }
        v9 = v16;
      }
      *((_DWORD *)v9 + 11) |= 2u;
      v9 = v16;
      v17 = 1;
    }
    if ( (*((_DWORD *)v9 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v9);
      v9 = v16;
    }
  }
  v11 = 0;
  if ( !v9 )
  {
    goto LABEL_12;
  }
  v11 = GrePolyPatBltInternal(
          (struct XDCOBJ *)&v16,
          a2,
          a3,
          a4,
          0,
          *(_DWORD *)(*((_QWORD *)v9 + 122) + 184LL),
          *(_DWORD *)(*((_QWORD *)v9 + 122) + 176LL),
          *(_DWORD *)(*((_QWORD *)v9 + 122) + 188LL),
          *(_DWORD *)(*((_QWORD *)v9 + 122) + 180LL));
LABEL_14:
  v12 = v16;
  if ( v16 )
  {
    if ( v17 && (*((_DWORD *)v16 + 11) & 2) != 0 )
    {
      if ( !v19 )
      {
        v13 = XDCOBJ::GetUserAttr((__int64)&v16);
        if ( v13 )
        {
          DC::RestoreAttributes((__int64)v16, v13);
        }
        v12 = v16;
      }
      *((_DWORD *)v12 + 11) &= ~2u;
      v17 = 0;
      v12 = v16;
    }
    a5 = 0;
    v14 = *(_QWORD *)v12;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v18, (__int64)v16, v19, (__int64)&a5);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v16, v19, (__int64)&a5);
    }
    if ( a5 )
    {
      GrepDeleteDC(v14, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v20);
  return v11;
}
