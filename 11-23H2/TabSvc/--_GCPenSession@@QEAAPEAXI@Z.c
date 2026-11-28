/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x1800035C4
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180004474 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001E328 (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ??1CPenSession@@QEAA@XZ @ 0x18000382C (--1CPenSession@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 */

CPenSession *__fastcall CPenSession::`scalar deleting destructor'(CPenSession *this)
{
  CPenSession::~CPenSession(this);
  operator delete(this);
  return this;
}
