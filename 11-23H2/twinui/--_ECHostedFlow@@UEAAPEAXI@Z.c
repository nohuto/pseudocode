/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x1801544C0
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z @ 0x1800D8440 (--_ECHostedFlow@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedFlow@@UEAA@XZ @ 0x18015437C (--1CHostedFlow@@UEAA@XZ.c)
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
