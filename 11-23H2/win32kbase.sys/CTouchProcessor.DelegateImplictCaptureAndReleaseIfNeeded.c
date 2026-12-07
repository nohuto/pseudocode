/*
 * XREFs of ?DelegateImplictCaptureAndReleaseIfNeeded@CTouchProcessor@@QEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?SetDelegateActionInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@W4tagDCPACTION@@@Z
 */

void __fastcall CTouchProcessor::DelegateImplictCaptureAndReleaseIfNeeded(CTouchProcessor *this, void *a2)
{
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CPointerCaptureData *v5; // rax
  __int64 v6; // rcx
  PERESOURCE *v7[9]; // [rsp+20h] [rbp-48h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v7,
    (CTouchProcessor *)((char *)this + 32),
    a2);
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, (__int64)a2);
  if ( !PointerCaptureData || (*((_DWORD *)PointerCaptureData + 76) & 4) == 0 )
  {
    CTouchProcessor::DelegateCapturePointerImplicit((struct _KTHREAD **)this, (__int64)a2);
  }
  v5 = CTouchProcessor::GetPointerCaptureData(this, (__int64)a2);
  if ( v5 )
  {
    CTouchProcessor::SetDelegateActionInt(v6, (__int64)v5, 6);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v7);
}
