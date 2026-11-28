/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B4E40
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18001FE0C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18003A470 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800B4D10 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x180143460 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x18003B570 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregatorConnector::`vector deleting destructor'(this, 1);
  return v1;
}
