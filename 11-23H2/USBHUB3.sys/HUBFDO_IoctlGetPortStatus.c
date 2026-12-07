/*
 * XREFs of HUBFDO_IoctlGetPortStatus
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBFDO_IoctlValidateParameters
 *     HUBSM_AddHsmEvent
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetPortStatus(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // edi
  int v10; // edi
  _QWORD *i; // rax
  _QWORD *v12; // rcx
  int v14; // [rsp+28h] [rbp-20h]
  void *v15; // [rsp+30h] [rbp-18h] BYREF

  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C006A198);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015
                                                                                                  + 2160))(
         WdfDriverGlobals,
         a2,
         a3,
         &v15,
         0LL);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = v9;
      WPP_RECORDER_SF_d(*(PVOID *)(v8 + 2520), 2u, 3u, 0x37u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v14);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v9);
  }
  v9 = HUBFDO_IoctlValidateParameters(v8, 4uLL, a4, v15, 8uLL, a3);
  if ( v9 < 0 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v9);
  }
  v10 = *(unsigned __int16 *)v15;
  memset(v15, 0, a3);
  *(_DWORD *)v15 = v10;
  for ( i = *(_QWORD **)(v8 + 2360); ; i = (_QWORD *)*i )
  {
    v12 = i - 31;
    if ( (_QWORD *)(v8 + 2360) == i )
    {
      goto LABEL_9;
    }
    if ( *((unsigned __int16 *)v12 + 100) == v10 )
    {
      break;
    }
  }
  if ( i == (_QWORD *)248 )
  {
LABEL_9:
    v9 = -1073741811;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
      WdfDriverGlobals,
      a2,
      8LL);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v9);
  }
  *(_QWORD *)(v8 + 2584) = v12;
  *(_QWORD *)(v8 + 2528) = a2;
  return HUBSM_AddHsmEvent(v8, 2039);
}
