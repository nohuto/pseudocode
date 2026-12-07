/*
 * XREFs of RootHub_UcxEvtGetPortErrorCount
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtGetPortErrorCount(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbp
  unsigned int v11; // esi
  __int64 v12; // r8
  unsigned __int16 Ulong; // bx
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  char v16[8]; // [rsp+28h] [rbp-B0h]
  __int64 v17; // [rsp+30h] [rbp-A8h]
  _OWORD v18[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v19; // [rsp+90h] [rbp-48h]

  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  v5 = *(_QWORD *)(v4 + 8);
  v6 = *(_QWORD *)(v5 + 88);
  if ( *(_BYTE *)(v5 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v7,
        v8,
        v9,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        32,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOWORD(v18[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v18);
  v10 = *((_QWORD *)&v18[0] + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v4 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        4u,
        0xBu,
        0xB8u,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    *(_DWORD *)(v10 + 4) = -1073713152;
    v3 = -1073741810;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             v3);
  }
  v11 = *(unsigned __int16 *)(v10 + 132);
  if ( *(_WORD *)(v10 + 128) != 3491
    || *(_WORD *)(v10 + 130)
    || !*(_WORD *)(v10 + 132)
    || v11 > *(_DWORD *)(v4 + 16)
    || *(_WORD *)(v10 + 134) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        *(unsigned __int8 *)(v10 + 134),
        *(unsigned __int8 *)(v10 + 133),
        0xB9u,
        MessageGuid,
        *(_BYTE *)(v10 + 128),
        *(_BYTE *)(v10 + 129),
        *(_BYTE *)(v10 + 130),
        *(_BYTE *)(v10 + 131));
    }
    goto LABEL_27;
  }
  v12 = v11 - 1;
  if ( *(_BYTE *)(120 * v12 + *(_QWORD *)(v4 + 48) + 13) != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        *(unsigned __int8 *)(v10 + 134),
        *(unsigned __int8 *)(v10 + 133),
        0xBCu,
        MessageGuid,
        163,
        13,
        *(_BYTE *)(v10 + 130),
        *(_BYTE *)(v10 + 131));
    }
LABEL_27:
    v3 = -1073741823;
    *(_DWORD *)(v10 + 4) = -1073741820;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             v3);
  }
  Ulong = XilRegister_ReadUlong(v6, (unsigned int *)(16 * v12 + 8 + *(_QWORD *)(v4 + 40)));
  **(_WORD **)(v10 + 40) = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = Ulong;
    *(_DWORD *)v16 = v11;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      4u,
      0xBu,
      0xBAu,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      *(_QWORD *)v16,
      v17);
  }
  if ( Ulong > 0xAu && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = Ulong;
    *(_DWORD *)v16 = v11;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      2u,
      0xBu,
      0xBBu,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      *(_QWORD *)v16,
      v17);
  }
  *(_DWORD *)(v10 + 4) = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a2,
           v3);
}
