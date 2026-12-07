/*
 * XREFs of ??1CPenProcess@@QEAA@XZ
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ
 * Callees:
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ
 *     memset_0
 */

void __fastcall CPenProcess::~CPenProcess(void **this)
{
  CPenProcess::ShutdownWatchDogThread((CPenProcess *)this);
  *((_DWORD *)this + 270) = 487424;
  *((_DWORD *)this + 8) = 0;
  SafeCloseHandle(this + 138);
  SafeCloseHandle(this + 136);
  SafeReleaseAndCloseMutex(this + 137);
  SafeCloseHandle(this + 139);
  SafeCloseHandle(this + 140);
  memset_0((char *)this + 36, 0, 0x208uLL);
  memset_0((char *)this + 558, 0, 0x208uLL);
}
