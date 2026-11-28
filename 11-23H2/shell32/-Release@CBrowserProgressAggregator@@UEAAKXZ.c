/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180006AC0
 * Callers:
 *     CBrowserProgressAggregator_CreateInstance @ 0x1800048C0 (CBrowserProgressAggregator_CreateInstance.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180004C1C (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180004C8C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180006290 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x180178DA0 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180006B00 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
