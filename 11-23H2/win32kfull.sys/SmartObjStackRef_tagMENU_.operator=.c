/*
 * XREFs of ??4?$SmartObjStackRef@UtagMENU@@@@QEAAAEAV0@QEAUtagMENU@@@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 */

__int64 *__fastcall SmartObjStackRef<tagMENU>::operator=(__int64 *a1, __int64 a2)
{
  a1[2] = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(a1, a2);
  return a1;
}
