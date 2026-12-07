/*
 * XREFs of ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchPaneBrokerWrapper@@EEAA@XZ
 */

CSearchPaneBrokerWrapper *__fastcall CSearchPaneBrokerWrapper::`vector deleting destructor'(
        CSearchPaneBrokerWrapper *this,
        char a2)
{
  CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
