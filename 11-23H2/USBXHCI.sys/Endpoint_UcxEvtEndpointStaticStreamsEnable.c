/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Endpoint_GetDequeuePointer
 *     TR_Enable_Internal
 *     TR_FreeSecureTransferSegments
 *     UsbDevice_ReconfigureEndpoint
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     XilCoreCommonBuffer_ReleaseBuffers
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FreeStreamContextArray
 */

char __fastcall Endpoint_UcxEvtEndpointStaticStreamsEnable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // r15
  __int64 *v6; // r13
  __int64 v7; // rbx
  unsigned int *v8; // r14
  unsigned __int64 v9; // rdx
  int StreamContextArray; // esi
  unsigned int v11; // edi
  unsigned __int64 DequeuePointer; // rax
  __int64 v13; // rdx
  unsigned int v15; // r15d
  __int64 v16; // rdi
  __int64 v17; // r12
  _QWORD **v18; // rdx
  __int64 v19; // r12
  _MDL *v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-41h]
  __int64 v22; // [rsp+30h] [rbp-39h]
  __int64 v23; // [rsp+38h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-19h] BYREF
  __int64 v25; // [rsp+58h] [rbp-11h]
  _OWORD v26[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v27; // [rsp+80h] [rbp+17h]

  v24 = 0LL;
  v3 = a3;
  v27 = 0LL;
  memset(v26, 0, sizeof(v26));
  v25 = a3;
  LOWORD(v26[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a3,
    v26);
  v5 = *((_QWORD *)&v26[0] + 1);
  v6 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                    WdfDriverGlobals,
                    a2,
                    off_1C0065338);
  v7 = *v6;
  v8 = (unsigned int *)(v6 + 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v7 + 80),
      4u,
      0xDu,
      0x69u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL),
      *(_DWORD *)(v7 + 144),
      *v8);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01023 + 1304))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v7 + 88) + 72LL),
    0LL,
    0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *, __int64 *))(WdfFunctions_01023 + 1224))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v7 + 88) + 72LL),
    (char *)&v24 + 4,
    &v24);
  v9 = (unsigned int)v24;
  if ( v24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = HIDWORD(v24);
      LODWORD(v22) = *(_DWORD *)(v7 + 144);
      LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(v7 + 80),
        2u,
        0xDu,
        0x6Au,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v21,
        v22,
        v23,
        v24);
    }
    goto LABEL_20;
  }
  v9 = *v8;
  if ( !(_DWORD)v9 || (unsigned int)v9 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 88LL) + 116LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = *v8;
      LODWORD(v22) = *(_DWORD *)(v7 + 144);
      LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v7 + 80),
        2u,
        0xDu,
        0x6Bu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v21,
        v22,
        v23);
    }
LABEL_20:
    StreamContextArray = -1073741811;
    *(_DWORD *)(v5 + 4) = -2147482880;
    goto LABEL_21;
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
               WdfDriverGlobals,
               v3,
               off_1C0065090) = v6;
  StreamContextArray = XilEndpoint_AllocateStreamContextArray((__int64)v6);
  if ( StreamContextArray < 0 )
  {
LABEL_7:
    *(_DWORD *)(v5 + 4) = -1073737728;
    goto LABEL_21;
  }
  v11 = 1;
  *(_QWORD *)(v7 + 136) = v6;
  if ( *v8 )
  {
    while ( 1 )
    {
      StreamContextArray = TR_Enable_Internal(*(_QWORD **)(104LL * (v11 - 1) + *(_QWORD *)(v7 + 136) + 48));
      if ( StreamContextArray < 0 )
      {
        break;
      }
      DequeuePointer = Endpoint_GetDequeuePointer(v7, v11);
      v13 = v11++;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 136) + 32LL) + 16LL) + 16 * v13) = DequeuePointer;
      if ( v11 > *v8 )
      {
        goto LABEL_11;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = v11;
      LODWORD(v22) = *(_DWORD *)(v7 + 144);
      LODWORD(v21) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(v7 + 80),
        2u,
        0xDu,
        0x6Cu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v21,
        v22,
        v23,
        StreamContextArray);
    }
    goto LABEL_7;
  }
LABEL_11:
  StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates((__int64)v6);
  if ( StreamContextArray >= 0 )
  {
    return UsbDevice_ReconfigureEndpoint(
             *(_QWORD *)(v7 + 16),
             v7,
             (__int64)Endpoint_EndpointStaticStreamsEnableCompletion,
             v3);
  }
  *(_DWORD *)(v5 + 4) = -2147481600;
LABEL_21:
  v15 = 1;
  if ( *v8 )
  {
    do
    {
      LOBYTE(v9) = 1;
      v16 = v6[13 * v15 - 7];
      v17 = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 120LL);
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(v16 + 32) + 40LL))(v16, v9);
      _InterlockedExchange((volatile __int32 *)(v16 + 108), 0);
      if ( *(_BYTE *)(v16 + 280) )
      {
        TR_FreeSecureTransferSegments((_QWORD *)v16);
      }
      v18 = (_QWORD **)(v16 + 208);
      v19 = v17 + 88;
      if ( *v18 != v18 )
      {
        XilCoreCommonBuffer_ReleaseBuffers(v19, v18);
      }
      v9 = v16 + 224;
      if ( *(_QWORD *)v9 != v9 )
      {
        XilCoreCommonBuffer_ReleaseBuffers(v19, (_QWORD **)v9);
      }
      v20 = *(_MDL **)(v16 + 120);
      if ( v20 )
      {
        IoFreeMdl(v20);
        *(_QWORD *)(v16 + 120) = 0LL;
      }
      ++v15;
    }
    while ( v15 <= *v8 );
    v3 = v25;
  }
  *(_QWORD *)(v7 + 136) = *(_QWORD *)(v7 + 128);
  XilEndpoint_FreeStreamContextArray(v6);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1232))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(v7 + 88) + 72LL));
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           v3,
           (unsigned int)StreamContextArray);
}
