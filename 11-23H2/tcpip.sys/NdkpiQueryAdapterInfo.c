/*
 * XREFs of NdkpiQueryAdapterInfo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NdkpiQueryAdapterInfo(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 8LL))();
}
