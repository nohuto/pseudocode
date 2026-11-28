/*
 * XREFs of ??0CPropVariant@@QEAA@_N@Z @ 0x1804BCA14
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x180005DA8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CPropVariant *__fastcall CPropVariant::CPropVariant(CPropVariant *this, unsigned __int8 a2)
{
  *(_WORD *)this = 11;
  *((_WORD *)this + 4) = (a2 ^ 1) - 1;
  return this;
}
