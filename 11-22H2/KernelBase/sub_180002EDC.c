/*
 * XREFs of sub_180002EDC @ 0x180002EDC
 * Callers:
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 sub_180002EDC(__int64 a1, ...)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF
  va_list va; // [rsp+48h] [rbp+10h]
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF
  va_list va1; // [rsp+50h] [rbp+18h]
  va_list va2; // [rsp+58h] [rbp+20h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v3 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v5 = va_arg(va2, _QWORD);
  v1 = *(_QWORD *)(a1 + 112);
  if ( !v1 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, char *))(*(_QWORD *)v1 + 32LL))(
           v1,
           (__int64 *)va,
           (__int64 *)va1,
           va2);
}
