/*
 * XREFs of NdkpiQueryAdapterInfo @ 0x1C01C83C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NdkpiQueryAdapterInfo(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 8LL))();
}
