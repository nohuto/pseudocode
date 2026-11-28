/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x180183BFC
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z @ 0x1801838D0 (--_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z @ 0x1801838F0 (--_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x180183480 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
