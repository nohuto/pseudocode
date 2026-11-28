/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C004AAAC
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C00522C0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C007D59C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D640 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  _QWORD *DeviceExtension; // rax

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 && !DeviceExtension[18] )
    return (unsigned int)PciIsDsmFunctionSupported(a1);
  else
    return 3221225485LL;
}
