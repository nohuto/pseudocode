/*
 * XREFs of ??_GEdgeUiHint@@EEAAPEAXI@Z @ 0x180019BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EdgeUiHint@@EEAA@XZ @ 0x180019C30 (--1EdgeUiHint@@EEAA@XZ.c)
 */

EdgeUiHint *__fastcall EdgeUiHint::`scalar deleting destructor'(EdgeUiHint *this, char a2)
{
  EdgeUiHint::~EdgeUiHint(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
