/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsDisable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     TR_Enable_Internal
 *     TR_GetDequeuePointer
 *     UsbDevice_ReconfigureEndpoint
 *     WPP_RECORDER_SF_ddd
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FreeStreamContextArray
 */

char __fastcall Endpoint_UcxEvtEndpointStaticStreamsDisable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rbx
  _DWORD *v8; // rsi
  _QWORD *Pool2; // rax
  int StreamContextArray; // edi
  __int64 *v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  _OWORD v18[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h]

  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOWORD(v18[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a3,
    v18);
  v5 = *((_QWORD *)&v18[0] + 1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0065338);
  v7 = *(_QWORD *)v6;
  v8 = (_DWORD *)(*(_QWORD *)v6 + 144LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v7 + 80),
      4u,
      0xDu,
      0x6Fu,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL),
      *v8,
      *(_DWORD *)(v6 + 8));
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
               WdfDriverGlobals,
               a3,
               off_1C0065090) = v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'ICHX');
  *(_QWORD *)(v7 + 128) = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v7;
    *(_DWORD *)(*(_QWORD *)(v7 + 128) + 8LL) = 1;
    *(_DWORD *)(*(_QWORD *)(v7 + 128) + 12LL) = 1;
    StreamContextArray = XilEndpoint_AllocateStreamContextArray(*(_QWORD *)(v7 + 128));
    if ( StreamContextArray >= 0 )
    {
      v13 = *(_QWORD *)(v7 + 128);
      v14 = *(_QWORD *)(v7 + 88);
      *(_QWORD *)(v7 + 136) = v13;
      *(_QWORD *)(v13 + 48) = v14;
      StreamContextArray = TR_Enable_Internal(*(_QWORD **)(v7 + 88));
      if ( StreamContextArray >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 136) + 32LL) + 16LL) + 16LL) = TR_GetDequeuePointer(*(_QWORD *)(v7 + 88));
        StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(*(_QWORD *)(v7 + 136));
        if ( StreamContextArray >= 0 )
        {
          return UsbDevice_ReconfigureEndpoint(
                   *(_QWORD *)(v7 + 16),
                   v7,
                   (__int64)Endpoint_EndpointStaticStreamsDisableCompletion,
                   a3);
        }
        *(_DWORD *)(v5 + 4) = -2147481600;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v17) = StreamContextArray;
          LODWORD(v16) = *v8;
          LODWORD(v15) = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 135LL);
          WPP_RECORDER_SF_ddd(
            *(PVOID *)(v7 + 80),
            2u,
            0xDu,
            0x70u,
            (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
            v15,
            v16,
            v17);
        }
        *(_DWORD *)(v5 + 4) = -1073737728;
      }
    }
  }
  else
  {
    *(_DWORD *)(v5 + 4) = -1073737728;
    StreamContextArray = -1073741670;
  }
  v11 = *(__int64 **)(v7 + 128);
  if ( v11 )
  {
    XilEndpoint_FreeStreamContextArray(v11);
    ExFreePoolWithTag(*(PVOID *)(v7 + 128), 'ICHX');
    *(_QWORD *)(v7 + 128) = 0LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a3,
           (unsigned int)StreamContextArray);
}
