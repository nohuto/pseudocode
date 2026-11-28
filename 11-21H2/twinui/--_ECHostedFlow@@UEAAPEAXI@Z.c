/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x180126490
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z @ 0x1800BC490 (--_ECHostedFlow@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedFlow@@UEAA@XZ @ 0x180126314 (--1CHostedFlow@@UEAA@XZ.c)
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
