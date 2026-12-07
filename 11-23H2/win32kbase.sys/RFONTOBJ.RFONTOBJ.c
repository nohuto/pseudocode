/*
 * XREFs of ??0RFONTOBJ@@QEAA@PEAVRFONT@@@Z
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

RFONTOBJ *__fastcall RFONTOBJ::RFONTOBJ(RFONTOBJ *this, struct RFONT *a2)
{
  *(_QWORD *)this = 0LL;
  if ( qword_1C028CC48 && (int)qword_1C028CC48() >= 0 && qword_1C028CC50 )
  {
    qword_1C028CC50(this, a2);
  }
  return this;
}
