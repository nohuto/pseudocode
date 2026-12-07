/*
 * XREFs of xxxRemoteConsoleShadowStop
 * Callers:
 *     NtUserRemoteConsoleShadowStop
 * Callees:
 *     __security_check_cookie
 *     bDrvDisconnect
 *     DrvReleaseHDEV
 *     GreConsoleShadowStop
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
__int64 xxxRemoteConsoleShadowStop()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD *RemoteContext; // rdi
  char v3; // bl
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 MessageFlags; // [rsp+30h] [rbp-D8h]
  __int64 MessageFlagsa; // [rsp+30h] [rbp-D8h]
  _QWORD DestinationString[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v10[8]; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-A8h] BYREF
  int v12; // [rsp+70h] [rbp-98h]
  char v13; // [rsp+88h] [rbp-80h]
  __int64 v14; // [rsp+98h] [rbp-70h]
  _BYTE v15[68]; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v16; // [rsp+ECh] [rbp-1Ch]
  int v17; // [rsp+F0h] [rbp-18h]
  _BYTE v18[4]; // [rsp+188h] [rbp+80h] BYREF
  WCHAR SourceString[422]; // [rsp+18Ch] [rbp+84h] BYREF

  memset_0(v10, 0, 0x48uLL);
  EtwActivityIdControl(3u, &ActivityId);
  v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v12 = 23;
  v13 = -1;
  memset_0(v15, 0, 0xDCuLL);
  memset_0(v18, 0, 0x348uLL);
  *(_OWORD *)&DestinationString[1] = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  v3 = 1;
  LOBYTE(v0) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (v1 = WPP_GLOBAL_Control->Flags[0], (v1 & 4) != 0)
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)WPP_GLOBAL_Control,
      4u,
      3u,
      0xAu,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v1, v0) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  if ( !gConsoleShadowhDev )
  {
    return 3221225473LL;
  }
  bDrvDisconnect(gpepCSRSS);
  DrvGetHdevName(gConsoleShadowhDev, (__int64)SourceString);
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
  DrvReleaseHDEV();
  gfRemotingConsole = 0;
  v16 = 220;
  v17 = 1572896;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v3 = 0;
  }
  if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v5,
      4u,
      3u,
      0xBu,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  LODWORD(MessageFlags) = 0;
  if ( (unsigned int)xxxUserChangeDisplaySettings(
                       (__int64)&DestinationString[1],
                       (__int64)v15,
                       0LL,
                       268435457LL,
                       0LL,
                       MessageFlags,
                       (__int64)v10) )
  {
    v6 = -1073741823;
  }
  else
  {
    LODWORD(MessageFlagsa) = 0;
    xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, MessageFlagsa, (__int64)v10);
    GreConsoleShadowStop(RemoteContext);
    v6 = 0;
  }
  if ( gConsoleShadowVideoFileObject )
  {
    ObfDereferenceObject(gConsoleShadowVideoFileObject);
    gConsoleShadowVideoFileObject = 0LL;
  }
  if ( gConsoleShadowThinwireFileObject )
  {
    ObfDereferenceObject(gConsoleShadowThinwireFileObject);
    gConsoleShadowThinwireFileObject = 0LL;
  }
  if ( gpConsoleShadowBeepDevice )
  {
    ObfDereferenceObject(gpConsoleShadowBeepDevice);
    gpConsoleShadowBeepDevice = 0LL;
  }
  if ( gpConsoleShadowDisplayChangeEvent )
  {
    ObfDereferenceObject(gpConsoleShadowDisplayChangeEvent);
    gpConsoleShadowDisplayChangeEvent = 0LL;
  }
  gConsoleShadowhDev = 0LL;
  return v6;
}
