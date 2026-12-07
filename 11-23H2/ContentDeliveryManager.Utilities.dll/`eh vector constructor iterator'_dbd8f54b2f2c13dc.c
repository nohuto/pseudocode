/*
 * XREFs of ??_L@YAXPEAX_KHP6AX0@Z2@Z
 * Callers:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int i; // ebx

  for ( i = 0; i < a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
