/*
 * XREFs of UsbDevice_UpdateCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     UsbDevice_UpdateUsbDevice
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqD
 *     WPP_RECORDER_SF_dqDL
 */

__int64 __fastcall UsbDevice_UpdateCompletion(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // r8
  int MessageGuid; // [rsp+20h] [rbp-78h]
  _OWORD v13[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+70h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(v2 + 424);
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  LOWORD(v13[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    v5,
    v13);
  v9 = *((_QWORD *)&v13[0] + 1);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL),
        4u,
        0xCu,
        0x1Eu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(unsigned __int8 *)(v2 + 135),
        *(_QWORD *)v2);
    }
    goto LABEL_13;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqDL(*(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL), *(unsigned __int8 *)(a1 + 61), v7, v8, MessageGuid);
    }
    if ( *(_BYTE *)(a1 + 60) == 29 )
    {
      *(_DWORD *)(v9 + 56) |= 1u;
    }
LABEL_13:
    v10 = 3221225473LL;
    goto LABEL_6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqD(*(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL), v6, *(unsigned __int8 *)(a1 + 61), 0x1Fu, MessageGuid);
  }
  UsbDevice_UpdateUsbDevice(v2, v9);
  v10 = 0LL;
LABEL_6:
  *(_QWORD *)(v2 + 424) = 0LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           v5,
           v10);
}
