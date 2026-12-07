/*
 * XREFs of CheckDesktopPolicy
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     OpenCacheKeyEx
 *     RtlLoadStringOrError
 *     UserSetLastError
 */

__int64 __fastcall CheckDesktopPolicy(const UNICODE_STRING *a1, const WCHAR *a2)
{
  HANDLE v5; // rsi
  NTSTATUS v6; // ebx
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v11[80]; // [rsp+60h] [rbp-A0h] BYREF

  ResultLength = 0;
  v7 = gdwPolicyFlags & 6;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  if ( (gdwPolicyFlags & 6) != 0 && PsGetCurrentProcessId() != (HANDLE)gpidLogon )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      RtlLoadStringOrError((unsigned __int16)a2, v11, 80, 0);
      a2 = v11;
    }
    do
    {
      v5 = OpenCacheKeyEx(a1, 4LL, 131097LL, &v7);
      if ( !v5 )
      {
        break;
      }
      RtlInitUnicodeString(&DestinationString, a2);
      v6 = ZwQueryValueKey(v5, &DestinationString, KeyValueBasicInformation, &KeyValueInformation, 0x10u, &ResultLength);
      ZwClose(v5);
      if ( (v6 & 0xC0000000) != 0xC0000000 )
      {
        UserSetLastError(1260);
        return 1LL;
      }
    }
    while ( v7 );
  }
  return 0LL;
}
