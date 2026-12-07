/*
 * XREFs of EtwTraceDisplayReqChange
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     McTemplateK0qhq_EtwWriteTransfer
 */

void __fastcall EtwTraceDisplayReqChange(__int64 a1)
{
  char v1; // di
  char v2; // bl
  int *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = a1;
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x2000000000008000LL) != 0
    && (qword_1C0279058 & 0x2000000000008000LL) == qword_1C0279058 )
  {
    v2 = gProtocolType == 0;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v3 = (int *)SGDGetUserSessionState(a1);
      McTemplateK0qhq_EtwWriteTransfer(v4, &DisplayReqChangeEvent, v5, *v3, v2, v1);
    }
  }
}
