/*
 * XREFs of ?Release@CPenProcess@@QEAAKXZ @ 0x180020320
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006220 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000FF88 (--3@YAXPEAX@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18001F844 (--1CPenProcess@@QEAA@XZ.c)
 */

__int64 __fastcall CPenProcess::Release(CPenProcess *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 286);
  if ( !v2 && this )
  {
    CPenProcess::~CPenProcess((void **)this);
    operator delete(this);
  }
  return v2;
}
