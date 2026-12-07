/*
 * XREFs of ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?SetDelegateActionInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@W4tagDCPACTION@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     ApiSetEditionAllocAndLinkThreadPointerData
 *     ApiSetEditionFindThreadPointerData
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall CTouchProcessor::AddThreadPointerData(
        PERESOURCE *a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        void *a5,
        int a6,
        struct tagINPUTDEST *a7,
        int a8)
{
  BOOL v12; // ebx
  char v13; // dl
  char v14; // r8
  CTouchProcessor *v15; // rcx
  __int64 v16; // rdx
  CTouchProcessor *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int64 v21; // rcx
  int v22; // ecx
  struct CPointerCaptureData *v23; // rax
  __int64 ThreadPointerData; // rax
  __int64 v25; // rdi
  __int64 v26; // rdx
  int v27; // r9d
  int v28; // r9d
  __int16 v29; // r10
  char v30; // dl
  char v31; // r8
  unsigned int v32; // r9d
  int v33; // r9d
  char v34; // dl
  _BYTE v36[56]; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v37[128]; // [rsp+80h] [rbp-C8h] BYREF

  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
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
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Cu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v36, a1 + 4, a5);
  CInputDest::CInputDest((CInputDest *)v37, a7);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4682);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v15, (__int64)a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4683);
  }
  if ( a6 != 528 && !(unsigned int)IsPointerInputMessageWithState(a6, v16, v18, v19) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4685);
  }
  if ( (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v17, (__int64)a5) + 9) & 2) != 0 )
  {
    PointerCaptureData = CTouchProcessor::GetPointerCaptureData((CTouchProcessor *)a1, (__int64)a5);
    if ( PointerCaptureData )
    {
      CTouchProcessor::SetDelegateActionInt(v21, (__int64)PointerCaptureData, 2);
    }
  }
  if ( (unsigned int)(a6 - 578) <= 0xF )
  {
    v22 = 32785;
    if ( _bittest(&v22, a6 - 578) )
    {
      v23 = CTouchProcessor::GetPointerCaptureData((CTouchProcessor *)a1, (__int64)a5);
      if ( v23 )
      {
        *((_DWORD *)v23 + 76) |= 1u;
      }
    }
  }
  ThreadPointerData = ApiSetEditionFindThreadPointerData(a2, a3);
  v25 = ThreadPointerData;
  if ( ThreadPointerData )
  {
    v26 = *(_QWORD *)(ThreadPointerData + 24);
    if ( (void *)v26 == a5 )
    {
      if ( *(_DWORD *)(ThreadPointerData + 20) != a4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4740);
      }
      v27 = *(_DWORD *)(v25 + 48);
      if ( (v27 & 1) == 0 && a8 )
      {
        *(_DWORD *)(v25 + 48) = v27 | 1;
      }
      *(_DWORD *)(v25 + 32) = a6;
      *(_QWORD *)(v25 + 40) = CInputDest::GetWindowHandle((CInputDest *)v37);
      *(_DWORD *)(v25 + 48) = v28 & 0xFFFFFFF5;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = v29;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v31 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v29) )
      {
        v31 = v29;
      }
      if ( v30 || v31 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Du,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      goto LABEL_56;
    }
    CTouchProcessor::UnreferenceMsgData((struct _KTHREAD **)a1, v26, 4);
    *(_QWORD *)(v25 + 24) = 0LL;
  }
  else
  {
    v25 = ApiSetEditionAllocAndLinkThreadPointerData(a2);
    if ( !v25 )
    {
      goto LABEL_45;
    }
  }
  v32 = *(_DWORD *)(v25 + 48) & 0xFFFFFFF7;
  *(_WORD *)(v25 + 16) = a3;
  *(_DWORD *)(v25 + 48) = v32;
  *(_DWORD *)(v25 + 20) = a4;
  *(_QWORD *)(v25 + 24) = a5;
  *(_DWORD *)(v25 + 32) = a6;
  *(_QWORD *)(v25 + 40) = CInputDest::GetWindowHandle((CInputDest *)v37);
  *(_DWORD *)(v25 + 48) = (v33 ^ (a8 ^ v33) & 1) & 0xFFFFFFFD;
  CTouchProcessor::ReferenceMsgData((struct _KTHREAD **)a1, (__int64)a5, 4);
LABEL_45:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v34 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v12) = 0;
  }
  if ( v34 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v34,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Eu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v12 = v25 != 0;
LABEL_56:
  CInputDest::SetEmpty((CInputDest *)v37);
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v36);
  return v12;
}
