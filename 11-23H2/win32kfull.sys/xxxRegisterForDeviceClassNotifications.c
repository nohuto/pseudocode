/*
 * XREFs of xxxRegisterForDeviceClassNotifications
 * Callers:
 *     RawInputThread
 * Callees:
 *     RegisterCDROMNotify
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxRegisterForDeviceClassNotifications(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int i; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8

  v4 = -1073741811;
  for ( i = 1; i <= 2; ++i )
  {
    if ( !gpWin32kDriverObject )
    {
      continue;
    }
    UserSessionSwitchLeaveCrit(a1, a2, a3, a4);
    if ( i != 2 )
    {
      if ( i != 1 )
      {
        goto LABEL_7;
      }
      v15 = SGDGetUserSessionState(v7, v6, v8);
      v4 = CBaseInput::InitializeSensor(*(_QWORD *)(v15 + 12680));
      if ( v4 < 0 )
      {
        goto LABEL_7;
      }
      v13 = *(_QWORD *)(SGDGetUserSessionState(v17, v16, v18) + 12680);
      goto LABEL_6;
    }
    v9 = SGDGetUserSessionState(v7, v6, v8);
    v4 = CBaseInput::InitializeSensor(*(_QWORD *)(v9 + 16848));
    if ( v4 >= 0 )
    {
      v13 = *(_QWORD *)(SGDGetUserSessionState(v11, v10, v12) + 16848);
LABEL_6:
      v4 = CBaseInput::Read(v13);
    }
LABEL_7:
    EnterCrit(1LL, 0LL);
  }
  UserSessionSwitchLeaveCrit(a1, a2, a3, a4);
  if ( !gbFirstConnectionDone && gpWin32kDriverObject )
  {
    if ( !gProtocolType )
    {
      RegisterCDROMNotify();
    }
    gbFirstConnectionDone = 1;
  }
  EnterCrit(1LL, 0LL);
  return (unsigned int)v4;
}
