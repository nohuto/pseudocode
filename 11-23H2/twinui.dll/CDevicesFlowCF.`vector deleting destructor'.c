/*
 * XREFs of ??_ECDevicesFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowCF@@EEAA@XZ
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::`vector deleting destructor'(CDevicesFlowCF *this, char a2)
{
  CDevicesFlowCF::~CDevicesFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
