/*
 * XREFs of _lambda_8102d3965b5d38067ca2d55e8bb485aa_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall lambda_8102d3965b5d38067ca2d55e8bb485aa_::_lambda_invoker_cdecl_(struct DEVICEINFO *const a1, void *a2)
{
  struct CPTPProcessor *Processor; // rdi

  if ( (*((_DWORD *)a1 + 50) & 0x80u) != 0 && *(_DWORD *)(*((_QWORD *)a1 + 59) + 24LL) == 7 )
  {
    Processor = CPTPProcessorFactory::GetProcessor(a1);
    if ( !Processor )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 400);
    }
    CPTPProcessor::UpdateEnvironment((__int64)Processor, 1, *((struct tagHID_POINTER_DEVICE_INFO **)a1 + 59));
  }
  return 1;
}
