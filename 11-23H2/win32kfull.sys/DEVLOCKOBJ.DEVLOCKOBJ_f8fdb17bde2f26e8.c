/*
 * XREFs of ??0DEVLOCKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 * Callers:
 *     NtGdiFastPolyPolyline
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 */

DEVLOCKOBJ *__fastcall DEVLOCKOBJ::DEVLOCKOBJ(DEVLOCKOBJ *this, struct XDCOBJ *a2, unsigned int a3)
{
  DLODCOBJ::DLODCOBJ((DEVLOCKOBJ *)((char *)this + 32));
  DEVLOCKOBJ::bLock((__int64)this, (__int64)a2, a3);
  return this;
}
