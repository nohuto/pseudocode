/*
 * XREFs of ?GetMsgPointerIdFromEdition@CTouchProcessor@@QEAAG_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 */

__int64 __fastcall CTouchProcessor::GetMsgPointerIdFromEdition(CTouchProcessor *this, void *a2)
{
  __int64 v2; // rbx
  CTouchProcessor *v3; // rcx
  PERESOURCE *v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (__int64)a2;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v5,
    (CTouchProcessor *)((char *)this + 32),
    a2);
  LOWORD(v2) = CTouchProcessor::GetMsgPointerId(v3, v2);
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v5);
  return (unsigned __int16)v2;
}
