/*
 * XREFs of ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     ApiSetEditionHandleHungWindow
 *     ApiSetEditionPostInputMessage
 *     ApiSetEditionxxxReportMouseBreakToAccessibility
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::DeliverMouseButtonToInputDest(
        LARGE_INTEGER *this,
        const struct CMouseProcessor::CButtonEvent *a2,
        const struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  unsigned int ButtonMessage; // r15d
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  unsigned __int8 v10; // al
  __int64 v11; // r8
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int v15; // edx
  int v16; // edi
  char v17; // al
  __int64 v18; // r8
  __int64 *v19; // r12
  __int64 v20; // r13
  __int64 MessageWParamInfo; // r9
  __int64 v22; // rdx
  char v23; // di
  __int64 v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // r8d
  int v27; // eax
  _BYTE v28[4]; // [rsp+60h] [rbp-69h] BYREF
  int v29; // [rsp+64h] [rbp-65h]
  __int64 v30; // [rsp+70h] [rbp-59h] BYREF
  int v31; // [rsp+78h] [rbp-51h]
  __int64 v32; // [rsp+80h] [rbp-49h] BYREF
  __int64 v33; // [rsp+88h] [rbp-41h]
  _QWORD v34[4]; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v35[112]; // [rsp+B0h] [rbp-19h] BYREF

  if ( !*(_DWORD *)a3 )
  {
    v29 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3924);
    return;
  }
  if ( !CMouseProcessor::BufferInputDestinedForContainer((CMouseProcessor *)this, a2, a3) )
  {
    ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28);
    CMouseProcessor::PostPendingMouseMoveToInputDest(this, a3);
    DelegateThreadInfo = CInputDest::GetDelegateThreadInfo(a3);
    if ( DelegateThreadInfo )
    {
      CMouseProcessor::PostPendingMouseMove(this, *((struct tagQ **)DelegateThreadInfo + 55));
    }
    v10 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
    v11 = *((_QWORD *)a2 + 1);
    v12 = v10;
    v13 = *((_DWORD *)a3 + 26);
    v14 = 2 * v12;
    v15 = v14 | 4;
    if ( !*(_BYTE *)a4 )
    {
      v15 = v14;
    }
    v16 = v15 | 0x40;
    v32 = *(_QWORD *)(v11 + 132);
    if ( (v13 & 4) == 0 )
    {
      v16 = v15;
    }
    v34[0] = v11;
    v17 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
    v34[2] = 0LL;
    v19 = (__int64 *)(v18 + 104);
    v34[1] = (unsigned __int64)&v32 & -(__int64)(v17 != 0);
    v20 = *(unsigned int *)(v18 + 40);
    v33 = *(_QWORD *)(v18 + 88);
    v29 = *(_DWORD *)(v18 + 80);
    v30 = *((_QWORD *)a4 + 1);
    MessageWParamInfo = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    if ( *((_DWORD *)a3 + 23) == 2 )
    {
      v22 = *((_QWORD *)a3 + 10);
    }
    else
    {
      v22 = 0LL;
    }
    ApiSetEditionPostInputMessage(
      (__int64)a3,
      v22,
      ButtonMessage,
      MessageWParamInfo,
      v30,
      v29,
      v33,
      v20,
      v16,
      v19,
      (__int64)v34);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
    v23 = 1;
    if ( *((_DWORD *)a2 + 8) == 2 )
    {
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v35, a3);
      v24 = *((_QWORD *)a2 + 1);
      v25 = *((_DWORD *)a2 + 6);
      v26 = *(_DWORD *)(v24 + 112);
      v27 = *(_DWORD *)(v24 + 140);
      v30 = *(_QWORD *)(v24 + 132);
      v31 = v27;
      if ( !(unsigned int)ApiSetEditionxxxReportMouseBreakToAccessibility(v25, &v30, (v26 >> 7) & 1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v23 = 0;
        }
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v23,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            3u,
            6u,
            0x25u,
            (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
        }
        CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v35);
        return;
      }
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v35);
    }
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28);
    if ( *(_DWORD *)a3 && ButtonMessage == 513 )
    {
      ApiSetEditionHandleHungWindow((__int64)a3);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v23 = 0;
    }
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        6u,
        0x26u,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
  }
}
