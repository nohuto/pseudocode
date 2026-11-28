/*
 * XREFs of _anonymous_namespace_::HRESULT_FROM_NTSTATUS @ 0x18010237C
 * Callers:
 *     ?SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z @ 0x1800BE4B4 (-SetCompletionEventHandle@um_io_ring@ioring_impl@@QEAAJPEAX@Z.c)
 *     ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180102424 (-PopCompletion@um_io_ring@ioring_impl@@QEAA-AU-$pair@UIORING_CQE@@_N@utl@@XZ.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x1801024E4 (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1801025D0 (-Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z.c)
 * Callees:
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180101FF8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 */

signed int __fastcall anonymous_namespace_::HRESULT_FROM_NTSTATUS(NTSTATUS a1, __int64 a2)
{
  signed int result; // eax

  if ( !a1 )
    return 0;
  if ( (unsigned int)(a1 + 1073741585) > 0xB
    || a1 + 1073741585 >= *(_DWORD *)(a2 + 8)
    || (result = *(_DWORD *)(*(_QWORD *)a2 + 4294966340LL + 4LL * a1), result >= 0) )
  {
    result = RtlNtStatusToDosError(a1);
    if ( !result )
    {
      di::TelemetryAssert::AssertTriggeredNoArgs();
      return a1 | 0x10000000;
    }
    if ( result == 317 )
      return a1 | 0x10000000;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
