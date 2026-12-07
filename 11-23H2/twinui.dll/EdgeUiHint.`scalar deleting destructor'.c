/*
 * XREFs of ??_GEdgeUiHint@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EdgeUiHint@@EEAA@XZ
 */

EdgeUiHint *__fastcall EdgeUiHint::`scalar deleting destructor'(EdgeUiHint *this, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl

  v4 = a2;
  EdgeUiHint::~EdgeUiHint(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
