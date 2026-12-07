/*
 * XREFs of CarWriteLivedump
 * Callers:
 *     CarReportRuleViolationForTriage
 * Callees:
 *     CarDoLiveDump
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     VfUtilCaptureViolationKernelStack
 */

__int64 __fastcall CarWriteLivedump(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, bool *a6)
{
  _CONTEXT *Pool2; // rax
  int v11; // r8d

  if ( CarPreviousDumpTime && *(_QWORD *)&SharedUserData.SystemTime.LowPart - CarPreviousDumpTime < 36000000000LL
    || _InterlockedCompareExchange(&CarLkdInProgress, 1, 0) )
  {
    v11 = -2147483631;
    goto LABEL_11;
  }
  Pool2 = (_CONTEXT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4D0uLL, 'NraC');
  qword_140C34FA8 = Pool2;
  if ( !Pool2 )
  {
LABEL_9:
    v11 = -1073741595;
LABEL_11:
    *a6 = 1;
    return (unsigned int)v11;
  }
  if ( !VfUtilCaptureViolationKernelStack(Pool2, &qword_140C34FB0) )
  {
    if ( qword_140C34FA8 )
    {
      ExFreePoolWithTag(qword_140C34FA8, 'NraC');
      qword_140C34FA8 = 0LL;
    }
    goto LABEL_9;
  }
  v11 = CarDoLiveDump(a1, a2, a3, a4, a5);
  *a6 = v11 < 0;
  return (unsigned int)v11;
}
