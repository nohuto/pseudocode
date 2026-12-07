/*
 * XREFs of HmgLock
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     EngUnlockDriverObj
 * Callees:
 *     HmgLockEx
 */

struct _BASEOBJECT *__fastcall HmgLock(struct HOBJ__ *a1, char a2)
{
  return HmgLockEx(a1, a2, 0);
}
