/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C004700C
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C00538E4 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C004AB20 (PciIsDsmFunctionSupported.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00559F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0055AE8 (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1)
{
  int IsDsmFunctionSupported; // ebx
  int *DeviceExtension; // rax
  int v4; // eax

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported < 0 )
  {
    if ( IsDsmFunctionSupported == -1073741808 )
      return (unsigned int)IsDsmFunctionSupported;
  }
  else
  {
    IsDsmFunctionSupported = -1073741637;
  }
  DeviceExtension = (int *)a1->DeviceExtension;
  if ( DeviceExtension )
  {
    v4 = *DeviceExtension;
    if ( v4 == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_d(
          *((_QWORD *)a1->DeviceExtension + 108),
          3u,
          4u,
          0x12u,
          (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
          IsDsmFunctionSupported);
      }
    }
    else if ( v4 == 1147757392
           && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
        3u,
        4u,
        0x13u,
        (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
        *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
        (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
        IsDsmFunctionSupported);
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
