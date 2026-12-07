/*
 * XREFs of ?CheckUpdatePendStats@ResourceSet@ExecutionModel@@AEAAXKK@Z
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     ?ProcessPendingRequestList@ResourceSet@ExecutionModel@@SAJPEAU_RM_PARTITION@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall ExecutionModel::ResourceSet::CheckUpdatePendStats(ExecutionModel::ResourceSet *this, int a2, int a3)
{
  int v5; // eax
  int v6; // ecx
  LARGE_INTEGER InterruptTime; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = *((_DWORD *)this + 333);
    if ( (v5 & 0x10) == 0 )
    {
      *((_DWORD *)this + 333) = v5 | 0x10;
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      *((_DWORD *)this + 433) = InterruptTime.QuadPart / 0x2710uLL;
    }
  }
  if ( a3 )
  {
    v6 = *((_DWORD *)this + 333);
    if ( (v6 & 0x20) == 0 )
    {
      *((_DWORD *)this + 333) = v6 | 0x20;
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      *((_DWORD *)this + 434) = InterruptTime.QuadPart / 0x2710uLL;
    }
  }
}
