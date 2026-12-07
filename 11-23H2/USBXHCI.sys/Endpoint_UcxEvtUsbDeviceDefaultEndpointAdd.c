/*
 * XREFs of Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Endpoint_Create
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // edi
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // [rsp+28h] [rbp-58h]
  char v16[8]; // [rsp+28h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-50h]
  char v18[4]; // [rsp+30h] [rbp-50h]
  int v19; // [rsp+40h] [rbp-40h] BYREF
  __int16 v20; // [rsp+44h] [rbp-3Ch]
  char v21; // [rsp+46h] [rbp-3Ah]
  _QWORD v22[6]; // [rsp+48h] [rbp-38h] BYREF
  __int64 (__fastcall *v23)(__int64, ULONG); // [rsp+78h] [rbp-8h]

  HIDWORD(v22[0]) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           a2,
           off_1C00652C0);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C0065428);
    *(_DWORD *)v18 = a3;
    v15 = *(unsigned __int8 *)(v8 + 135);
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v9 + 72),
      4u,
      0xDu,
      0xBu,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      v15,
      *(_DWORD *)v18);
  }
  v19 = 1287;
  v21 = 0;
  v20 = a3;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1C0065428);
  v22[0] = 56LL;
  v22[1] = Endpoint_UcxEvtEndpointPurge;
  v22[2] = Endpoint_UcxEvtEndpointStart;
  v22[3] = Endpoint_UcxEvtEndpointAbort;
  v22[4] = Endpoint_UcxEvtEndpointOkToCancelTransfers;
  v22[5] = Endpoint_UcxEvtDefaultEndpointUpdate;
  if ( Controller_IsSecureDevice(v10) )
  {
    v23 = 0LL;
  }
  else
  {
    v23 = Endpoint_UcxEvtEndpointEnableForwardProgress;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD *))qword_1C0066850)(UcxDriverGlobals, a4, v22);
  v11 = Endpoint_Create(a1, a2, a4, &v19, 0LL, 0LL);
  if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C00652C0);
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            a1,
            off_1C0065428);
    LODWORD(v17) = v11;
    *(_DWORD *)v16 = *(unsigned __int8 *)(v13 + 135);
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v14 + 72),
      2u,
      0xDu,
      0xCu,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(_QWORD *)v16,
      v17);
  }
  return (unsigned int)v11;
}
