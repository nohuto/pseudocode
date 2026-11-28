/*
 * XREFs of ??1CPenProcess@@QEAA@XZ @ 0x1800037A0
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800036B0 (-Release@CPenProcess@@QEAAKXZ.c)
 * Callees:
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180003700 (-ShutdownWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800038D4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     memset_0 @ 0x1800136EE (memset_0.c)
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
