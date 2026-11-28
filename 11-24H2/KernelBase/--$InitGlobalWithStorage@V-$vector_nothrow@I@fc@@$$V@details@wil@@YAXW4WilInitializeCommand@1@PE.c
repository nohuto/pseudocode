/*
 * XREFs of ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x180121064
 * Callers:
 *     FC_Initialize @ 0x1801813EC (FC_Initialize.c)
 * Callees:
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 */

char __fastcall wil::details::InitGlobalWithStorage<fc::vector_nothrow<unsigned int>,>(int a1)
{
  __int128 *v1; // rax

  if ( a1 )
  {
    if ( a1 == 1 && qword_1803B07F8 )
    {
      LOBYTE(v1) = tip2::vector_nothrow<unsigned int>::clear(qword_1803B07F8);
      qword_1803B07F8 = 0LL;
    }
  }
  else if ( !qword_1803B07F8 )
  {
    qword_1803B3998 = 0LL;
    v1 = &xmmword_1803B3988;
    qword_1803B07F8 = (__int64)&xmmword_1803B3988;
    xmmword_1803B3988 = 0LL;
  }
  return (char)v1;
}
