/*
 * XREFs of sub_180041CE4 @ 0x180041CE4
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180041B14 @ 0x180041B14 (sub_180041B14.c)
 *     TestCreate @ 0x180041C20 (TestCreate.c)
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 *     sub_180042D98 @ 0x180042D98 (sub_180042D98.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_180079E1C @ 0x180079E1C (sub_180079E1C.c)
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     TestOpen @ 0x180085760 (TestOpen.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_1800E60A4 @ 0x1800E60A4 (sub_1800E60A4.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 *     sub_1801388A8 @ 0x1801388A8 (sub_1801388A8.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

char sub_180041CE4()
{
  char v0; // bl

  v0 = 0;
  if ( byte_180384F30 || qword_180383528 && (unsigned __int8)qword_180383528() )
    return 1;
  return v0;
}
