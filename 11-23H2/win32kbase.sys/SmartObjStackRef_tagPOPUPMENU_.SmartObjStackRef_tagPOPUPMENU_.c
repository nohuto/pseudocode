/*
 * XREFs of ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     W32GetThreadWin32Thread
 */

_QWORD *__fastcall SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(_QWORD *a1)
{
  __int64 ThreadWin32Thread; // rax

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  a1[1] = 0LL;
  *a1 = &gSmartObjNullRef;
  a1[1] = *(_QWORD *)(ThreadWin32Thread + 1520);
  *(_QWORD *)(ThreadWin32Thread + 1520) = a1 + 1;
  return a1;
}
