/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CHostedFlow@@UEAA@XZ
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
