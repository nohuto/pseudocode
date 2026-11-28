/*
 * XREFs of ??_ECConnectedSearchTransport@@EEAAPEAXI@Z @ 0x1801B2470
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectedSearchTransport@@EEAA@XZ @ 0x1801B239C (--1CConnectedSearchTransport@@EEAA@XZ.c)
 */

CConnectedSearchTransport *__fastcall CConnectedSearchTransport::`vector deleting destructor'(
        CConnectedSearchTransport *this,
        char a2)
{
  CConnectedSearchTransport::~CConnectedSearchTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
