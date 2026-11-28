/*
 * XREFs of sub_180042CBC @ 0x180042CBC
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     sub_18004333C @ 0x18004333C (sub_18004333C.c)
 *     sub_180079DC4 @ 0x180079DC4 (sub_180079DC4.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

void __fastcall sub_180042CBC(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 && qword_180383B08 )
    {
      sub_180079DC4();
      qword_180383B08 = 0LL;
    }
  }
  else if ( !qword_180383B08 )
  {
    memset(&unk_180383E20, 0, 0x200uLL);
    qword_180383B08 = sub_18004333C(&unk_180383E20);
  }
}
