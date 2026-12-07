/*
 * XREFs of ??_GCShareFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareFlowCF@@EEAA@XZ
 */

CShareFlowCF *__fastcall CShareFlowCF::`scalar deleting destructor'(CShareFlowCF *this, char a2)
{
  CShareFlowCF::~CShareFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
