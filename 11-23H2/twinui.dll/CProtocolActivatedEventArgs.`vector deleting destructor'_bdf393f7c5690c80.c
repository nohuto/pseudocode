/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z
 *     ??_ECProtocolActivatedEventArgs@@GFA@EAAPEAXI@Z
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ
 */

CProtocolActivatedEventArgs *__fastcall CProtocolActivatedEventArgs::`vector deleting destructor'(
        CProtocolActivatedEventArgs *this,
        char a2)
{
  CProtocolActivatedEventArgs::~CProtocolActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
