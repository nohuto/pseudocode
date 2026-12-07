/*
 * XREFs of ?ReevaluateTimerActivationRequest@CVADServer@@QEAAXXZ
 * Callers:
 *     ?ActivatorCallback@CPdcActivationClient@@IEAAXPEAVCVADServer@@@Z
 * Callees:
 *     ?Reevaluate@CPowerReference@@QEAAXPEAVCVADServer@@@Z
 */

void __fastcall CVADServer::ReevaluateTimerActivationRequest(CVADServer *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  CPowerReference *v3; // rcx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 448);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 448));
  v3 = (CPowerReference *)*((_QWORD *)this + 61);
  if ( v3 )
  {
    CPowerReference::Reevaluate(v3, this);
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
