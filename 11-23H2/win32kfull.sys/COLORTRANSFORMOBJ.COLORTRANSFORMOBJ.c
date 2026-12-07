/*
 * XREFs of ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreCheckBitmapBits@@YAHPEAUHDC__@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 *     ?GreDeleteColorTransform@@YAHPEAUHDC__@@PEAX@Z
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     BRUSHOBJ_hGetColorTransform
 *     XDCOBJ_vCleanupColorTransformWrap
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 */

COLORTRANSFORMOBJ *__fastcall COLORTRANSFORMOBJ::COLORTRANSFORMOBJ(COLORTRANSFORMOBJ *this, __int64 a2)
{
  __int64 v4; // rdx

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(this);
  LOBYTE(v4) = 14;
  *((_QWORD *)this + 4) = HmgShareLockCheck(a2, v4);
  return this;
}
