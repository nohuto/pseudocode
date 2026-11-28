/*
 * XREFs of inflateReset2 @ 0x1800E55BC
 * Callers:
 *     inflateInit3_ @ 0x1800E54DC (inflateInit3_.c)
 * Callees:
 *     inflateReset @ 0x1800E5634 (inflateReset.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall inflateReset2(__int64 a1)
{
  __int64 v2; // rbx

  if ( !a1 )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 4294967294LL;
  if ( *(_QWORD *)(v2 + 56) )
  {
    if ( *(_DWORD *)(v2 + 40) != 15 )
    {
      (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64));
      *(_QWORD *)(v2 + 56) = 0LL;
    }
  }
  *(_DWORD *)(v2 + 8) = 0;
  *(_DWORD *)(v2 + 40) = 15;
  return inflateReset(a1);
}
