/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x1800035D4
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180003CF4 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001C5B0 (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ??1CPenSession@@QEAA@XZ @ 0x180003638 (--1CPenSession@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000FF88 (--3@YAXPEAX@Z.c)
 */

CPenSession *__fastcall CPenSession::`scalar deleting destructor'(CPenSession *this)
{
  CPenSession::~CPenSession(this);
  operator delete(this);
  return this;
}
