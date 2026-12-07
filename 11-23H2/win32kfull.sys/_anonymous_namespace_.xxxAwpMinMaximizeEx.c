/*
 * XREFs of _anonymous_namespace_::xxxAwpMinMaximizeEx
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall anonymous_namespace_::xxxAwpMinMaximizeEx(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int v5; // ebx
  __int64 v8; // rcx
  __int64 v9; // rsi
  char v10; // dl
  char v11; // r8
  int v12; // esi
  char v13; // dl
  char v14; // r8

  v5 = a3;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a4 + 16);
    if ( v8 )
    {
      if ( (a3 & 0x20) != 0 )
      {
        v9 = HMValidateHandleNoSecure(v8, 1);
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v10 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v11 = 0;
          }
          if ( v10 || v11 )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              (int)WPP_GLOBAL_Control,
              5u,
              4u,
              0xAu,
              (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
              *(_QWORD *)(a4 + 16));
          }
          v12 = *(_BYTE *)(*(_QWORD *)(v9 + 40) + 24LL) & 8;
          if ( v12 != (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 24LL) & 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 34);
          }
          if ( !v12 )
          {
            v5 |= 0x400u;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v13 = 0;
            }
            if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v14 = 0;
            }
            if ( v13 || v14 )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v13,
                v14,
                (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
                5u,
                4u,
                0xBu,
                (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
            }
          }
        }
        else
        {
          *(_QWORD *)(a4 + 16) = 0LL;
        }
      }
    }
  }
  return xxxMinMaximizeEx(a1, a2, v5 | 1u, a4);
}
