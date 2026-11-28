/*
 * XREFs of sub_18004173C @ 0x18004173C
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     sub_1800411C8 @ 0x1800411C8 (sub_1800411C8.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180148F70 @ 0x180148F70 (sub_180148F70.c)
 *     sub_1801490FC @ 0x1801490FC (sub_1801490FC.c)
 *     sub_18014A9A8 @ 0x18014A9A8 (sub_18014A9A8.c)
 */

char __fastcall sub_18004173C(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      sub_18014A9A8();
      sub_180148F70();
      sub_1801490FC();
    }
    return 1;
  }
  qword_1803833E0 = a3 + 376;
  if ( !(unsigned int)sub_1800411C8() )
  {
    memset(qword_1803824E0, 0, sizeof(qword_1803824E0));
    memset(qword_1803828E0, 0, sizeof(qword_1803828E0));
    memset(qword_180382CE0, 0, sizeof(qword_180382CE0));
    return 1;
  }
  return 0;
}
