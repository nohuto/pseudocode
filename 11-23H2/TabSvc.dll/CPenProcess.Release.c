/*
 * XREFs of ?Release@CPenProcess@@QEAAKXZ
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??1CPenProcess@@QEAA@XZ
 *     ??3@YAXPEAX@Z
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
