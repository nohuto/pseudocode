/*
 * XREFs of Endpoint_EndpointStaticStreamsDisableCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ESM_AddEvent
 *     TR_FreeSecureTransferSegments
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddd
 *     XilCoreCommonBuffer_ReleaseBuffers
 *     XilEndpoint_FreeStreamContextArray
 */

__int64 __fastcall Endpoint_EndpointStaticStreamsDisableCompletion(__int64 a1, int a2)
{
  __int64 v4; // r13
  __int64 **v5; // rax
  _QWORD **v6; // rdx
  __int64 *v7; // rsi
  __int64 v8; // rbx
  unsigned int i; // ebp
  __int64 v10; // rdi
  __int64 v11; // r14
  _QWORD **v12; // rdx
  __int64 v13; // r14
  _MDL *v14; // rcx
  int v15; // eax
  __int64 *v16; // rcx
  _OWORD v18[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+70h] [rbp-48h]

  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  LOWORD(v18[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a1,
    v18);
  v4 = *((_QWORD *)&v18[0] + 1);
  v5 = (__int64 **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0065090);
  v7 = *v5;
  v8 = **v5;
  if ( a2 < 0 )
  {
    v16 = *(__int64 **)(v8 + 128);
    *(_QWORD *)(v8 + 136) = v7;
    XilEndpoint_FreeStreamContextArray(v16);
    ExFreePoolWithTag(*(PVOID *)(v8 + 128), 'ICHX');
    *(_QWORD *)(v8 + 128) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(v8 + 80),
        2u,
        0xDu,
        0x72u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v8 + 16) + 135LL),
        *(_DWORD *)(v8 + 144),
        *((_DWORD *)v7 + 2),
        a2);
    }
    v15 = -2147481600;
  }
  else
  {
    for ( i = 1; i <= *((_DWORD *)v7 + 2); ++i )
    {
      LOBYTE(v6) = 1;
      v10 = v7[13 * i - 7];
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 120LL);
      (*(void (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)(v10 + 32) + 40LL))(v10, v6);
      _InterlockedExchange((volatile __int32 *)(v10 + 108), 0);
      if ( *(_BYTE *)(v10 + 280) )
      {
        TR_FreeSecureTransferSegments((_QWORD *)v10);
      }
      v12 = (_QWORD **)(v10 + 208);
      v13 = v11 + 88;
      if ( *v12 != v12 )
      {
        XilCoreCommonBuffer_ReleaseBuffers(v13, v12);
      }
      v6 = (_QWORD **)(v10 + 224);
      if ( *v6 != v6 )
      {
        XilCoreCommonBuffer_ReleaseBuffers(v13, v6);
      }
      v14 = *(_MDL **)(v10 + 120);
      if ( v14 )
      {
        IoFreeMdl(v14);
        *(_QWORD *)(v10 + 120) = 0LL;
      }
    }
    XilEndpoint_FreeStreamContextArray(v7);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1232))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v8 + 88) + 72LL));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v8 + 80),
        4u,
        0xDu,
        0x71u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v8 + 16) + 135LL),
        *(_DWORD *)(v8 + 144),
        *((_DWORD *)v7 + 2));
    }
    v15 = 0;
  }
  *(_DWORD *)(v4 + 4) = v15;
  if ( a2 >= 0 )
  {
    ESM_AddEvent((KSPIN_LOCK *)(v8 + 296), 142);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a1,
           (unsigned int)a2);
}
