/*
 * XREFs of ?xxxApplyGlobalInputSettings@@YAXH@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 *     xxxProcessEventMessage
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     _GetProcessWindowStation
 */

void __fastcall xxxApplyGlobalInputSettings()
{
  __int64 v0; // r8
  struct tagQ *KeyboardDelegationTargetQ; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 ProcessWindowStation; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD v19[5]; // [rsp+40h] [rbp-28h] BYREF

  if ( (GetDelegationFlags() & 1) != 0 )
  {
    KeyboardDelegationTargetQ = (struct tagQ *)GetKeyboardDelegationTargetQ();
  }
  else
  {
    KeyboardDelegationTargetQ = (struct tagQ *)gpqForeground;
  }
  if ( KeyboardDelegationTargetQ )
  {
    v2 = *((_QWORD *)KeyboardDelegationTargetQ + 15);
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 16);
      if ( v3 )
      {
        if ( (*(_DWORD *)(v3 + 496) & 1) == 0 && *(_QWORD *)(v3 + 792) )
        {
          if ( v3 == gptiCurrent )
          {
            if ( *(_QWORD *)(SGDGetUserSessionState(v3, KeyboardDelegationTargetQ, v0) + 13920) )
            {
              v8 = *(_QWORD *)(SGDGetUserSessionState(v5, v4, v6) + 13920);
              if ( v8 != *(_QWORD *)(gptiCurrent + 448LL) )
              {
                v19[2] = 0LL;
                v10 = *(_QWORD *)(SGDGetUserSessionState(v8, v7, v9) + 13920);
                v19[0] = *(_QWORD *)(gptiCurrent + 424LL);
                *(_QWORD *)(gptiCurrent + 424LL) = v19;
                v19[1] = v10;
                HMLockObject(v10);
                v14 = *(_QWORD *)(SGDGetUserSessionState(v12, v11, v13) + 13920);
                ProcessWindowStation = GetProcessWindowStation(0LL);
                xxxInternalActivateKeyboardLayout(ProcessWindowStation, v14, 0LL, 0LL);
                ThreadUnlock1(v17, v16, v18);
              }
            }
          }
          else
          {
            PostEventMessageEx((struct tagTHREADINFO *)v3, KeyboardDelegationTargetQ, 0x12u, 0LL, 0, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
}
