/*
 * XREFs of SecureDmaEnabler_WdfEvtCommonBufferPageCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SecureDmaEnabler_Unmap
 */

int __fastcall SecureDmaEnabler_WdfEvtCommonBufferPageCleanupCallback(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065450);
  if ( *(_DWORD *)(v1 + 96) )
  {
    LODWORD(v1) = SecureDmaEnabler_Unmap(*(_QWORD *)(v1 + 24), v1 + 88);
  }
  return v1;
}
