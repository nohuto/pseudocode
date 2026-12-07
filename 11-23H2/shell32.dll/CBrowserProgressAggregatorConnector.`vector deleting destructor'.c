/*
 * XREFs of ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBrowserProgressAggregatorConnector *__fastcall CBrowserProgressAggregatorConnector::`vector deleting destructor'(
        CBrowserProgressAggregatorConnector *this,
        char a2)
{
  CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
