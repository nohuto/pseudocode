/*
 * XREFs of LdrpLogDllStateEx2
 * Callers:
 *     LdrpGetDllPath
 *     LdrpInitializeDllPath
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlGetCurrentServiceSessionId
 */

void __fastcall LdrpLogDllStateEx2(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int16 a4)
{
  _BYTE *v7; // rcx
  char *v8; // rcx
  BOOLEAN v9; // bl
  BOOLEAN v10; // al
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v8 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v8 & 0x20) != 0 )
    {
      if ( !a2 )
      {
        a2 = &word_180137D3C;
      }
      v9 = RtlCreateUnicodeString(&DestinationString, a2);
      v10 = RtlCreateUnicodeString(&UnicodeString, a3);
      if ( v9 )
      {
        if ( v10 )
        {
          LdrpLogEtwEvent(a4, 0LL, 0, 0, &UnicodeString.Length, &DestinationString.Length);
          RtlFreeUnicodeString(&UnicodeString);
        }
        RtlFreeUnicodeString(&DestinationString);
      }
    }
  }
}
