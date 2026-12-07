/*
 * XREFs of Endpoint_EvtStaticStreamsCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_ddqqq
 *     XilEndpoint_FreeStreamContextArray
 */

void __fastcall Endpoint_EvtStaticStreamsCleanupCallback(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // [rsp+20h] [rbp-38h]

  v1 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_1C0065338);
  v2 = *v1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL);
    WPP_RECORDER_SF_ddqqq(*(PVOID *)(v2 + 80), *(unsigned int *)(v2 + 144), v3, 0x68u, v4, v3);
  }
  XilEndpoint_FreeStreamContextArray(v1);
}
