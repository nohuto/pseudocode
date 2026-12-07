/*
 * XREFs of ?RegisterForCustomDockTargets@CPrivilegedArrangementOperations@@EEAAHPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?add_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEBAXXZ
 */

__int64 __fastcall CPrivilegedArrangementOperations::RegisterForCustomDockTargets(
        CPrivilegedArrangementOperations *this,
        volatile int *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v2 = v5;
  winrt::com_ptr<CMultitaskingViewManager>::add_ref((__int64 *)&v5, a2);
  AcquireSRWLockExclusive(v2 + 6);
  EnableIAMAccess((__int64)v2[5].Ptr, 1LL);
  LODWORD(v2) = RegisterForCustomDockTargets((__int64)a2);
  IamAccess::SyncIamAccess::~SyncIamAccess(&v5);
  return (unsigned int)v2;
}
