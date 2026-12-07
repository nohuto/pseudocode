/*
 * XREFs of CarReportRuleViolationForTriage
 * Callers:
 *     CarReportRuleViolation
 *     VerifierBugCheckIfAppropriate
 * Callees:
 *     CarCopyRuleViolationDetails
 *     CarCreateRuleViolationDetails
 *     CarCreateTelemetryData
 *     CarDeleteRuleViolationDetails
 *     CarDeleteTelemetryData
 *     CarEtwWriteBugCheckEvent
 *     CarInitiateBugcheck
 *     CarpSaveViolationSnapshot
 *     CarQueryReportActionForTriage
 *     CarWriteLivedump
 *     VfUtilGetSigningLevel
 */

__int64 __fastcall CarReportRuleViolationForTriage(ULONG BugCheckCode, ULONG_PTR BugCheckParameter1, __int64 a3)
{
  unsigned int v4; // r15d
  int RuleViolationDetails; // ebx
  __int64 v7; // rdi
  const CHAR *v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+98h] [rbp+48h] BYREF

  v14 = 1;
  v12 = 0LL;
  v11 = 0LL;
  v4 = BugCheckParameter1;
  v13 = 0LL;
  if ( KeGetCurrentIrql() <= 2u )
  {
    RuleViolationDetails = CarCreateRuleViolationDetails((PVOID *)&v12);
    if ( RuleViolationDetails >= 0 )
    {
      v7 = v12;
      if ( !a3 || (RuleViolationDetails = CarCopyRuleViolationDetails(v12, a3), RuleViolationDetails >= 0) )
      {
        if ( !v7 || (v8 = *(const CHAR **)(v7 + 24)) == 0LL )
        {
          switch ( BugCheckCode )
          {
            case 0xC4u:
              v8 = "DRIVER VERIFIER DETECTED VIOLATION";
              break;
            case 0xC9u:
              v8 = "DRIVER VERIFIER IOMANAGER VIOLATION";
              break;
            case 0xE6u:
              v8 = "DRIVER VERIFIER DMA VIOLATION";
              break;
            default:
              v8 = "UNKNOWN VIOLATION REPORTED VIA DRIVER VERIFIER";
              break;
          }
        }
        RuleViolationDetails = CarQueryReportActionForTriage(BugCheckCode, v4, &v13);
        if ( RuleViolationDetails >= 0 )
        {
          RuleViolationDetails = CarCreateTelemetryData(&v11, BugCheckCode, v4, (unsigned __int16 **)v7, (__int64)v8);
          if ( RuleViolationDetails >= 0 )
          {
            if ( v11 )
            {
              RuleViolationDetails = CarEtwWriteBugCheckEvent(v11, v4, v8, KeGetCurrentIrql());
            }
            else
            {
              RuleViolationDetails = -1073741811;
            }
          }
          CarpSaveViolationSnapshot(BugCheckCode, v4, (__int64 *)v7, v11);
          switch ( (_DWORD)v13 )
          {
            case 2:
              RuleViolationDetails = CarWriteLivedump(
                                       v11,
                                       v4,
                                       *(_QWORD *)v7,
                                       *(_QWORD *)(v7 + 8),
                                       *(_QWORD *)(v7 + 16),
                                       (bool *)&v14);
              break;
            case 3:
              v9 = *(_QWORD *)(v7 + 48);
              if ( v9 )
              {
                if ( ((VfUtilGetSigningLevel(v9) - 8) & 0xFB) != 0 )
                {
                  CarInitiateBugcheck(BugCheckCode, v4, (ULONG_PTR *)v7);
                }
              }
              else
              {
                RuleViolationDetails = -1073741811;
              }
              break;
            case 4:
              CarInitiateBugcheck(BugCheckCode, v4, (ULONG_PTR *)v7);
          }
          _InterlockedCompareExchange(&CarIsViolationSnapshotTaken, 0, 1);
          if ( v14 )
          {
            CarDeleteTelemetryData((void **)&v11);
            _InterlockedCompareExchange(&CarLkdInProgress, 0, 1);
          }
          CarDeleteRuleViolationDetails((PVOID *)&v12);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)RuleViolationDetails;
}
