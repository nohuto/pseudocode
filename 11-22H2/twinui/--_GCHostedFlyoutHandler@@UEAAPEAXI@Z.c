/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x180154A70
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z @ 0x1800D8AE0 (--_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180154968 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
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
