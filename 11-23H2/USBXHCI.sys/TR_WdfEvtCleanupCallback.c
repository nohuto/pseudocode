/*
 * XREFs of TR_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CommonBuffer_ReleaseBuffer
 */

__int64 __fastcall TR_WdfEvtCleanupCallback(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v3; // rdx
  _PCW_INSTANCE *v4; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065388);
  v2 = *(void **)(v1 + 304);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ICHX');
    *(_QWORD *)(v1 + 304) = 0LL;
  }
  *(_DWORD *)(v1 + 312) = 0;
  v3 = *(_QWORD *)(v1 + 176);
  if ( v3 )
  {
    CommonBuffer_ReleaseBuffer(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 120LL), v3);
    *(_QWORD *)(v1 + 176) = 0LL;
  }
  v4 = *(_PCW_INSTANCE **)(v1 + 272);
  if ( v4 )
  {
    PcwCloseInstance(v4);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 32) + 8LL))(v1);
}
