/*
 * XREFs of ??0CPropVariant@@QEAA@_N@Z
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     <none>
 */

CPropVariant *__fastcall CPropVariant::CPropVariant(CPropVariant *this, unsigned __int8 a2)
{
  *(_WORD *)this = 11;
  *((_WORD *)this + 4) = (a2 ^ 1) - 1;
  return this;
}
