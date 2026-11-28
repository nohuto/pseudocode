/*
 * XREFs of ??1CPenProcess@@QEAA@XZ @ 0x18001F844
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180020320 (-Release@CPenProcess@@QEAAKXZ.c)
 * Callees:
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800036B0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ @ 0x18000457C (-ShutdownWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     memset_0 @ 0x18001144E (memset_0.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180020678 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 */

void __fastcall CPenProcess::~CPenProcess(void **this)
{
  CPenProcess::ShutdownWatchDogThread((CPenProcess *)this);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 270) = 487424;
  SafeCloseHandle(this + 138);
  SafeCloseHandle(this + 136);
  SafeReleaseAndCloseMutex(this + 137);
  SafeCloseHandle(this + 139);
  SafeCloseHandle(this + 140);
  memset_0((char *)this + 36, 0, 0x208uLL);
  memset_0((char *)this + 558, 0, 0x208uLL);
}
