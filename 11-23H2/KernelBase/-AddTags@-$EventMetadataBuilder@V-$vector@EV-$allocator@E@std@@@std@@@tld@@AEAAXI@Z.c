/*
 * XREFs of ?AddTags@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@AEAAXI@Z @ 0x1800D20C4
 * Callers:
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z @ 0x1800D0FDC (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEBDE_KIEGPEBU_GUID@@2@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800CEBD4 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 */

char *__fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddTags(_QWORD **a1, int a2)
{
  _QWORD *v2; // rcx
  char *v3; // rdx
  char *result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  LOBYTE(v5) = 0;
  v3 = (char *)v2[1];
  if ( v3 == (char *)v2[2] )
    return std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v2, v3, (char *)&v5);
  *v3 = 0;
  ++v2[1];
  return result;
}
