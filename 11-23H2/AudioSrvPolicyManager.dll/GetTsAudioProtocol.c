/*
 * XREFs of ?GetTsAudioProtocol@@YAIK@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     TS_SessionGetAudioProtocol
 * Callees:
 *     __security_check_cookie
 *     IsWinStationIsSessionRemoteablePresent
 *     IsWTSQuerySessionInformationWPresent
 */

__int64 __fastcall GetTsAudioProtocol(DWORD SessionId)
{
  WCHAR v1; // di
  char v2; // bl
  unsigned int v4; // ebx
  DWORD *pBytesReturned; // [rsp+20h] [rbp-E0h]
  _BYTE v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v8; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR ppBuffer; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v11; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v12[576]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = -1;
  v7[0] = 0;
  v2 = 0;
  if ( !IsWinStationIsSessionRemoteablePresent() || !IsWTSQuerySessionInformationWPresent() )
  {
    return 0;
  }
  if ( SessionId == -1 )
  {
    SessionId = NtCurrentPeb()->SessionId;
  }
  if ( (unsigned __int8)WinStationIsSessionRemoteable(0LL, SessionId, (__int64)v7) )
  {
    if ( RtlGetActiveConsoleId() == SessionId )
    {
      if ( !v7[0] )
      {
        return 0;
      }
      v2 = 1;
      v1 = 2;
    }
    if ( RtlGetCurrentServiceSessionId() != SessionId )
    {
      if ( !v2 )
      {
        if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSClientProtocolType, &ppBuffer, &v8) )
        {
          return (WCHAR)-1;
        }
        v1 = *ppBuffer;
        WTSFreeMemory(ppBuffer);
      }
      if ( !WTSQuerySessionInformationW(0LL, SessionId, WTSConnectState, &v11, &v8) )
      {
        return (WCHAR)-1;
      }
      v4 = *(_DWORD *)v11;
      WTSFreeMemory(v11);
      if ( v4 > 2 )
      {
        return (WCHAR)-1;
      }
      if ( !v1 )
      {
        return v1;
      }
      LODWORD(pBytesReturned) = 2296;
      if ( !(unsigned __int8)WinStationQueryInformationW(
                               0LL,
                               SessionId,
                               6LL,
                               (__int64)v12,
                               (__int64)pBytesReturned,
                               (__int64)v9) )
      {
        return (WCHAR)-1;
      }
      if ( (v12[0] & 0x100) == 0 )
      {
        return v1;
      }
    }
    return 0;
  }
  return (WCHAR)-1;
}
