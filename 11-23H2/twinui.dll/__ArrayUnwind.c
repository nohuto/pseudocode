/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z
 * Callers:
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall __ArrayUnwind(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  while ( --a3 >= 0 )
  {
    a1 -= a2;
    a4(a1);
  }
}
