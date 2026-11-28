/*
 * XREFs of sub_180080DC0 @ 0x180080DC0
 * Callers:
 *     sub_18001C9A0 @ 0x18001C9A0 (sub_18001C9A0.c)
 *     sub_180080D40 @ 0x180080D40 (sub_180080D40.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (*sub_180080DC0())(void)
{
  __int64 (*result)(void); // rax

  if ( qword_180384D48 )
    return (__int64 (*)(void))qword_180384D48();
  result = qword_180384EB0;
  if ( qword_180384EB0 )
    return (__int64 (*)(void))qword_180384EB0();
  return result;
}
