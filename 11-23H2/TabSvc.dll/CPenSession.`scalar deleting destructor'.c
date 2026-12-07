/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?Stop@CServiceModule@@QEAAXXZ
 * Callees:
 *     ??1CPenSession@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void **__fastcall CPenSession::`scalar deleting destructor'(void **this)
{
  CPenSession::~CPenSession(this);
  operator delete(this);
  return this;
}
