/*
 * XREFs of ?_Ufill@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1801DB344
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DA73C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UErrorEventData@Bl.c)
 *     ?Reset@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801DB214 (-Reset@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 * Callees:
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Ufill(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  char *v3; // rdi
  __int64 v4; // rbx

  v3 = a2;
  if ( a3 )
  {
    v4 = 40 * a3;
    memset_0(a2, 0, 40 * a3);
    v3 += v4;
  }
  return v3;
}
