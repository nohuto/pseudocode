/*
 * XREFs of ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18002E398
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::string::_Inside(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8

  if ( !a2 )
    return 0;
  v2 = a1[3] >= 0x10uLL ? (_QWORD *)*a1 : a1;
  if ( a2 < (unsigned __int64)v2 )
    return 0;
  if ( a1[3] >= 0x10uLL )
    v3 = (_QWORD *)*a1;
  else
    v3 = a1;
  return (unsigned __int64)v3 + a1[2] > a2;
}
