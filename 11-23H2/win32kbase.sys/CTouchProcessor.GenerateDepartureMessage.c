/*
 * XREFs of ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ApiSetEditionSendCursorSuppressionUpdate
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GenerateDepartureMessage(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v8; // rdi
  char v11; // bl
  char v12; // dl
  char v13; // r8
  CPointerInfoNode *v14; // rdi
  char v15; // dl
  char v16; // dl
  __int64 v17; // [rsp+28h] [rbp-C0h]
  __int64 v18; // [rsp+38h] [rbp-B0h]
  _BYTE v19[113]; // [rsp+50h] [rbp-98h] BYREF
  int v20; // [rsp+C1h] [rbp-27h]
  __int16 v21; // [rsp+C5h] [rbp-23h]
  char v22; // [rsp+C7h] [rbp-21h]

  v8 = a3;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD6u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v14 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 480 * v8);
  if ( (*((_DWORD *)v14 + 45) & 2) == 0 )
  {
    if ( (*(_DWORD *)v14 & 0x1000) == 0 )
    {
      v20 = 0;
      v21 = 0;
      v22 = 0;
      memset(v19, 0, sizeof(v19));
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v14,
                            a4,
                            a2,
                            0x24Au,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v19) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v15 = 0;
        }
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v15,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            v17,
            0xD7u,
            v18);
        }
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v14) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(0);
    }
    CTouchProcessor::UnreferenceMsgData(this, a4, 1);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v16 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD8u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
}
