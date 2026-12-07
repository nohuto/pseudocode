/*
 * XREFs of UsbDevice_UcxEvtAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     UsbDevice_SetAddress
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dq
 */

__int64 __fastcall UsbDevice_UcxEvtAddress(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  _QWORD *v4; // rax
  __int64 v5; // rbx
  unsigned __int8 *v6; // rbp
  __int64 *v7; // rsi
  __int64 result; // rax
  unsigned int v9; // edi
  __int64 v10; // [rsp+28h] [rbp-60h]
  char v11[8]; // [rsp+30h] [rbp-58h]
  _OWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]

  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v12[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v12[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v12);
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(*((_QWORD *)&v12[0] + 1) + 16LL),
                   off_14006F1A8);
  v5 = (__int64)v4;
  v6 = (unsigned __int8 *)v4 + 143;
  v7 = v4 + 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(*v7 + 72),
      4u,
      0xCu,
      0x1Cu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *v6,
      *v4);
  }
  if ( !*(_BYTE *)(v5 + 142) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v10) = *v6;
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*v7 + 72),
        3u,
        0xCu,
        0x1Du,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v10,
        *(_QWORD *)v5);
    }
    v9 = -1073741823;
    goto LABEL_19;
  }
  if ( !Controller_IsControllerAccessible(*v7) )
  {
    v9 = -1073741810;
LABEL_19:
    *(_QWORD *)(v5 + 432) = 0LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v9);
  }
  *(_QWORD *)(v5 + 432) = a2;
  *(_BYTE *)(v5 + 440) = 0;
  result = UsbDevice_SetAddress(v5, 0);
  v9 = result;
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = result;
      LODWORD(v10) = *v6;
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*v7 + 72),
        3u,
        0xCu,
        0x1Eu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v10,
        *(_QWORD *)v11);
    }
    goto LABEL_19;
  }
  return result;
}
