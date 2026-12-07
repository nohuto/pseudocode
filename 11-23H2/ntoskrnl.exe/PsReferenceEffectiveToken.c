/*
 * XREFs of PsReferenceEffectiveToken
 * Callers:
 *     ExpWnfQueryCurrentUserSID
 *     MiIsUserQueryVmCallerTrusted
 *     PspAllocateAndQueryNotificationChannel
 *     RtlpAllowsLowBoxAccess
 *     RtlpQueryLowBoxId
 *     SeCaptureAtomTableCallout
 *     SeLogAccessFailure
 *     SepDesktopAppxSubProcessToken
 *     SepReferenceTokenUsingPseudoHandle
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SeSetLearningModeObjectInformation
 *     SeSubProcessToken
 * Callees:
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePrimaryTokenWithTag
 */

ULONG_PTR __fastcall PsReferenceEffectiveToken(__int64 a1, ULONG a2, _DWORD *a3, bool *a4, int *a5, _BYTE *a6)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rbx
  _BYTE *v11; // rdi
  ULONG_PTR v12; // rcx
  ULONG_PTR v13; // rax
  char v15; // [rsp+60h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a1 == CurrentThread )
  {
    Process = (__int64)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_QWORD *)(a1 + 544);
  }
  v11 = a6;
  v12 = (ULONG_PTR)PsReferenceImpersonationTokenEx(a1, 0, a2, &v15, a4, a5, a6);
  if ( v12 )
  {
    *a3 = 2;
  }
  else
  {
    v13 = PsReferencePrimaryTokenWithTag(Process, a2);
    *a3 = 1;
    v12 = v13;
    *a4 = 0;
    if ( v11 )
    {
      *v11 = *(_BYTE *)(Process + 2170);
    }
  }
  return v12;
}
