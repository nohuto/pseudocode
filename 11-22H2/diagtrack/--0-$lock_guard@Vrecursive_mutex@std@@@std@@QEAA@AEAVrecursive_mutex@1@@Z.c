/*
 * XREFs of ??0?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800CC6DC
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D8C0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

struct _Mtx_internal_imp_t **__fastcall std::lock_guard<std::recursive_mutex>::lock_guard<std::recursive_mutex>(
        struct _Mtx_internal_imp_t **a1,
        struct _Mtx_internal_imp_t *a2)
{
  int v3; // eax

  *a1 = a2;
  v3 = _Mtx_lock(a2);
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
    JUMPOUT(0x1800CC714LL);
  }
  return a1;
}
