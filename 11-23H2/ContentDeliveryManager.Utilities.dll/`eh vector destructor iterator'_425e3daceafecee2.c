/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z
 * Callers:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, int a3, void (*a4)(void *))
{
  int v4; // ebx
  char *i; // rdi

  v4 = a3;
  for ( i = &a1[a2 * a3]; --v4 >= 0; _guard_xfg_dispatch_icall_fptr((__int64)i, (__int64)_guard_xfg_dispatch_icall_fptr) )
  {
    i -= a2;
  }
}
