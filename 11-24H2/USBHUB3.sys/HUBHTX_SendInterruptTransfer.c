/*
 * XREFs of HUBHTX_SendInterruptTransfer
 * Callers:
 *     HUBHSM_SendingInterruptTransfer
 *     HUBHSM_SendingInterruptTransferAfterResettingPipe
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBSM_AddEvent
 *     memset
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBHTX_SendInterruptTransfer(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edi
  __int64 v4; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  NTSTATUS result; // eax
  int v8; // r14d
  NTSTATUS v9; // edi
  __int64 v10; // rax
  __int64 v11; // [rsp+28h] [rbp-41h]
  char v12[4]; // [rsp+28h] [rbp-41h]
  __int64 v13; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+38h] [rbp-31h]
  __int64 v15; // [rsp+3Ch] [rbp-2Dh]
  int v16; // [rsp+44h] [rbp-25h]
  _QWORD v17[9]; // [rsp+48h] [rbp-21h] BYREF

  v1 = *(_QWORD *)(a1 + 984);
  v15 = 0LL;
  v16 = 0;
  v13 = 24LL;
  v14 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
         WdfDriverGlobals,
         v1,
         &v13);
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           WdfDriverGlobals->Driver,
           off_14006C1E8);
    *(_DWORD *)v12 = v3;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v4 + 64),
      2u,
      2u,
      0x3Bu,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_DWORD *)v12);
  }
  memset((void *)(a1 + 994), 0, 0x7EuLL);
  *(_QWORD *)(a1 + 1000) = *(_QWORD *)(a1 + 248);
  *(_DWORD *)(a1 + 992) = 589952;
  *(_DWORD *)(a1 + 1024) = 2;
  if ( *(_BYTE *)(a1 + 2288) )
  {
    *(_DWORD *)(a1 + 1024) = 18;
  }
  *(_QWORD *)(a1 + 1032) = *(_QWORD *)(a1 + 1136);
  if ( *(_BYTE *)(a1 + 240) )
  {
    v5 = *(_WORD *)(a1 + 88);
  }
  else
  {
    v5 = *(_WORD *)(a1 + 1144);
  }
  *(_DWORD *)(a1 + 1028) = v5;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1016) = *(_QWORD *)(a1 + 1120);
  if ( *(_BYTE *)(a1 + 1128) )
  {
    *(_DWORD *)(a1 + 1008) |= 0x80000000;
    *(_BYTE *)(a1 + 1128) = 0;
  }
  memset(v17, 0, sizeof(v17));
  LOBYTE(v17[0]) = 15;
  LODWORD(v17[3]) = 2228227;
  v17[1] = a1 + 992;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
    WdfDriverGlobals,
    v1,
    v17);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    v1,
    HUBHTX_SendInterruptTransferComplete,
    a1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 336))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16));
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 2024))(
             WdfDriverGlobals,
             v1,
             v6,
             0LL);
  if ( !(_BYTE)result )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(WdfDriverGlobals, v1);
    v15 = 0LL;
    v16 = 0;
    v13 = 24LL;
    v14 = 0;
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
               WdfDriverGlobals,
               v1,
               &v13);
    v9 = result;
    if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              WdfDriverGlobals->Driver,
              off_14006C1E8);
      LODWORD(v11) = v9;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(v10 + 64),
                 2u,
                 2u,
                 0x3Bu,
                 &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
                 v11);
    }
    if ( v8 < 0 )
    {
      return HUBSM_AddEvent(a1 + 1280, 2030);
    }
  }
  return result;
}
