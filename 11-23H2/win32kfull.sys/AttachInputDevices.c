/*
 * XREFs of AttachInputDevices
 * Callers:
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

__int64 __fastcall AttachInputDevices(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax

  if ( (_DWORD)a1 )
  {
    v3 = SGDGetUserSessionState(a1, a2, a3);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v3 + 3280), 2LL);
    v7 = SGDGetUserSessionState(v5, v4, v6);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v7 + 12680), 2LL);
    v11 = SGDGetUserSessionState(v9, v8, v10);
    v12 = 2LL;
    v13 = *(_QWORD *)(v11 + 16848);
  }
  else
  {
    gbPendRecreateTouchInjectionDevices = 1;
    v15 = SGDGetUserSessionState(a1, a2, a3);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v15 + 3280), 0LL);
    v19 = SGDGetUserSessionState(v17, v16, v18);
    v12 = 0LL;
    v13 = *(_QWORD *)(v19 + 12680);
  }
  return CBaseInput::HandleTSRequest(v13, v12);
}
