/*
 * XREFs of LdrpTryAcquireLoaderLock
 * Callers:
 *     LdrLockLoaderLock
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlTryEnterCriticalSection
 */

char LdrpTryAcquireLoaderLock()
{
  _BYTE *v0; // rdi
  _BYTE *v1; // rcx
  _BYTE *v2; // rbx
  char *v3; // rcx

  v0 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v1 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v1 = (_BYTE *)(&SharedUserData + 900);
  }
  v2 = (_BYTE *)(&SharedUserData + 901);
  if ( *v1 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v3 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v3 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5248, -1LL, -1, -1, 0LL, 0LL);
    }
  }
  if ( RtlTryEnterCriticalSection(&LdrpLoaderLock) )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v0 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    if ( *v0 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v2 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      if ( (*v2 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5249, -1LL, -1, -1, 0LL, 0LL);
      }
    }
    return 1;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v0 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    if ( *v0 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v2 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      if ( (*v2 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5250, -1LL, -1, -1, 0LL, 0LL);
      }
    }
    return 0;
  }
}
