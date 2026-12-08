/*
 * XREFs of ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ApiSetEditionSendCursorSuppressionUpdate
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

void __fastcall CTouchProcessor::GenerateEnterMessages(
        CTouchProcessor *this,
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
  int v16; // eax
  char v17; // dl
  char v18; // dl
  __int64 v19; // [rsp+30h] [rbp-79h]
  __int64 v20; // [rsp+30h] [rbp-79h]
  __int64 v21; // [rsp+40h] [rbp-69h]
  __int64 v22; // [rsp+40h] [rbp-69h]
  _BYTE v23[112]; // [rsp+58h] [rbp-51h] BYREF
  char v24; // [rsp+C8h] [rbp+1Fh]
  int v25; // [rsp+C9h] [rbp+20h]
  __int16 v26; // [rsp+CDh] [rbp+24h]
  char v27; // [rsp+CFh] [rbp+26h]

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
      0xC8u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v14 = (CPointerInfoNode *)(*((_QWORD *)a2 + 30) + 480 * v8);
  if ( (*((_DWORD *)v14 + 45) & 1) != 0 )
  {
    v25 = 0;
    v26 = 0;
    v27 = 0;
    memset(v23, 0, sizeof(v23));
    v24 = 0;
    if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                          (__int64)this,
                          (__int64)v14,
                          a4,
                          a2,
                          0x249u,
                          a5,
                          a6,
                          a7,
                          (CInputDest *)v23) )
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
          v19,
          0xC9u,
          v21);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsTouchpad(v14) )
    {
      ApiSetEditionSendCursorSuppressionUpdate(1u);
    }
  }
  else
  {
    v16 = *(_DWORD *)v14;
    if ( (*(_DWORD *)v14 & 4) == 0 && (v16 & 8) != 0 || (v16 & 0x40) != 0 )
    {
      v25 = 0;
      v26 = 0;
      v27 = 0;
      memset(v23, 0, sizeof(v23));
      v24 = 0;
      if ( !(unsigned int)CTouchProcessor::GenerateMessage(
                            (__int64)this,
                            (__int64)v14,
                            a4,
                            a2,
                            0x249u,
                            a5,
                            a6,
                            a7,
                            (CInputDest *)v23) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v17 = 0;
        }
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_LL(
            WPP_GLOBAL_Control->Logger,
            v17,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            v20,
            0xCAu,
            v22);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v18 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xCBu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
}
