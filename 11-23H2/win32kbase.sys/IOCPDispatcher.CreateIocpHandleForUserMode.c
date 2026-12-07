/*
 * XREFs of ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void *__fastcall IOCPDispatcher::CreateIocpHandleForUserMode(IOCPDispatcher *this)
{
  __int64 v1; // rdi
  void **v2; // rbx
  NTSTATUS v3; // edx
  char v5; // al

  v1 = gpIOCPDispatcher;
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3824);
  }
  if ( !*(_QWORD *)(v1 + 2904) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3827);
  }
  v2 = (void **)(v1 + 2912);
  if ( *(_QWORD *)(v1 + 2912) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3829);
  }
  v3 = ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         *(HANDLE *)(v1 + 2904),
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PHANDLE)(v1 + 2912),
         0,
         0,
         2u);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x1Au,
        &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
        v3);
    }
  }
  else
  {
    ProtectHandle(*v2, v3, 0LL, 1);
  }
  return *v2;
}
