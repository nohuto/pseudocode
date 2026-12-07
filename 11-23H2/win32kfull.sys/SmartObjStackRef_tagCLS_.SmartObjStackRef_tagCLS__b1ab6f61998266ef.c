/*
 * XREFs of ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 * Callers:
 *     _GetClassInfoEx
 *     InternalRegisterClassEx
 *     xxxCreateWindowEx
 * Callees:
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 */

_QWORD *__fastcall SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(_QWORD *a1)
{
  SmartObjStackRefBase<tagCLS>::Init(a1, 0LL);
  return a1;
}
