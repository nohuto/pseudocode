/*
 * XREFs of HalpMcaReportError
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 *     HalpMceHandlerWithRendezvous
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuVendor
 *     HalpShouldRecoveryBeAttempted
 *     HalpTranslateToLegacyMcaException
 *     KeBugCheckEx
 *     memset
 *     WheapGetErrorSource
 *     WheaReportHwError
 */

NTSTATUS __fastcall HalpMcaReportError(PWHEA_ERROR_PACKET ErrorPacket, __int64 a2, unsigned int a3)
{
  __int64 *ErrorSource; // rax
  __int64 v7; // rbx
  ULONG_PTR BugCheckParameter2[32]; // [rsp+30h] [rbp-D0h] BYREF

  memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  if ( !ErrorPacket )
  {
    if ( a2 )
    {
      HalpTranslateToLegacyMcaException(a2, (__int64)BugCheckParameter2);
      KeBugCheckEx(
        0x9Cu,
        LOBYTE(BugCheckParameter2[3]),
        (ULONG_PTR)BugCheckParameter2,
        HIDWORD(BugCheckParameter2[4]),
        LODWORD(BugCheckParameter2[4]));
    }
    memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
    LODWORD(BugCheckParameter2[0]) = 1;
    BugCheckParameter2[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(BugCheckParameter2[2]) = a3;
    if ( a3 > 0x80000000 )
    {
      KeBugCheckEx(0x9Cu, a3, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    KeBugCheckEx(0x9Cu, 0LL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrorPacket->ErrorSourceId);
  v7 = (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL);
  if ( HalpGetCpuVendor() == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      ErrorPacket->Flags.AsULONG |= 0x40u;
    }
    if ( a2 && !HalpShouldRecoveryBeAttempted(*(_DWORD *)(a2 + 4), (const signed __int64 *)(a2 + 40)) )
    {
      ErrorPacket->Flags.AsULONG |= 0x100u;
    }
  }
  if ( v7 )
  {
    PshedRetrieveErrorInfo((__int64)ErrorPacket, v7);
  }
  return WheaReportHwError(ErrorPacket);
}
