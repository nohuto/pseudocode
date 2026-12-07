/*
 * XREFs of CheckPointerDeviceConfiguration
 * Callers:
 *     RawInputThread
 * Callees:
 *     ReadTiltCalibrationData
 */

__int64 CheckPointerDeviceConfiguration()
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 Lock; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 i; // rdi
  __int64 v19; // r8
  unsigned int *v20; // rsi
  __int64 v21; // rcx
  __int64 v23; // rcx
  UNICODE_STRING v24; // [rsp+20h] [rbp-18h] BYREF
  int v25; // [rsp+40h] [rbp+8h] BYREF

  v0 = *(_DWORD *)UPDWORDPointer(8224LL);
  *(_DWORD *)(SGDGetUserSessionState(v2, v1, v3) + 532) = v0;
  v25 = 1;
  _GetPrecisionTouchPadConfiguration(0LL);
  AccessPTPEnabledStatus(0LL, 1LL, (__int64)&v25);
  v4 = v25;
  *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 528) = v4;
  CPTPProcessor::EnvironmentChanged();
  v11 = SGDGetUserSessionState(v9, v8, v10);
  Lock = CBaseInput::TmpGetLock(*(_QWORD *)(v11 + 16848));
  CInpPushLock::LockShared(Lock);
  v16 = SGDGetUserSessionState(v14, v13, v15);
  for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v16 + 16848)); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_BYTE *)(i + 48) == 3 && (*(_DWORD *)(i + 184) & 0x1000) != 0 && !(unsigned int)IsPrecisionTouchPadEnabled() )
    {
      RIMRevokeConfigurationChange(i, 87LL);
      v20 = (unsigned int *)(i + 200);
    }
    else
    {
      v20 = (unsigned int *)(i + 200);
      if ( (*(_DWORD *)(i + 200) & 0x80u) != 0 )
      {
        v23 = *(_QWORD *)(i + 472);
        if ( *(_QWORD *)(v23 + 392) )
        {
          v24 = *(UNICODE_STRING *)(i + 208);
          ReadTiltCalibrationData(v23, &v24);
        }
        else
        {
          PTPTelemetry::OnUserLogin();
        }
      }
    }
    v21 = *v20;
    if ( (v21 & 0x80u) != 0LL && *(_DWORD *)(*(_QWORD *)(i + 472) + 24LL) == 7 && (v21 & 0x400) != 0 )
    {
      SGDGetUserSessionState(v21, v17, v19);
      RIMConfigureDeviceFeedback(i);
    }
  }
  return CInpPushLock::UnLockShared(Lock);
}
