/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF230
 * Callers:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x1800EFAA4 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 * Callees:
 *     _o_terminate_0 @ 0x1800F02A8 (_o_terminate_0.c)
 *     __current_exception_0 @ 0x1800F02C0 (__current_exception_0.c)
 *     __current_exception_context_0 @ 0x1800F02CC (__current_exception_context_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}
