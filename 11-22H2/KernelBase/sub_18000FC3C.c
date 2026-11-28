/*
 * XREFs of sub_18000FC3C @ 0x18000FC3C
 * Callers:
 *     sub_18000FC14 @ 0x18000FC14 (sub_18000FC14.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOLEAN __fastcall sub_18000FC3C(__int64 a1)
{
  *(_QWORD *)(a1 + 840) = 0LL;
  *(_DWORD *)(a1 + 832) = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    ((void (*)(void))qword_180383590)();
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD))&xmmword_180383560 + 1))(*(_QWORD *)a1, 0LL);
    *(_QWORD *)a1 = 0LL;
  }
  AppXFreeMemory_0(*(PVOID *)(a1 + 48));
  return AppXFreeMemory_0(*(PVOID *)(a1 + 24));
}
