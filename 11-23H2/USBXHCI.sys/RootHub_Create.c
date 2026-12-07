/*
 * XREFs of RootHub_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall RootHub_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v5; // rdx
  int v6; // esi
  __int64 *v7; // rbx
  __int128 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  _QWORD v11[5]; // [rsp+60h] [rbp-A8h]
  _QWORD v12[20]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v13; // [rsp+148h] [rbp+40h] BYREF

  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  v12[0] = 0x1000000A0LL;
  v12[1] = RootHub_UcxEvtClearHubFeature;
  v12[2] = RootHub_UcxEvtClearPortFeature;
  v12[16] = 0x100000001LL;
  v12[3] = RootHub_UcxEvtGetHubStatus;
  v10 = 0LL;
  v12[4] = RootHub_UcxEvtGetPortStatus;
  v12[5] = RootHub_UcxEvtSetHubFeature;
  v12[6] = RootHub_UcxEvtSetPortFeature;
  v12[7] = RootHub_UcxEvtGetPortErrorCount;
  v12[9] = RootHub_UcxEvtInterruptTransfer;
  v12[10] = RootHub_UcxEvtGetInfo;
  v12[11] = RootHub_UcxEvtGet20PortInfo;
  v12[12] = RootHub_UcxEvtGet30PortInfo;
  v12[19] = off_1C0065090;
  memset(&v12[13], 0, 24);
  LODWORD(v12[13]) = 56;
  v9 = 0LL;
  LODWORD(v9) = 56;
  v11[3] = off_1C0065248;
  v11[0] = 0x100000001LL;
  v5 = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v12[17] = 0LL;
  *(_OWORD *)&v11[1] = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int128 *, __int64 *))qword_1C0066808)(
         UcxDriverGlobals,
         v5,
         v12,
         &v9,
         &v13);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 72),
        2u,
        0xBu,
        0xBu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v6);
    }
  }
  else
  {
    v7 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                      WdfDriverGlobals,
                      v13,
                      off_1C0065248);
    *v7 = v13;
    v7[1] = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        *(PVOID *)(a2 + 72),
        4u,
        0xBu,
        0xAu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
        v13,
        v7);
    }
    *a3 = v7;
  }
  return (unsigned int)v6;
}
