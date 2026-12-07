/*
 * XREFs of rimStackAttachAndProcessInput
 * Callers:
 *     rimDispatchCompleteFrames
 *     RIMOnPnpNotification
 *     rimProcessHidInput
 *     rimProcessKeyboardInput
 *     rimProcessMouseInput
 * Callees:
 *     ?DbgPrintGDI@@YAXPEADZZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimProcessInput
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 */

void __fastcall rimStackAttachAndProcessInput(__int64 a1, unsigned __int64 a2, _QWORD *a3, __m128i *a4, int a5)
{
  char v9; // di
  _KPROCESS *v10; // rsi
  char v11; // dl
  int v12; // [rsp+20h] [rbp-B8h]
  int v13; // [rsp+28h] [rbp-B0h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-70h] BYREF

  v9 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( *(_BYTE *)(a1 + 776) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 504);
  }
  v10 = *(_KPROCESS **)(a1 + 32);
  if ( v10 == (_KPROCESS *)PsGetCurrentProcess(a1, a2, a3) )
  {
    goto LABEL_6;
  }
  if ( !*(_BYTE *)(a1 + 10) )
  {
    KeStackAttachProcess(v10, &ApcState);
    v9 = 1;
LABEL_6:
    rimProcessInput(a1, a2, a3, a4, a5);
    if ( v9 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return;
  }
  DbgPrintGDI(
    "rimStackAttachAndProcessInput: hRim:%p[P:%p,T:%p]dwInputType:%08x stack attach not allowed dropping input!\n",
    *(const void **)(a1 + 72),
    v10,
    *(const void **)(a1 + 40),
    *(_DWORD *)(a1 + 84));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qqqD(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      17,
      v12,
      v13,
      0x11u,
      (LPGUID)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids,
      *(_QWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40));
  }
  *(_BYTE *)(a1 + 776) = 1;
}
