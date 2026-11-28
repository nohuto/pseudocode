/*
 * XREFs of ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x180360BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchPaneBrokerWrapper@@EEAA@XZ @ 0x180360B10 (--1CSearchPaneBrokerWrapper@@EEAA@XZ.c)
 */

CSearchPaneBrokerWrapper *__fastcall CSearchPaneBrokerWrapper::`vector deleting destructor'(
        CSearchPaneBrokerWrapper *this,
        char a2)
{
  CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
