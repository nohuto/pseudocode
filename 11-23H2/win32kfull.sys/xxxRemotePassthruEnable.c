/*
 * XREFs of xxxRemotePassthruEnable
 * Callers:
 *     NtUserRemotePassthruEnable
 * Callees:
 *     bDrvDisconnect
 *     GreDrvDisconnect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 xxxRemotePassthruEnable()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  Gre::Base *RemoteContext; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  void *OutputBuffer; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONG InputBufferLength; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  Gre::Base *v21; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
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
      0x19u,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v1, v0) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  dword_1C0365DB4 = *(_QWORD *)(SGDGetUserSessionState(gpepCSRSS, v3, v4) + 13768) != gapulCvt_VK_84;
  ZwDeviceIoControlFile(
    gRemoteKeyboardChannelHandlePair,
    0LL,
    0LL,
    0LL,
    &IoStatusBlock,
    0x38080Fu,
    &dword_1C0365DB4,
    4u,
    0LL,
    0);
  if ( *(_DWORD *)(SGDGetUserSessionState(v7, v6, v8) + 13896) )
  {
    OutputBuffer = *(void **)(SGDGetUserSessionState(v10, v9, v11) + 13848);
    InputBufferLength = *(_DWORD *)(SGDGetUserSessionState(v14, v13, v15) + 13896);
    v20 = SGDGetUserSessionState(v18, v17, v19);
    ZwDeviceIoControlFile(
      gRemoteKeyboardChannelHandlePair,
      0LL,
      0LL,
      0LL,
      &IoStatusBlock,
      0x380807u,
      *(PVOID *)(v20 + 13888),
      InputBufferLength,
      OutputBuffer,
      0);
  }
  xxxRemoteStopScreenUpdates(v10, v9, v11);
  if ( gfRemotingConsole )
  {
    bDrvDisconnect(v21);
  }
  else
  {
    GreDrvDisconnect(RemoteContext);
  }
  return 0LL;
}
