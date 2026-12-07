/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, bool *a2)
{
  _QWORD *DeviceExtension; // rax
  int IsDsmFunctionSupported; // edi
  PVOID Pool2; // rax
  __int64 v8; // rdx
  void *v9; // rsi
  char v10[8]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension || *(_DWORD *)DeviceExtension != 1114202960 || DeviceExtension[18] )
  {
    return 3221225485LL;
  }
  v10[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8u, 3, v10);
  if ( IsDsmFunctionSupported < 0 || !v10[0] )
  {
    return (unsigned int)IsDsmFunctionSupported;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v9 = Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v8, 8, 3);
    v12 = 0;
    v11 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, 0x40u, &v11, 0x14u);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v11) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *((PVOID *)a1->DeviceExtension + 108),
            3u,
            4u,
            0x14u,
            (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids);
        }
      }
      else
      {
        *a2 = v12 != 1;
      }
    }
    ExFreePoolWithTag(v9, 'BicP');
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}
