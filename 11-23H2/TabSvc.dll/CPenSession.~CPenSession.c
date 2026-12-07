/*
 * XREFs of ??1CPenSession@@QEAA@XZ
 * Callers:
 *     ??_GCPenSession@@QEAAPEAXI@Z
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 * Callees:
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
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
