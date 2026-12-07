/*
 * XREFs of ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z
 * Callers:
 *     _lambda_1c0a086986152c6209877af6dc2a16c5_::_lambda_1c0a086986152c6209877af6dc2a16c5_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5_____lambda_1c0a086986152c6209877af6dc2a16c5___
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector copy constructor iterator'(char *a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  for ( i = 0LL; i != a4; ++i )
  {
    _guard_xfg_dispatch_icall_fptr((__int64)a1, (__int64)a2);
    a1 += a3;
    a2 += a3;
  }
}
