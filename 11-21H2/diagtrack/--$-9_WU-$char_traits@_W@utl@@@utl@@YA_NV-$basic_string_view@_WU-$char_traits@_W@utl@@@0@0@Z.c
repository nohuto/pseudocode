/*
 * XREFs of ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801255C8
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall utl::operator!=<wchar_t,utl::char_traits<wchar_t>>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  _WORD *v3; // rdx
  char v4; // r8
  __int64 v5; // r9

  v2 = *(_QWORD *)(a2 + 8);
  if ( a1[1] != v2 )
    return 1;
  v3 = *(_WORD **)a2;
  v4 = 0;
  if ( v2 )
  {
    v5 = *a1 - (_QWORD)v3;
    while ( *(_WORD *)((char *)v3 + v5) >= *v3 && *(_WORD *)((char *)v3 + v5) <= *v3 )
    {
      if ( v2 == 1 )
        return v4;
      --v2;
      ++v3;
    }
    return 1;
  }
  return v4;
}
