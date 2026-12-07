/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ
 * Callees:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CBrowserProgressAggregatorConnector::`vector deleting destructor'(this, 1);
  }
  return v1;
}
