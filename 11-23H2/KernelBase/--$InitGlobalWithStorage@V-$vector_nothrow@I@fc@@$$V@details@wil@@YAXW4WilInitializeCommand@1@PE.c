/*
 * XREFs of ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x1800E0810
 * Callers:
 *     FC_Initialize @ 0x1800EA488 (FC_Initialize.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<fc::vector_nothrow<unsigned int>,>(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 && qword_180378E08 )
    {
      fc::vector_nothrow<fc::change_sequence>::clear(qword_180378E08);
      qword_180378E08 = 0LL;
    }
  }
  else if ( !qword_180378E08 )
  {
    qword_1803796F8 = 0LL;
    qword_180378E08 = (__int64)&xmmword_1803796E8;
    xmmword_1803796E8 = 0LL;
  }
}
