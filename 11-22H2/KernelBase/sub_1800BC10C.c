/*
 * XREFs of sub_1800BC10C @ 0x1800BC10C
 * Callers:
 *     sub_180042954 @ 0x180042954 (sub_180042954.c)
 * Callees:
 *     sub_1800D836C @ 0x1800D836C (sub_1800D836C.c)
 */

void __fastcall sub_1800BC10C(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax

  if ( a1 )
  {
    if ( a1 == 1 && qword_180383D60 )
    {
      sub_1800D836C();
      qword_180383D60 = 0LL;
    }
  }
  else if ( !qword_180383D60 )
  {
    v4 = *a4;
    qword_1803837F0 = 0LL;
    qword_1803837D8 = 0LL;
    xmmword_1803837E0 = 0LL;
    if ( v4 )
      *(_QWORD *)(v4 + 8) = &xmmword_1803837E0;
    qword_180383D60 = (__int64)&qword_1803837D8;
  }
}
