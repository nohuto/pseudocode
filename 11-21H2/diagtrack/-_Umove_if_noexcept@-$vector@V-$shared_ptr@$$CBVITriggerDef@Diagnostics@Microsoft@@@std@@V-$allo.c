/*
 * XREFs of ?_Umove_if_noexcept@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@2@00@Z @ 0x18012E624
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEAV21@@Z @ 0x18012E3DC (--$_Emplace_reallocate@AEAV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18012E4E8 (--$_Emplace_reallocate@AEBV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 *     ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1802225A4 (-_Reallocate_exactly@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$all.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Umove_if_noexcept(
        __int64 a1,
        char *a2,
        char *a3,
        char *a4)
{
  signed __int64 v4; // rdx
  char *result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 - a4;
    do
    {
      *(_QWORD *)a4 = 0LL;
      *((_QWORD *)a4 + 1) = 0LL;
      *(_QWORD *)a4 = *(_QWORD *)&a4[v4];
      *((_QWORD *)a4 + 1) = *(_QWORD *)&a4[v4 + 8];
      *(_QWORD *)&a4[v4] = 0LL;
      *(_QWORD *)&a4[v4 + 8] = 0LL;
      a4 += 16;
      result = &a4[v4];
    }
    while ( &a4[v4] != a3 );
  }
  return result;
}
