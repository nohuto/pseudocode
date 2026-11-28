/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x180156DD0
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z @ 0x1800D8EA0 (--_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z @ 0x1800D8EC0 (--_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x180156B40 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 */

CProtocolActivatedEventArgs *__fastcall CProtocolActivatedEventArgs::`vector deleting destructor'(
        CProtocolActivatedEventArgs *this,
        char a2)
{
  CProtocolActivatedEventArgs::~CProtocolActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
