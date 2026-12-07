/*
 * XREFs of Endpoint_UcxEvtUsbDeviceEndpointAdd_V2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Endpoint_Create
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall Endpoint_UcxEvtUsbDeviceEndpointAdd_V2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        __int64 a7)
{
  unsigned __int8 *v10; // rdx
  int v11; // esi
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rax
  char v16[8]; // [rsp+30h] [rbp-49h]
  __int64 v17; // [rsp+38h] [rbp-41h]
  _QWORD v18[10]; // [rsp+48h] [rbp-31h] BYREF
  __int128 v19; // [rsp+98h] [rbp+1Fh]

  v18[0] = 96LL;
  v18[1] = Endpoint_UcxEvtEndpointPurge;
  v18[2] = Endpoint_UcxEvtEndpointStart;
  v18[3] = Endpoint_UcxEvtEndpointAbort;
  v19 = 0LL;
  v18[4] = Endpoint_UcxEvtEndpointReset;
  v18[5] = Endpoint_UcxEvtEndpointOkToCancelTransfers;
  v18[6] = Endpoint_UcxEvtEndpointStaticStreamsAdd;
  v18[7] = Endpoint_UcxEvtEndpointStaticStreamsEnable;
  v18[8] = Endpoint_UcxEvtEndpointStaticStreamsDisable;
  v18[9] = Endpoint_UcxEvtEndpointEnableForwardProgress;
  ((void (__fastcall *)(__int64, __int64, _QWORD *))qword_14006FE48)(UcxDriverGlobals, a7, v18);
  v10 = 0LL;
  if ( a5 && (*(_BYTE *)(a3 + 3) & 3) == 1 && (a5[3] & 0x80u) != 0 )
  {
    v10 = &a5[*a5];
  }
  v11 = Endpoint_Create(a1, a2, a7, a3, (__int64)a5, v10, a6);
  if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *(unsigned __int8 *)(a3 + 2);
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a2,
            off_14006F1A8);
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            a1,
            off_14006F310);
    LODWORD(v17) = (v12 >> 7) + 2 * (*(_BYTE *)(a3 + 2) & 0x7F);
    *(_DWORD *)v16 = *(unsigned __int8 *)(v13 + 143);
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v14 + 72),
      2u,
      0xDu,
      0xEu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_QWORD *)v16,
      v17,
      v11);
  }
  return (unsigned int)v11;
}
