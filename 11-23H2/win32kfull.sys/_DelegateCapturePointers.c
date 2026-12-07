/*
 * XREFs of _DelegateCapturePointers
 * Callers:
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 *     EditionDelegateCapturePointers
 * Callees:
 *     ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LHL
 */

__int64 __fastcall DelegateCapturePointers(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // rsi
  char v6; // dl
  char v7; // dl
  struct tagWND *v8; // r9
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r15d
  char v13; // dl
  __int64 v14; // r9
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // bx
  unsigned int v17; // edi
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-68h]
  ULONG MessageFlags; // [rsp+28h] [rbp-60h]
  int MessageGuid; // [rsp+38h] [rbp-50h]

  v2 = 0;
  if ( a1 )
  {
    v5 = a2 + 4;
    do
    {
      if ( *(_DWORD *)(v5 + 116) )
      {
        v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v7,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            19LL,
            v20,
            MessageFlags,
            0x13u,
            MessageGuid);
        }
        v8 = *(struct tagWND **)(v5 + 84);
        v9 = *((_QWORD *)v8 + 2);
        v12 = DeferNotifyDelegateCapture((struct _LIST_ENTRY *)(v9 + 1136), *(_WORD *)(v5 - 4), *(_DWORD *)v5, v8);
        if ( v12 )
        {
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (__int64)&WPP_aba64c12e8dc344eb5bce835275eca82_Traceguids,
              4u,
              0xAu,
              0x14u,
              (LPGUID)&WPP_aba64c12e8dc344eb5bce835275eca82_Traceguids);
          }
          SetWakeBit(v9, 0x1000u);
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
                     && WPP_GLOBAL_Control->Level >= 4u;
          LOBYTE(v11) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              (__int64)&WPP_aba64c12e8dc344eb5bce835275eca82_Traceguids,
              4u,
              0xAu,
              0x15u,
              (LPGUID)&WPP_aba64c12e8dc344eb5bce835275eca82_Traceguids);
          }
          v16 = *(_WORD *)(v5 - 4);
          v17 = *(_DWORD *)v5;
          v18 = SGDGetUserSessionState(v15, v10, v11);
          CTouchProcessor::SetPointerInfoNodeFlagFromEdition(*(_QWORD *)(v18 + 3432), v17, v16, 0x200000LL);
        }
        DelegateDiscardMessages(
          *(struct tagQ **)(v9 + 440),
          v12,
          (struct tagDELEGATEPOINTERMAP *)(a2 + ((unsigned __int64)v2 << 7)),
          v14);
      }
      else
      {
        v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_LHL(
            WPP_GLOBAL_Control->Logger,
            v6,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            18LL,
            v20,
            MessageFlags,
            0x12u,
            MessageGuid);
        }
      }
      ++v2;
      v5 += 128LL;
    }
    while ( v2 < a1 );
  }
  return 1LL;
}
