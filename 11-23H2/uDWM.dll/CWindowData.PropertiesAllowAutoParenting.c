/*
 * XREFs of ?PropertiesAllowAutoParenting@CWindowData@@QEBA_NXZ
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 *     ?WillEndAnimationCloaked@CWindowData@@QEBA_NXZ
 */

char __fastcall CWindowData::PropertiesAllowAutoParenting(CWindowData *this)
{
  char v1; // si
  const struct tagRECT *v4; // r8
  CWindowData *v5; // r8
  bool v6; // bl

  v1 = 1;
  if ( (*((_BYTE *)this + 672) & 1) == 0 )
  {
    return 0;
  }
  v4 = (const struct tagRECT *)*((_QWORD *)this + 75);
  if ( !v4 )
  {
    return 0;
  }
  if ( (*((_DWORD *)this + 29) & 0xC00000) == 0xC00000 )
  {
    return 0;
  }
  if ( !*((_QWORD *)this + 4) )
  {
    return 0;
  }
  if ( !ContainsRect(v4 + 3, (const struct tagRECT *)this + 3) )
  {
    return 0;
  }
  v6 = CWindowData::WillEndAnimationCloaked(v5);
  if ( CWindowData::WillEndAnimationCloaked(this) != v6 )
  {
    return 0;
  }
  return v1;
}
