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
  struct tagQ *KeyboardDelegationTargetQ; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 ProcessWindowStation; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD v9[5]; // [rsp+40h] [rbp-28h] BYREF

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
    v1 = *((_QWORD *)KeyboardDelegationTargetQ + 15);
    if ( v1 )
    {
      v2 = *(_QWORD *)(v1 + 16);
      if ( v2 )
      {
        if ( (*(_DWORD *)(v2 + 496) & 1) == 0 && *(_QWORD *)(v2 + 792) )
        {
          if ( v2 == gptiCurrent )
          {
            if ( *(_QWORD *)(SGDGetUserSessionState() + 13920) )
            {
              if ( *(_QWORD *)(SGDGetUserSessionState() + 13920) != *(_QWORD *)(gptiCurrent + 448LL) )
              {
                v9[2] = 0LL;
                v3 = *(_QWORD *)(SGDGetUserSessionState() + 13920);
                v9[0] = *(_QWORD *)(gptiCurrent + 424LL);
                *(_QWORD *)(gptiCurrent + 424LL) = v9;
                v9[1] = v3;
                HMLockObject(v3);
                v4 = *(_QWORD *)(SGDGetUserSessionState() + 13920);
                ProcessWindowStation = GetProcessWindowStation(0LL);
                xxxInternalActivateKeyboardLayout(ProcessWindowStation, v4, 0LL, 0LL);
                ThreadUnlock1(v7, v6, v8);
              }
            }
          }
          else
          {
            PostEventMessageEx((struct tagTHREADINFO *)v2, KeyboardDelegationTargetQ, 0x12u, 0LL, 0, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
}
