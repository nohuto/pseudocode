/*
 * XREFs of WPP_RECORDER_SF_ddd
 * Callers:
 *     Bulk_ValidateStagePointer
 *     Command_InternalSendCommand
 *     Controller_PopulatePciDeviceInformation
 *     Endpoint_Create
 *     Endpoint_Enable
 *     Endpoint_EndpointStaticStreamsDisableCompletion
 *     Endpoint_EndpointStaticStreamsEnableCompletion
 *     Endpoint_EvaluateContextCompletion
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_TransferEventHandler
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     Endpoint_UcxEvtEndpointEnableForwardProgress
 *     Endpoint_UcxEvtEndpointStaticStreamsAdd
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 *     Endpoint_UcxEvtUsbDeviceEndpointAdd
 *     Interrupter_DeferredWorkProcessor
 *     Register_ParseCapabilityRegister
 *     RootHub_DumpPortData
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtSetPortFeature
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     XilCoreCommand_AddCommandTRBToRing
 *     XilCoreCommonBuffer_Cleanup
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ddd(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v10; // eax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v15; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = &WPP_GLOBAL_Control[v7];
    if ( v12->Level >= a2 )
    {
      pfnWppTraceMessage(v12->Logger, 43LL, MessageGuid, a4, (__int64 *)va, 4LL, (__int64 *)va1, 4LL, va2, 4LL, 0LL);
    }
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, va1, 4LL, va2, 4LL, 0LL);
}
