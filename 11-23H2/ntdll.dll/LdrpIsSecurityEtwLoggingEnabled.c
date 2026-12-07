/*
 * XREFs of LdrpIsSecurityEtwLoggingEnabled
 * Callers:
 *     LdrpMapDllSearchPath
 *     LdrpSearchPath
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

char LdrpIsSecurityEtwLoggingEnabled()
{
  char v0; // bl
  _BYTE *v1; // rsi
  _BYTE *v2; // rcx
  _BYTE *v3; // rdi
  char *v5; // rcx

  v0 = 0;
  v1 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 900);
  }
  v3 = (_BYTE *)(&SharedUserData + 901);
  if ( *v2 )
  {
    v5 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v5 & 0x40) != 0 )
    {
      return 1;
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v1 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v1 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v3 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v3 & 0x20) != 0 )
    {
      return 1;
    }
  }
  return v0;
}
