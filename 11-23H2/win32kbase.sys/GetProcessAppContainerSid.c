/*
 * XREFs of ?GetProcessAppContainerSid@@YAPEAGXZ
 * Callers:
 *     NtUserWin32kSysCallFilterStub
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

char *__fastcall GetProcessAppContainerSid(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  BOOL v4; // edi
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v6; // rsi
  unsigned __int64 v7; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v8; // rcx
  char *QuotaZInit; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  PVOID TokenInformation; // [rsp+40h] [rbp+8h] BYREF

  TokenInformation = 0LL;
  UnicodeString = 0LL;
  v3 = 0LL;
  v4 = 0;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2, a3);
  v6 = PsReferencePrimaryToken(CurrentProcess);
  if ( SeQueryInformationToken(v6, TokenAppContainerSid, &TokenInformation) >= 0
    && RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u) >= 0 )
  {
    QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                           v8,
                           v7,
                           UnicodeString.Length + 2LL,
                           0x79747355u);
    v3 = QuotaZInit;
    if ( QuotaZInit )
    {
      v4 = (int)RtlStringCchCopyNW(
                  QuotaZInit,
                  UnicodeString.Length + 1LL,
                  (char *)UnicodeString.Buffer,
                  (unsigned __int64)UnicodeString.Length >> 1) >= 0;
    }
  }
  PsDereferenceImpersonationToken(v6);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v4 && v3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    v3 = 0LL;
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  return v3;
}
