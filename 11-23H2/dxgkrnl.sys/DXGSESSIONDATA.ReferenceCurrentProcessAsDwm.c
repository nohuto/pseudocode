/*
 * XREFs of ?ReferenceCurrentProcessAsDwm@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     DxgkRegisterDwmProcess
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DXGSESSIONDATA::ReferenceCurrentProcessAsDwm(DXGSESSIONDATA *this)
{
  __int64 v2; // rdx
  void *v3; // rcx
  void *CurrentProcess; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (DXGSESSIONDATA *)((char *)this + 18664), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  v3 = (void *)*((_QWORD *)this + 2339);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
    *((_QWORD *)this + 2339) = 0LL;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v3, v2);
  *((_QWORD *)this + 2339) = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  if ( v5[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v5);
  }
}
