/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization @ 0x1C0051DC0
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C00501F0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C00522C0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C007D59C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D640 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(_DEVICE_OBJECT *a1)
{
  int IsDsmFunctionSupported; // edi

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
