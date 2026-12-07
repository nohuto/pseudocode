/*
 * XREFs of Endpoint_EndpointStaticStreamsEnableCompletion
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

__int64 __fastcall Endpoint_EndpointStaticStreamsEnableCompletion(__int64 a1, int a2)
{
  __int64 v4; // r15
  __int64 **v5; // rax
  _QWORD **v6; // rdx
  __int64 *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbp
  _QWORD **v11; // rdx
  __int64 v12; // rbp
  _QWORD **v13; // rdx
  _MDL *v14; // rcx
  unsigned int i; // ebp
  __int64 v16; // rdi
  __int64 v17; // r14
  _QWORD **v18; // rdx
  __int64 v19; // r14
  _MDL *v20; // rcx
  _OWORD v22[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v23; // [rsp+70h] [rbp-48h]

  v23 = 0LL;
  memset(v22, 0, sizeof(v22));
  LOWORD(v22[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a1,
    v22);
  v4 = *((_QWORD *)&v22[0] + 1);
  v5 = (__int64 **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0065090);
  v7 = *v5;
  v8 = **v5;
  if ( a2 < 0 )
  {
    for ( i = 1; i <= *((_DWORD *)v7 + 2); ++i )
    {
      LOBYTE(v6) = 1;
      v16 = v7[13 * i - 7];
      v17 = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 120LL);
      (*(void (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)(v16 + 32) + 40LL))(v16, v6);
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
      v6 = (_QWORD **)(v16 + 224);
      if ( *v6 != v6 )
      {
        XilCoreCommonBuffer_ReleaseBuffers(v19, v6);
      }
      v20 = *(_MDL **)(v16 + 120);
      if ( v20 )
      {
        IoFreeMdl(v20);
        *(_QWORD *)(v16 + 120) = 0LL;
      }
    }
    XilEndpoint_FreeStreamContextArray(v7);
    *(_QWORD *)(v8 + 136) = *(_QWORD *)(v8 + 128);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddd(
        *(PVOID *)(v8 + 80),
        2u,
        0xDu,
        0x6Eu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v8 + 16) + 135LL),
        *(_DWORD *)(v8 + 144),
        *((_DWORD *)v7 + 2),
        a2);
    }
    *(_DWORD *)(v4 + 4) = -2147481600;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1232))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)(v8 + 88) + 72LL));
  }
  else
  {
    v9 = *(_QWORD *)(v8 + 88);
    LOBYTE(v6) = 1;
    v10 = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 120LL);
    (*(void (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)(v9 + 32) + 40LL))(v9, v6);
    _InterlockedExchange((volatile __int32 *)(v9 + 108), 0);
    if ( *(_BYTE *)(v9 + 280) )
    {
      TR_FreeSecureTransferSegments((_QWORD *)v9);
    }
    v11 = (_QWORD **)(v9 + 208);
    v12 = v10 + 88;
    if ( *v11 != v11 )
    {
      XilCoreCommonBuffer_ReleaseBuffers(v12, v11);
    }
    v13 = (_QWORD **)(v9 + 224);
    if ( *v13 != v13 )
    {
      XilCoreCommonBuffer_ReleaseBuffers(v12, v13);
    }
    v14 = *(_MDL **)(v9 + 120);
    if ( v14 )
    {
      IoFreeMdl(v14);
      *(_QWORD *)(v9 + 120) = 0LL;
    }
    XilEndpoint_FreeStreamContextArray(*(__int64 **)(v8 + 128));
    ExFreePoolWithTag(*(PVOID *)(v8 + 128), 'ICHX');
    *(_QWORD *)(v8 + 128) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v8 + 80),
        4u,
        0xDu,
        0x6Du,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v8 + 16) + 135LL),
        *(_DWORD *)(v8 + 144),
        *((_DWORD *)v7 + 2));
    }
    *(_DWORD *)(v4 + 4) = 0;
    ESM_AddEvent((KSPIN_LOCK *)(v8 + 296), 146);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           a1,
           (unsigned int)a2);
}
