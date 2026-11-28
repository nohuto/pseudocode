/*
 * XREFs of sub_1800EA7D8 @ 0x1800EA7D8
 * Callers:
 *     sub_1800E8A2C @ 0x1800E8A2C (sub_1800E8A2C.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800EA7D8(_QWORD *a1, __int64 a2)
{
  a1[1] = 0LL;
  *a1 = &off_180229940;
  if ( *(_QWORD *)(a2 + 112) )
  {
    a1[16] = a1 + 3;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  else
  {
    a1[16] = 0LL;
  }
  return a1;
}
