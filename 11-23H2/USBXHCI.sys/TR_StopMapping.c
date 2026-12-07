/*
 * XREFs of TR_StopMapping
 * Callers:
 *     ESM_StoppingMappingAfterControllerResetInEnabled
 *     ESM_StoppingMappingOnCancelStart
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall TR_StopMapping(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 104LL))();
}
