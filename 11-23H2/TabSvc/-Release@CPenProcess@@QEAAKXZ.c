/*
 * XREFs of ?Release@CPenProcess@@QEAAKXZ @ 0x1800036B0
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006340 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     ??1CPenProcess@@QEAA@XZ @ 0x1800037A0 (--1CPenProcess@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Release(CPenProcess *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 286);
  if ( !v2 && this )
  {
    CPenProcess::~CPenProcess(this);
    operator delete(this);
  }
  return v2;
}
