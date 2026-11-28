/*
 * XREFs of ?Reset@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801DB214
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAEA8 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DA73C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UErrorEventData@Bl.c)
 *     ?_Ufill@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1801DB344 (-_Ufill@-$vector@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagno.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::Reset(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = v3;
  if ( a2 )
  {
    if ( a2 <= 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 16) - v3) >> 3) )
      *(_QWORD *)(a1 + 8) = std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Ufill(
                              v3,
                              v3,
                              a2);
    else
      std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
        a1,
        a2);
  }
  *(_DWORD *)(a1 + 24) = 0;
}
