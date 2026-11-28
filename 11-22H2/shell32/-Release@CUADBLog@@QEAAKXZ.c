/*
 * XREFs of ?Release@CUADBLog@@QEAAKXZ @ 0x1801DAE84
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800803D4 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008AC30 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AB9B0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x18061D0C8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18061D128 (--1CSnapRTask@@MEAA@XZ.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18061D2B0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CUADBLog::Release(CUADBLog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 300);
  if ( !v1 && this )
    CUADBLog::`scalar deleting destructor'(this, 1u);
  return v1;
}
