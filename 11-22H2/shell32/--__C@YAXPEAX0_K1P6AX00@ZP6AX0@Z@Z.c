/*
 * XREFs of ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x1800EFAA4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5_____lambda_1c0a086986152c6209877af6dc2a16c5___ @ 0x1801463D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___--CTaskW.c)
 *     _lambda_1c0a086986152c6209877af6dc2a16c5_::_lambda_1c0a086986152c6209877af6dc2a16c5_ @ 0x180146D88 (_lambda_1c0a086986152c6209877af6dc2a16c5_--_lambda_1c0a086986152c6209877af6dc2a16c5_.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF230 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall `eh vector copy constructor iterator'(char *a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  for ( i = 0LL; i != a4; ++i )
  {
    _guard_xfg_dispatch_icall_fptr();
    a1 += a3;
    a2 += a3;
  }
}
