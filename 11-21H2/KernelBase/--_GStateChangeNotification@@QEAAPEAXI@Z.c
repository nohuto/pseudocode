/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800834BC
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800099A4 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     CloseStateChangeNotification @ 0x180083490 (CloseStateChangeNotification.c)
 * Callees:
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x1800834F8 (--1StateChangeNotification@@QEAA@XZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  StateChangeNotification::~StateChangeNotification(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
