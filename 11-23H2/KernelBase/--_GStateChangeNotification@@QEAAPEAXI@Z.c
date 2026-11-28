/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008962C
 * Callers:
 *     CloseStateChangeNotification @ 0x180089600 (CloseStateChangeNotification.c)
 *     ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x18014B8D8 (--1-$unique_ptr@VStateChangeNotification@@U-$default_delete@VStateChangeNotification@@@wistd@@@w.c)
 * Callees:
 *     ??1StateChangeNotification@@QEAA@XZ @ 0x180089668 (--1StateChangeNotification@@QEAA@XZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  StateChangeNotification::~StateChangeNotification(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
