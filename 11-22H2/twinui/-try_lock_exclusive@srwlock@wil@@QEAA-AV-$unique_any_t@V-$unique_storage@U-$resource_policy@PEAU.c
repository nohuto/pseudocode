/*
 * XREFs of ?try_lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180245400
 * Callers:
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator() @ 0x1800BBCD0 (_lambda_43d1a2e1d87b1d490dc0948c398e4f80_--operator().c)
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242BC0 (-OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x180243D20 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall wil::srwlock::try_lock_exclusive(RTL_SRWLOCK *a1, unsigned __int64 *a2)
{
  *a2 = (unsigned __int64)a1 & -(__int64)(TryAcquireSRWLockExclusive(a1) != 0);
  return a2;
}
