/*
 * XREFs of ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     _DelegateCapturePointers
 * Callees:
 *     ?GetPwndFromPointerMsgId@@YAPEAUtagWND@@_K@Z
 *     DelQEntry
 *     IsPointerInputMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_HL
 *     WPP_RECORDER_AND_TRACE_SF_L
 *     WPP_RECORDER_AND_TRACE_SF_LqLL
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall DelegateDiscardMessages(struct tagQ *a1, __int64 a2, struct tagDELEGATEPOINTERMAP *a3, __int64 a4)
{
  struct tagDELEGATEPOINTERMAP *v4; // r14
  int v5; // esi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // di
  __int64 v9; // rbx
  struct tagWND *v10; // rsi
  int v11; // eax
  __int64 v12; // rax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // r8
  USHORT v15; // ax
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // r9
  char v25; // dl
  char v26; // dl
  char v27; // r8
  char v28; // bl
  __int64 v29; // rax
  __int64 v30; // [rsp+20h] [rbp-78h]
  __int64 MessageFlags; // [rsp+28h] [rbp-70h]
  __int64 v32; // [rsp+30h] [rbp-68h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-60h]
  __int64 v34; // [rsp+B8h] [rbp+20h]

  v4 = a3;
  v5 = a2;
  if ( *((_DWORD *)a1 + 10) )
  {
    v7 = WPP_GLOBAL_Control;
    v8 = 1;
    LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
              && WPP_GLOBAL_Control->Level >= 4u;
    LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_HL(
        WPP_GLOBAL_Control->Logger,
        a2,
        (char)a3,
        a4,
        v30,
        MessageFlags,
        v32,
        (int)MessageGuid);
    }
    v9 = *((_QWORD *)a1 + 3);
    if ( v5 )
    {
      v10 = 0LL;
LABEL_29:
      v16 = 0;
      if ( v9 )
      {
        v17 = 2LL;
        while ( !v16 )
        {
          v34 = *(_QWORD *)v9;
          if ( IsPointerInputMessage(*(_DWORD *)(v9 + 24), v17) && (*(_DWORD *)(v9 + 100) & 0x40) != 0 )
          {
            v20 = *(_QWORD *)(v9 + 40);
            if ( *(_WORD *)(v9 + 32) == *(_WORD *)v4 )
            {
              if ( (_DWORD)v18 == 582 )
              {
                v21 = SGDGetUserSessionState(v18, v17, v19);
                if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v21 + 3432), v20) != *((_DWORD *)v4 + 1) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
                    || WPP_GLOBAL_Control->Level < 4u )
                  {
                    v8 = 0;
                  }
                  v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v29 = SGDGetUserSessionState(WPP_GLOBAL_Control, v22, v19);
                    CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v29 + 3432), v20);
                    WPP_RECORDER_AND_TRACE_SF_L(
                      WPP_GLOBAL_Control->Logger,
                      v8,
                      v28,
                      gFullLog,
                      v30,
                      MessageFlags,
                      v32,
                      (__int64)MessageGuid);
                  }
                  return;
                }
                v17 = 2LL;
              }
              if ( *(_DWORD *)(v9 + 24) == 581 && (*(_BYTE *)(v9 + 34) & 4) == 0 )
              {
                v13 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
                  || WPP_GLOBAL_Control->Level < 4u )
                {
                  v8 = 0;
                }
                v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v15 = 15;
                  goto LABEL_87;
                }
                return;
              }
              if ( *((_DWORD *)v4 + 25) == (_DWORD)v17 )
              {
                v10 = (struct tagWND *)*((_QWORD *)v4 + 11);
              }
              if ( GetPwndFromPointerMsgId(v20, v17, v19) == v10 )
              {
                v10 = 0LL;
                if ( !gbIgnoreStressedOutStuff )
                {
                  v23 = *(_DWORD *)(v9 + 24);
                  if ( v23 != 583 && v23 != 586 && (*(_BYTE *)(v9 + 34) & 4) == 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1240);
                  }
                }
                v24 = *(unsigned int *)(v9 + 24);
                if ( (_DWORD)v24 == 583 )
                {
                  v16 = 1;
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
                  || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v25 = 0;
                }
                if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_LqLL(
                    WPP_GLOBAL_Control->Logger,
                    v25,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    v24,
                    v30,
                    MessageFlags,
                    v32,
                    (int)MessageGuid);
                }
                DelQEntry((__int64)a1 + 24, v9, 1);
                if ( *((_QWORD *)a1 + 11) == v9 )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v26 = 0;
                  }
                  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v27 = 0;
                  }
                  if ( v26 || v27 )
                  {
                    WPP_RECORDER_AND_TRACE_SF_qq(
                      WPP_GLOBAL_Control->Logger,
                      v26,
                      v27,
                      gFullLog,
                      5u,
                      0x12u,
                      0x11u,
                      (GUID *)&WPP_aba64c12e8dc344eb5bce835275eca82_Traceguids);
                  }
                  *((_QWORD *)a1 + 11) = 0LL;
                }
              }
              else
              {
                v10 = 0LL;
              }
              v17 = 2LL;
            }
          }
          v9 = v34;
          if ( !v34 )
          {
            return;
          }
        }
      }
    }
    else
    {
      v10 = 0LL;
      while ( v9 )
      {
        if ( (*(_DWORD *)(v9 + 100) & 0x40) != 0 )
        {
          v11 = *(_DWORD *)(v9 + 24);
          if ( (v11 == 582 || v11 == 585) && *(_WORD *)(v9 + 32) == *(_WORD *)v4 )
          {
            v12 = SGDGetUserSessionState(v7, a2, a3);
            if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(
                                 *(_QWORD *)(v12 + 3432),
                                 *(_QWORD *)(v9 + 40)) == *((_DWORD *)v4 + 1) )
            {
              goto LABEL_29;
            }
          }
        }
        v9 = *(_QWORD *)v9;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 9u)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v8 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = 13;
LABEL_87:
        WPP_RECORDER_AND_TRACE_SF_(
          v13->Logger,
          v8,
          v14,
          a4,
          4u,
          0xAu,
          v15,
          (LPGUID)&WPP_aba64c12e8dc344eb5bce835275eca82_Traceguids);
      }
    }
  }
}
