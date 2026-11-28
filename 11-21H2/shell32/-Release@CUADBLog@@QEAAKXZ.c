/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x18056F05C
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800835C0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18009A358 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18009A634 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x18056E620 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18056E680 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18056E810 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1);
  return v1;
}
