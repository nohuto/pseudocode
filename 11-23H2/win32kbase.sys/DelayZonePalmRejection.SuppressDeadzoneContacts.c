/*
 * XREFs of ?SuppressDeadzoneContacts@DelayZonePalmRejection@@AEAAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?SuppressDeadzoneContactsInFrameAndGetNext@CTouchProcessor@@QEAAPEAXPEAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DelayZonePalmRejection::SuppressDeadzoneContacts(
        DelayZonePalmRejection *this,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        struct tagPOINTER_INFO *a3)
{
  _LIST_ENTRY **Next; // rbx
  _LIST_ENTRY **v5; // rbp
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // dl
  CTouchProcessor *v9; // rcx

  Next = (_LIST_ENTRY **)*((_QWORD *)this + 7);
  v5 = (_LIST_ENTRY **)*((_QWORD *)this + 8);
  v7 = WPP_GLOBAL_Control;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0x1Eu,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids);
  }
  if ( Next )
  {
    while ( 1 )
    {
      v9 = *(CTouchProcessor **)(SGDGetUserSessionState(v7) + 3424);
      if ( Next == v5 )
      {
        break;
      }
      Next = CTouchProcessor::SuppressDeadzoneContactsInFrameAndGetNext(v9, (struct CPointerInputFrame *)Next, a2, a3);
      if ( !Next )
      {
        return;
      }
    }
    CTouchProcessor::SuppressDeadzoneContactsInFrameAndGetNext(v9, (struct CPointerInputFrame *)Next, a2, a3);
  }
}
