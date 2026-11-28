/*
 * XREFs of sub_18013A1B8 @ 0x18013A1B8
 * Callers:
 *     sub_180138368 @ 0x180138368 (sub_180138368.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (*sub_18013A1B8())(void)
{
  __int64 (*result)(void); // rax

  if ( qword_180384ED0 )
    return (__int64 (*)(void))qword_180384ED0();
  result = qword_180384ED8;
  if ( qword_180384ED8 )
    return (__int64 (*)(void))qword_180384ED8();
  return result;
}
