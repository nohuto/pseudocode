/*
 * XREFs of ??0DEVLOCKBLTOBJ@@QEAA@AEAVXDCOBJ@@0@Z
 * Callers:
 *     GrePlgBlt
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 */

DEVLOCKBLTOBJ *__fastcall DEVLOCKBLTOBJ::DEVLOCKBLTOBJ(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, struct XDCOBJ *a3)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 22) = 0;
  DLODCOBJ::DLODCOBJ((DEVLOCKBLTOBJ *)((char *)this + 120));
  DLODCOBJ::DLODCOBJ((DEVLOCKBLTOBJ *)((char *)this + 192));
  DEVLOCKBLTOBJ::bLock(this, a2, a3);
  return this;
}
