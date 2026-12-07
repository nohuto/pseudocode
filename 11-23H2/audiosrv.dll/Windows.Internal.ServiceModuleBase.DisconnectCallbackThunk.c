/*
 * XREFs of ?DisconnectCallbackThunk@ServiceModuleBase@Internal@Windows@@SAJPEAUtagComCallData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::ServiceModuleBase::DisconnectCallbackThunk(struct tagComCallData *a1)
{
  return (*(__int64 (__fastcall **)(struct tagComCallData *))(*(_QWORD *)&a1->dwDispid + 8LL))(a1);
}
