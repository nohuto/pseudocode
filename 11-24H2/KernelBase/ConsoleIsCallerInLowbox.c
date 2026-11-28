/*
 * XREFs of ConsoleIsCallerInLowbox @ 0x1801167EC
 * Callers:
 *     ConsoleInitialize @ 0x1800C0030 (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConsoleIsCallerInLowbox(bool *a1)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+48h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  TokenInformation = 0;
  ReturnLength = 0;
  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFALL,
             TokenIsAppContainer,
             &TokenInformation,
             4u,
             &ReturnLength);
  if ( result >= 0 )
  {
    *a1 = TokenInformation != 0;
    return 0;
  }
  return result;
}
