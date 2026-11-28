/*
 * XREFs of sub_1800735E0 @ 0x1800735E0
 * Callers:
 *     sub_180073464 @ 0x180073464 (sub_180073464.c)
 *     sub_18013C550 @ 0x18013C550 (sub_18013C550.c)
 *     sub_180151240 @ 0x180151240 (sub_180151240.c)
 *     sub_180152584 @ 0x180152584 (sub_180152584.c)
 *     sub_180155DE0 @ 0x180155DE0 (sub_180155DE0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800735E0(int a1)
{
  __int64 result; // rax

  if ( a1 >= 0 )
    return 0LL;
  if ( a1 == -1073741801 )
    return 2147942414LL;
  if ( !qword_180383538 )
    return a1 | 0x10000000u;
  result = qword_180383538();
  if ( !(_DWORD)result || (_DWORD)result == 317 )
    return a1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
