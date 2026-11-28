/*
 * XREFs of sub_1800BC0B8 @ 0x1800BC0B8
 * Callers:
 *     sub_180042954 @ 0x180042954 (sub_180042954.c)
 * Callees:
 *     sub_1800D77B0 @ 0x1800D77B0 (sub_1800D77B0.c)
 *     sub_1800D80F8 @ 0x1800D80F8 (sub_1800D80F8.c)
 */

void __fastcall sub_1800BC0B8(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && qword_180383D58 )
    {
      sub_1800D80F8();
      qword_180383D58 = 0LL;
    }
  }
  else if ( !qword_180383D58 )
  {
    qword_180383D58 = sub_1800D77B0(&unk_1803840A0, *a4);
  }
}
