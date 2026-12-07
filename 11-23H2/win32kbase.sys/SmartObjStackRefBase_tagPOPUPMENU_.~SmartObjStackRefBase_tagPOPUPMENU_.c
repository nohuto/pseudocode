/*
 * XREFs of ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 * Callers:
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 * Callees:
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     W32GetThreadWin32Thread
 */

void __fastcall SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(
        NSInstrumentation::CLeakTrackingAllocator *a1)
{
  __int64 ThreadWin32Thread; // rdi
  _QWORD *v3; // rcx

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(a1);
  v3 = *(_QWORD **)(ThreadWin32Thread + 1520);
  if ( v3 )
  {
    *(_QWORD *)(ThreadWin32Thread + 1520) = *v3;
  }
}
