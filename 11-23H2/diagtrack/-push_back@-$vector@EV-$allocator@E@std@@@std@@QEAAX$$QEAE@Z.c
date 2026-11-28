/*
 * XREFs of ?push_back@?$vector@EV?$allocator@E@std@@@std@@QEAAX$$QEAE@Z @ 0x18021576C
 * Callers:
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x180213CD4 (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x180214550 (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::vector<unsigned char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v3; // rdx
  unsigned __int8 result; // al

  v3 = *(unsigned __int8 **)(a1 + 8);
  if ( v3 == *(unsigned __int8 **)(a1 + 16) )
    return (unsigned __int8)std::vector<unsigned char>::_Emplace_reallocate<unsigned char>((const void **)a1, v3, a2);
  result = *a2;
  *v3 = *a2;
  ++*(_QWORD *)(a1 + 8);
  return result;
}
