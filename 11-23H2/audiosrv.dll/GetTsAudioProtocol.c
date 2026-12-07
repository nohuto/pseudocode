/*
 * XREFs of ?GetTsAudioProtocol@@YAIK@Z
 * Callers:
 *     VADServerUserSessionChanged
 * Callees:
 *     __security_check_cookie
 *     IsWinStationIsSessionRemoteablePresent
 *     IsWTSQuerySessionInformationWPresent
 */

__int64 __fastcall GetTsAudioProtocol(DWORD SessionId)
{
  WCHAR v1; // di
  char v2; // bl
  unsigned int v5; // ebx
  DWORD *pBytesReturned; // [rsp+20h] [rbp-E0h]
  _BYTE v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v9; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR ppBuffer; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v12; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v13[576]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = -1;
  v8[0] = 0;
  v2 = 0;
  if ( !IsWinStationIsSessionRemoteablePresent() || !IsWTSQuerySessionInformationWPresent() )
  {
    return 0;
  }
  if ( SessionId == -1 )
  {
    SessionId = NtCurrentPeb()->SessionId;
  }
  if ( !(unsigned __int8)WinStationIsSessionRemoteable(0LL, SessionId, (__int64)v8) )
  {
    return (WCHAR)-1;
  }
  if ( RtlGetActiveConsoleId() != SessionId )
  {
LABEL_11:
    if ( RtlGetCurrentServiceSessionId() == SessionId )
    {
      return 0;
    }
    if ( !v2 )
    {
      if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSClientProtocolType, &ppBuffer, &v9) )
      {
        return (WCHAR)-1;
      }
      v1 = *ppBuffer;
      WTSFreeMemory(ppBuffer);
    }
    if ( WTSQuerySessionInformationW(0LL, SessionId, WTSConnectState, &v12, &v9) )
    {
      v5 = *(_DWORD *)v12;
      WTSFreeMemory(v12);
      if ( v5 <= 2 )
      {
        if ( !v1 )
        {
          return v1;
        }
        LODWORD(pBytesReturned) = 2296;
        if ( (unsigned __int8)WinStationQueryInformationW(
                                0LL,
                                SessionId,
                                6LL,
                                (__int64)v13,
                                (__int64)pBytesReturned,
                                (__int64)v10) )
        {
          if ( (v13[0] & 0x100) == 0 )
          {
            return v1;
          }
          return 0;
        }
      }
    }
    return (WCHAR)-1;
  }
  if ( v8[0] )
  {
    v2 = 1;
    v1 = 2;
    goto LABEL_11;
  }
  return 0;
}
