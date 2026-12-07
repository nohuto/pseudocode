/*
 * XREFs of GetWin32kDriverObject
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWin32kDriverObject(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+28h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  SGDGetUserSessionState(a1);
  DestinationString = 0LL;
  if ( gbFirstConnectionDone )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Driver\\Win32k");
  dword_1C02863D0 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  LOBYTE(v2) = 0;
  result = ObReferenceObjectByName(
             (__int64)&DestinationString,
             64LL,
             0LL,
             0LL,
             IoDriverObjectType,
             v2,
             0LL,
             (__int64)&gpWin32kDriverObject);
  dword_1C02863D4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (int)result < 0 )
  {
    return 0LL;
  }
  return result;
}
