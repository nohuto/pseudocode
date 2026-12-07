/*
 * XREFs of SecureDmaEnabler_FreeCommonBufferPage
 * Callers:
 *     CommonBuffer_ReleaseBuffer
 *     XilCoreCommonBuffer_AllocateBuffers
 *     XilCoreCommonBuffer_FreeUnusedResources
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 */

char __fastcall SecureDmaEnabler_FreeCommonBufferPage(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbx
  char v4; // di
  char result; // al

  v3 = (__int64 *)(a1 + 8);
  v4 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    Controller_LowerAndTrackIrql(*v3);
    v4 = 1;
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 1664))(
             WdfDriverGlobals,
             *(_QWORD *)(a2 + 16));
  if ( v4 )
  {
    return Controller_RaiseAndTrackIrql(*v3);
  }
  return result;
}
