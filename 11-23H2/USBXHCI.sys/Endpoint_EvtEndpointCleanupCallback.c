/*
 * XREFs of Endpoint_EvtEndpointCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Etw_EndpointDelete
 *     UsbDevice_RemoveEndpointFromDeviceEndpointList
 *     WPP_RECORDER_SF_ddqqq
 *     XilEndpoint_DestroySecureObject
 *     XilEndpoint_FreeResources
 *     XilEndpoint_ReleaseBuffer
 */

NTSTATUS __fastcall Endpoint_EvtEndpointCleanupCallback(__int64 a1)
{
  __int64 v2; // rax
  unsigned int *v3; // rbx
  __int64 v4; // rdi
  NTSTATUS result; // eax
  __int64 v6; // r8
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  PIRP *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00651A8);
  v3 = (unsigned int *)v2;
  v4 = v2 + 1320;
  if ( *(_BYTE *)(v2 + 1344) )
  {
    XilEndpoint_DestroySecureObject((__int64 *)(v2 + 1320));
  }
  result = XilEndpoint_FreeResources(v4);
  v6 = *((_QWORD *)v3 + 3);
  if ( v6 == a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqqq(
        *(PVOID *)(*(_QWORD *)v3 + 72LL),
        *(unsigned __int8 *)(*((_QWORD *)v3 + 2) + 135LL),
        v6,
        0x16u,
        v13,
        *(_BYTE *)(*((_QWORD *)v3 + 2) + 135LL));
    }
    v7 = v3[36];
    if ( v7 != 1 )
    {
      v8 = v7;
      v9 = *((_QWORD *)v3 + 2);
      if ( v3 == *(unsigned int **)(v9 + 8 * v8 + 168) )
      {
        *(_QWORD *)(v9 + 8 * v8 + 168) = 0LL;
      }
    }
    v10 = (PIRP *)*((_QWORD *)v3 + 34);
    if ( v10 )
    {
      if ( *v10 )
      {
        IoFreeIrp(*v10);
        **((_QWORD **)v3 + 34) = 0LL;
      }
      if ( *(_QWORD *)(*((_QWORD *)v3 + 34) + 144LL) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(*((_QWORD *)v3 + 34) + 144LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)v3 + 34), 'ICHX');
    }
    v11 = *((_QWORD *)v3 + 33);
    if ( v11 )
    {
      XilEndpoint_ReleaseBuffer((__int64)v3, v11);
      *((_QWORD *)v3 + 33) = 0LL;
    }
    UsbDevice_RemoveEndpointFromDeviceEndpointList(*((_QWORD *)v3 + 2), *((_QWORD *)v3 + 3), (_QWORD *)v3 + 8);
    return Etw_EndpointDelete(v12, v3);
  }
  return result;
}
