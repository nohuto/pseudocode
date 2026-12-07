/*
 * XREFs of GetNextFrameId
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GetNextFrameId(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned int v2; // edi
  struct tagDESKTOP *v3; // rbx
  PERESOURCE *v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD **)(SGDGetUserSessionState(a1) + 16368);
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v5,
    (struct CInpLockGuard *)(v1 + 2),
    0LL);
  v2 = (*v1)++;
  if ( v2 == -1 )
  {
    *v1 = 1;
    v3 = grpdeskRitInput;
    if ( qword_1C028E850 )
    {
      if ( (int)qword_1C028E850() >= 0 && qword_1C028E858 )
      {
        qword_1C028E858(v3);
      }
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v5);
  return v2;
}
