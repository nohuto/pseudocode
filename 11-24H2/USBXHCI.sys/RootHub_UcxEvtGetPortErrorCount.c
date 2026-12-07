/*
 * XREFs of RootHub_UcxEvtGetPortErrorCount
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDDDDDD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtGetPortErrorCount(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int16 v7; // ax
  __int64 v8; // rbp
  unsigned int v9; // r15d
  __int64 v10; // r8
  unsigned __int16 Ulong; // bx
  int MessageGuid; // [rsp+20h] [rbp-C8h]
  __int64 v14; // [rsp+28h] [rbp-C0h]
  __int64 v15; // [rsp+30h] [rbp-B8h]
  _OWORD v17[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v18; // [rsp+98h] [rbp-50h]

  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F130);
  v5 = *(_QWORD *)(v4 + 8);
  v6 = *(_QWORD *)(v5 + 88);
  if ( *(_BYTE *)(v5 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
      3341LL);
  }
  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v17[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_10;
    }
    v7 = -1;
  }
  else
  {
    v7 = 40;
  }
  LOWORD(v17[0]) = v7;
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v17);
  v8 = *((_QWORD *)&v17[0] + 1);
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v4 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        4u,
        0xBu,
        0xB8u,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    *(_DWORD *)(v8 + 4) = -1073713152;
    v3 = -1073741810;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v3);
  }
  v9 = *(unsigned __int16 *)(v8 + 132);
  if ( *(_WORD *)(v8 + 128) != 3491
    || *(_WORD *)(v8 + 130)
    || !*(_WORD *)(v8 + 132)
    || v9 > *(_DWORD *)(v4 + 16)
    || *(_WORD *)(v8 + 134) != 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        *(unsigned __int8 *)(v8 + 134),
        *(unsigned __int8 *)(v8 + 133),
        0xB9u,
        MessageGuid,
        *(_BYTE *)(v8 + 128),
        *(_BYTE *)(v8 + 129),
        *(_BYTE *)(v8 + 130),
        *(_BYTE *)(v8 + 131));
    }
    goto LABEL_30;
  }
  v10 = v9 - 1;
  if ( *(_BYTE *)(120 * v10 + *(_QWORD *)(v4 + 48) + 13) != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDDDDDD(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        *(unsigned __int8 *)(v8 + 134),
        *(unsigned __int8 *)(v8 + 133),
        0xBCu,
        MessageGuid,
        163,
        13,
        *(_BYTE *)(v8 + 130),
        *(_BYTE *)(v8 + 131));
    }
LABEL_30:
    v3 = -1073741823;
    *(_DWORD *)(v8 + 4) = -1073741820;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v3);
  }
  Ulong = XilRegister_ReadUlong(v6, (unsigned int *)(16 * v10 + 8 + *(_QWORD *)(v4 + 40)));
  **(_WORD **)(v8 + 40) = Ulong;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      4u,
      0xBu,
      0xBAu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      v9,
      Ulong);
  }
  if ( Ulong > 0xAu && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = Ulong;
    LODWORD(v14) = v9;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
      2u,
      0xBu,
      0xBBu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      v14,
      v15);
  }
  *(_DWORD *)(v8 + 4) = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v3);
}
