/*
 * XREFs of HmgFree
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 * Callees:
 *     HmgFreeFast
 */

void __fastcall HmgFree(struct HOBJ__ *a1)
{
  __int64 v2; // rax

  v2 = SGDGetSessionState(a1);
  HmgFreeFast(*(struct Gre::Base::SESSION_GLOBALS **)(v2 + 24), a1);
}
