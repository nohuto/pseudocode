/*
 * XREFs of RemoveInputDevices
 * Callers:
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveInputDevices(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax

  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = (__int64 *)SGDGetUserSessionState(a1, a2, a3);
      if ( v3 )
      {
        break;
      }
      CBaseInput::HandleTSRequest(v4[410], 3LL);
      v3 = 1;
    }
    if ( v3 == 2 )
    {
      break;
    }
    CBaseInput::HandleTSRequest(v4[1585], 3LL);
    if ( (unsigned int)++v3 > 2 )
    {
      goto LABEL_5;
    }
  }
  CBaseInput::HandleTSRequest(v4[2106], 3LL);
LABEL_5:
  v5 = SGDGetUserSessionState(a1, a2, a3);
  CBaseInput::HandleTSRequest(*(_QWORD *)(v5 + 3280), 1LL);
  v9 = SGDGetUserSessionState(v7, v6, v8);
  CBaseInput::HandleTSRequest(*(_QWORD *)(v9 + 12680), 1LL);
  v13 = SGDGetUserSessionState(v11, v10, v12);
  CBaseInput::HandleTSRequest(*(_QWORD *)(v13 + 16848), 1LL);
  return ForceUpdatePointerDeviceSystemMetrics();
}
