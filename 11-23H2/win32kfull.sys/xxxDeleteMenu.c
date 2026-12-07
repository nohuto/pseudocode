/*
 * XREFs of xxxDeleteMenu
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 */

__int64 __fastcall xxxDeleteMenu(__int64 a1, unsigned int a2, __int16 a3)
{
  return xxxRemoveDeleteMenuHelper(a1, a2, a3, 1);
}
