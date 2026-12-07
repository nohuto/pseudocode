/*
 * XREFs of RootHub_UcxEvtClearHubFeature
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall RootHub_UcxEvtClearHubFeature(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbp
  USHORT v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  _OWORD v12[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v13; // [rsp+90h] [rbp-38h]

  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  if ( *(_BYTE *)(*(_QWORD *)(v4 + 8) + 601LL) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v5,
        v6,
        v7,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        235,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  LOWORD(v12[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v12);
  v8 = *((_QWORD *)&v12[0] + 1);
  if ( *(_WORD *)(*((_QWORD *)&v12[0] + 1) + 128LL) != 288 || *(_DWORD *)(*((_QWORD *)&v12[0] + 1) + 132LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        *(unsigned __int8 *)(*((_QWORD *)&v12[0] + 1) + 134LL),
        *(unsigned __int8 *)(*((_QWORD *)&v12[0] + 1) + 133LL),
        0x23u,
        MessageGuid,
        *(_BYTE *)(*((_QWORD *)&v12[0] + 1) + 128LL),
        *(_BYTE *)(*((_QWORD *)&v12[0] + 1) + 129LL),
        *(_BYTE *)(*((_QWORD *)&v12[0] + 1) + 130LL),
        *(_BYTE *)(*((_QWORD *)&v12[0] + 1) + 131LL));
    }
    goto LABEL_21;
  }
  if ( *(_WORD *)(*((_QWORD *)&v12[0] + 1) + 130LL) )
  {
    if ( *(_WORD *)(*((_QWORD *)&v12[0] + 1) + 130LL) != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
          *(unsigned __int8 *)(*((_QWORD *)&v12[0] + 1) + 134LL),
          *(unsigned __int8 *)(*((_QWORD *)&v12[0] + 1) + 133LL),
          0x26u,
          MessageGuid,
          32,
          1,
          *(_BYTE *)(*((_QWORD *)&v12[0] + 1) + 130LL),
          *(_BYTE *)(*((_QWORD *)&v12[0] + 1) + 131LL));
      }
LABEL_21:
      v3 = -1073741823;
      *(_DWORD *)(v8 + 4) = -1073741820;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
               WdfDriverGlobals,
               a2,
               v3);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 37;
LABEL_17:
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        4u,
        0xBu,
        v9,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 36;
    goto LABEL_17;
  }
  *(_DWORD *)(v8 + 4) = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v3);
}
