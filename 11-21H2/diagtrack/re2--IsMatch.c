/*
 * XREFs of re2::IsMatch @ 0x18029C5C0
 * Callers:
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x18029CDE8 (-Optimize@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::IsMatch(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // eax

  while ( 1 )
  {
    v3 = *a2 & 7;
    if ( v3 <= 2 )
      return 0;
    if ( v3 != 3 )
      break;
LABEL_6:
    a2 = (_DWORD *)(*(_QWORD *)(a1 + 104) + 8 * ((unsigned __int64)(unsigned int)*a2 >> 4));
  }
  if ( v3 == 4 )
    return 0;
  if ( v3 != 5 )
  {
    if ( v3 != 6 )
      return 0;
    goto LABEL_6;
  }
  return 1;
}
