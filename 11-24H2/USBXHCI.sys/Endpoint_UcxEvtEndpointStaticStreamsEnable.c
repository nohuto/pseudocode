/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Endpoint_GetDequeuePointer
 *     TR_Disable_Internal
 *     TR_Enable_Internal
 *     UsbDevice_ReconfigureEndpoint
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FreeStreamContextArray
 */

void __fastcall Endpoint_UcxEvtEndpointStaticStreamsEnable(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // ax
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned int *v8; // r12
  _DWORD *v9; // rdi
  __int64 v10; // r14
  PVOID *v11; // r13
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int StreamContextArray; // edi
  unsigned int j; // r14d
  unsigned __int64 DequeuePointer; // rax
  __int64 v19; // rdx
  unsigned int i; // r14d
  __int64 v21; // [rsp+28h] [rbp-41h]
  __int64 v22; // [rsp+30h] [rbp-39h]
  __int64 v23; // [rsp+38h] [rbp-31h]
  char v24[4]; // [rsp+50h] [rbp-19h] BYREF
  char v25[4]; // [rsp+54h] [rbp-15h] BYREF
  __int64 v26; // [rsp+58h] [rbp-11h]
  _OWORD v27[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28; // [rsp+80h] [rbp+17h]

  v26 = a3;
  *(_DWORD *)v25 = 0;
  *(_DWORD *)v24 = 0;
  v28 = 0LL;
  memset(v27, 0, sizeof(v27));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v27[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  LOWORD(v27[0]) = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a3,
    v27);
  v5 = *((_QWORD *)&v27[0] + 1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14006F220);
  v7 = *(_QWORD *)v6;
  v8 = (unsigned int *)(v6 + 8);
  v9 = (_DWORD *)(*(_QWORD *)v6 + 160LL);
  v10 = *(_QWORD *)v6 + 16LL;
  v11 = (PVOID *)(*(_QWORD *)v6 + 88LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *v11,
      4u,
      0xDu,
      0x6Fu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)v10 + 143LL),
      *v9,
      *v8);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01033 + 1304))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v7 + 96) + 72LL),
    0LL,
    0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, char *))(WdfFunctions_01033 + 1224))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v7 + 96) + 72LL),
    v25,
    v24);
  if ( *(_DWORD *)v25 || *(_DWORD *)v24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = *(_DWORD *)v25;
      LODWORD(v22) = *v9;
      LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)v10 + 143LL);
      WPP_RECORDER_SF_dddd(
        *v11,
        2u,
        0xDu,
        0x70u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v21,
        v22,
        v23,
        *(_DWORD *)v24);
    }
    goto LABEL_28;
  }
  if ( !*v8 || *v8 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 88LL) + 116LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = *v8;
      LODWORD(v22) = *v9;
      LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)v10 + 143LL);
      WPP_RECORDER_SF_ddd(
        *v11,
        2u,
        0xDu,
        0x71u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        v21,
        v22,
        v23);
    }
LABEL_28:
    v12 = v26;
    StreamContextArray = -1073741811;
    *(_DWORD *)(v5 + 4) = -2147482880;
    goto LABEL_29;
  }
  v12 = v26;
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               v26,
               off_14006EF00) = v6;
  StreamContextArray = XilEndpoint_AllocateStreamContextArray(v6, v13, v14, v15);
  if ( StreamContextArray < 0 )
  {
LABEL_14:
    *(_DWORD *)(v5 + 4) = -1073737728;
LABEL_29:
    for ( i = 1; i <= *(_DWORD *)(v6 + 8); ++i )
    {
      TR_Disable_Internal(*(_QWORD *)(104LL * (i - 1) + v6 + 48), 1);
    }
    *(_QWORD *)(v7 + 152) = *(_QWORD *)(v7 + 144);
    XilEndpoint_FreeStreamContextArray((__int64 *)v6);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1232))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 72LL));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v12,
      (unsigned int)StreamContextArray);
    return;
  }
  *(_QWORD *)(v7 + 152) = v6;
  for ( j = 1; j <= *v8; ++j )
  {
    StreamContextArray = TR_Enable_Internal(*(_QWORD **)(104LL * (j - 1) + *(_QWORD *)(v7 + 152) + 48));
    if ( StreamContextArray < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = j;
        LODWORD(v22) = *(_DWORD *)(v7 + 160);
        LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 143LL);
        WPP_RECORDER_SF_dddd(
          *(PVOID *)(v7 + 88),
          2u,
          0xDu,
          0x72u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          v21,
          v22,
          v23,
          StreamContextArray);
      }
      goto LABEL_14;
    }
    DequeuePointer = Endpoint_GetDequeuePointer(v7, j);
    v19 = 2LL * j;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 152) + 32LL) + 16LL) + 8 * v19) = DequeuePointer;
  }
  StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(v6);
  if ( StreamContextArray < 0 )
  {
    *(_DWORD *)(v5 + 4) = -2147481600;
    goto LABEL_29;
  }
  UsbDevice_ReconfigureEndpoint(
    *(_QWORD *)(v7 + 16),
    v7,
    (void (__fastcall *)(__int64, __int64))&Endpoint_EndpointStaticStreamsEnableCompletion,
    v12);
}
