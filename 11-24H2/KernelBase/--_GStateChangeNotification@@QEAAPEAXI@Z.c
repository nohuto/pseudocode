/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18010EE4C
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800A8B58 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     _lambda_25df801eda8a5137b4bd76feb15720c3_::operator() @ 0x18013CC14 (_lambda_25df801eda8a5137b4bd76feb15720c3_--operator().c)
 * Callees:
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x18010EE88 (--1StateChangeNotification@@QEAA@XZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  StateChangeNotification::~StateChangeNotification(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
