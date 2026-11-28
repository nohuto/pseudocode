/*
 * XREFs of ??$_Uninitialized_move@PEAUMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x1800EFE80
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800D6734 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::MatchedTrigger *>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r8
  char *v6; // r10

  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    v6 = (char *)a3 - a1;
    do
    {
      *a3 = 0LL;
      *(_QWORD *)&v6[v5] = 0LL;
      *a3 = *(_QWORD *)(v5 - 8);
      a3 += 3;
      *(_QWORD *)&v6[v5] = *(_QWORD *)v5;
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)v5 = 0LL;
      v6[v5 + 8] = *(_BYTE *)(v5 + 8);
      *(_DWORD *)&v6[v5 + 12] = *(_DWORD *)(v5 + 12);
      v5 += 24LL;
    }
    while ( v5 - 8 != a2 );
  }
  return a3;
}
