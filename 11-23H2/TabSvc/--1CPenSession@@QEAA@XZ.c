/*
 * XREFs of ??1CPenSession@@QEAA@XZ @ 0x18000382C
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003470 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x1800035C4 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 */

void __fastcall CPenSession::~CPenSession(void **this)
{
  SafeCloseHandle(this + 2);
  SafeCloseHandle(this + 3);
  SafeCloseHandle(this + 4);
  SafeCloseHandle(this + 5);
  SafeCloseHandle(this + 6);
  SafeCloseHandle(this + 7);
  SafeCloseHandle(this + 8);
  SafeCloseHandle(this + 9);
  SafeCloseHandle(this + 10);
  SafeCloseHandle(this + 11);
}
