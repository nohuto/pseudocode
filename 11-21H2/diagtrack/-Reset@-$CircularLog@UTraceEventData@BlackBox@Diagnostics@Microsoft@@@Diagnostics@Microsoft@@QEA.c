/*
 * XREFs of ?Reset@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801DB274
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAEA8 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DA85C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTraceEventData@Bl.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::Reset(
        __int64 a1,
        unsigned __int64 a2)
{
  char *v2; // r8
  __int64 result; // rax

  v2 = *(char **)a1;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  if ( a2 )
  {
    if ( a2 <= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3) )
    {
      do
      {
        result = 0LL;
        *(_OWORD *)v2 = 0LL;
        *((_OWORD *)v2 + 1) = 0LL;
        *((_QWORD *)v2 + 4) = 0LL;
        v2 += 40;
        --a2;
      }
      while ( a2 );
      *(_QWORD *)(a1 + 8) = v2;
    }
    else
    {
      result = std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
                 (char **)a1,
                 a2);
    }
  }
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
