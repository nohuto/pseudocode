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
  _BOOL8 v12; // rbx
  char v13; // dl
  char v14; // r8
  CTouchProcessor *v15; // rcx
  CTouchProcessor *v16; // rcx
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int64 v18; // rcx
  int v19; // ecx
  struct CPointerCaptureData *v20; // rax
  __int64 ThreadPointerData; // rax
  __int64 v22; // rdi
  void *v23; // rdx
  int v24; // r9d
  int v25; // r9d
  __int16 v26; // r10
  char v27; // dl
  char v28; // r8
  unsigned int v29; // r9d
  int v30; // r9d
  char v31; // dl
  _BYTE v33[56]; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v34[128]; // [rsp+80h] [rbp-C8h] BYREF

  LODWORD(v12) = 1;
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
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v33, a1 + 4, a5);
  CInputDest::CInputDest((CInputDest *)v34, a7);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4682);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v15, (__int64)a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4683);
  }
  if ( a6 != 528 && !(unsigned int)IsPointerInputMessageWithState(a6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4685);
  }
  if ( (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v16, (__int64)a5) + 9) & 2) != 0 )
  {
    PointerCaptureData = CTouchProcessor::GetPointerCaptureData((CTouchProcessor *)a1, (__int64)a5);
    if ( PointerCaptureData )
    {
      CTouchProcessor::SetDelegateActionInt(v18, (__int64)PointerCaptureData, 2);
    }
  }
  if ( (unsigned int)(a6 - 578) <= 0xF )
  {
    v19 = 32785;
    if ( _bittest(&v19, a6 - 578) )
    {
      v20 = CTouchProcessor::GetPointerCaptureData((CTouchProcessor *)a1, (__int64)a5);
      if ( v20 )
      {
        *((_DWORD *)v20 + 76) |= 1u;
      }
    }
  }
  ThreadPointerData = ApiSetEditionFindThreadPointerData(a2, a3);
  v22 = ThreadPointerData;
  if ( ThreadPointerData )
  {
    v23 = *(void **)(ThreadPointerData + 24);
    if ( v23 == a5 )
    {
      if ( *(_DWORD *)(ThreadPointerData + 20) != a4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4740);
      }
      v24 = *(_DWORD *)(v22 + 48);
      if ( (v24 & 1) == 0 && a8 )
      {
        *(_DWORD *)(v22 + 48) = v24 | 1;
      }
      *(_DWORD *)(v22 + 32) = a6;
      *(_QWORD *)(v22 + 40) = CInputDest::GetWindowHandle((CInputDest *)v34);
      *(_DWORD *)(v22 + 48) = v25 & 0xFFFFFFF5;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = v26;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || (v28 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == v26) )
      {
        v28 = v26;
      }
      if ( v27 || v28 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Du,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
      goto LABEL_56;
    }
    CTouchProcessor::UnreferenceMsgData((struct _KTHREAD **)a1, (__int64)v23, 4);
    *(_QWORD *)(v22 + 24) = 0LL;
  }
  else
  {
    v22 = ApiSetEditionAllocAndLinkThreadPointerData(a2);
    if ( !v22 )
    {
      goto LABEL_45;
    }
  }
  v29 = *(_DWORD *)(v22 + 48) & 0xFFFFFFF7;
  *(_WORD *)(v22 + 16) = a3;
  *(_DWORD *)(v22 + 48) = v29;
  *(_DWORD *)(v22 + 20) = a4;
  *(_QWORD *)(v22 + 24) = a5;
  *(_DWORD *)(v22 + 32) = a6;
  *(_QWORD *)(v22 + 40) = CInputDest::GetWindowHandle((CInputDest *)v34);
  *(_DWORD *)(v22 + 48) = (v30 ^ (a8 ^ v30) & 1) & 0xFFFFFFFD;
  CTouchProcessor::ReferenceMsgData((struct _KTHREAD **)a1, (__int64)a5, 4);
LABEL_45:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v31 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v12) = 0;
  }
  if ( v31 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v31,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Eu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v12 = v22 != 0;
LABEL_56:
  CInputDest::SetEmpty((CInputDest *)v34);
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v33);
  return v12;
}
