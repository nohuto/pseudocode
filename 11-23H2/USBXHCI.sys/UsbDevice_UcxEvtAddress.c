/*
 * XREFs of UsbDevice_UcxEvtAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     UsbDevice_SetAddress
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dq
 */

__int64 __fastcall UsbDevice_UcxEvtAddress(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rbx
  unsigned __int8 *v5; // rsi
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // [rsp+28h] [rbp-60h]
  char v9[8]; // [rsp+30h] [rbp-58h]
  _OWORD v10[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  LOWORD(v10[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v10);
  v3 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(*((_QWORD *)&v10[0] + 1) + 16LL),
                   off_1C00652C0);
  v4 = (__int64)v3;
  v5 = (unsigned __int8 *)v3 + 135;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v3[1] + 72LL),
      4u,
      0xCu,
      0x1Bu,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *v5,
      *v3);
  }
  if ( !*(_BYTE *)(v4 + 134) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v8) = *v5;
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        3u,
        0xCu,
        0x1Cu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        v8,
        *(_QWORD *)v4);
    }
    v7 = -1073741823;
    goto LABEL_13;
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v4 + 8)) )
  {
    v7 = -1073741810;
LABEL_13:
    *(_QWORD *)(v4 + 424) = 0LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  }
  *(_QWORD *)(v4 + 424) = a2;
  *(_BYTE *)(v4 + 432) = 0;
  result = UsbDevice_SetAddress(v4, 0);
  v7 = result;
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = result;
      LODWORD(v8) = *v5;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        3u,
        0xCu,
        0x1Du,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        v8,
        *(_QWORD *)v9);
    }
    goto LABEL_13;
  }
  return result;
}
