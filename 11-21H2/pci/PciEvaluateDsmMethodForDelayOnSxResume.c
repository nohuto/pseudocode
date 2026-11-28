/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046760
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C004AB20 (PciIsDsmFunctionSupported.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00559F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0055AE8 (PciPrepareInputParametersForDsmMethod.c)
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
