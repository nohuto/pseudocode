/*
 * XREFs of Endpoint_UcxEvtEndpointStaticStreamsDisable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     TR_Enable_Internal
 *     TR_GetDequeuePointer
 *     UsbDevice_ReconfigureEndpoint
 *     WPP_RECORDER_SF_ddd
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FreeStreamContextArray
 */

void __fastcall Endpoint_UcxEvtEndpointStaticStreamsDisable(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // ax
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rbx
  _DWORD *v9; // r14
  __int64 *v10; // rsi
  _QWORD *Pool2; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int StreamContextArray; // edi
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  _OWORD v22[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v23 = 0LL;
  memset(v22, 0, sizeof(v22));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v22[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v5 = -1;
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v22[0]) = v5;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a3,
    v22);
  v6 = *((_QWORD *)&v22[0] + 1);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14006F220);
  v8 = *(_QWORD *)v7;
  v9 = (_DWORD *)(*(_QWORD *)v7 + 160LL);
  v10 = (__int64 *)(*(_QWORD *)v7 + 16LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v8 + 88),
      4u,
      0xDu,
      0x75u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*v10 + 143),
      *v9,
      *(_DWORD *)(v7 + 8),
      *(_QWORD *)&v22[0]);
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               a3,
               off_14006EF00) = v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'ICHX');
  *(_QWORD *)(v8 + 144) = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v8;
    *(_DWORD *)(*(_QWORD *)(v8 + 144) + 8LL) = 1;
    *(_DWORD *)(*(_QWORD *)(v8 + 144) + 12LL) = 1;
    StreamContextArray = XilEndpoint_AllocateStreamContextArray(*(_QWORD *)(v8 + 144), v12, v13, v14);
    if ( StreamContextArray >= 0 )
    {
      v17 = *(_QWORD *)(v8 + 144);
      v18 = *(_QWORD *)(v8 + 96);
      *(_QWORD *)(v8 + 152) = v17;
      *(_QWORD *)(v17 + 48) = v18;
      StreamContextArray = TR_Enable_Internal(*(_QWORD **)(v8 + 96));
      if ( StreamContextArray >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 152) + 32LL) + 16LL) + 16LL) = TR_GetDequeuePointer(*(_QWORD *)(v8 + 96));
        StreamContextArray = XilEndpoint_CommitStreamContextArrayUpdates(*(_QWORD *)(v8 + 152));
        if ( StreamContextArray >= 0 )
        {
          UsbDevice_ReconfigureEndpoint(
            *v10,
            v8,
            (void (__fastcall *)(__int64, __int64))Endpoint_EndpointStaticStreamsDisableCompletion,
            a3);
          return;
        }
        *(_DWORD *)(v6 + 4) = -2147481600;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = StreamContextArray;
          LODWORD(v20) = *v9;
          LODWORD(v19) = *(unsigned __int8 *)(*v10 + 143);
          WPP_RECORDER_SF_ddd(
            *(PVOID *)(v8 + 88),
            2u,
            0xDu,
            0x76u,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            v19,
            v20,
            v21);
        }
        *(_DWORD *)(v6 + 4) = -1073737728;
      }
    }
  }
  else
  {
    *(_DWORD *)(v6 + 4) = -1073737728;
    StreamContextArray = -1073741670;
  }
  v16 = *(__int64 **)(v8 + 144);
  if ( v16 )
  {
    XilEndpoint_FreeStreamContextArray(v16);
    ExFreePoolWithTag(*(PVOID *)(v8 + 144), 'ICHX');
    *(_QWORD *)(v8 + 144) = 0LL;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
    WdfDriverGlobals,
    a3,
    (unsigned int)StreamContextArray);
}
