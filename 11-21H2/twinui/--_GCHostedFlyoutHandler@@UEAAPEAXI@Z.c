/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x1801264D0
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z @ 0x1800BC4B0 (--_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180126390 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        char a2)
{
  CHostedFlyoutHandler::~CHostedFlyoutHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
