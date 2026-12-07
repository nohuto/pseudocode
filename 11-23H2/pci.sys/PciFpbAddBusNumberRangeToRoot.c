/*
 * XREFs of PciFpbAddBusNumberRangeToRoot
 * Callers:
 *     PciFpbFdopInitializeRootResources
 *     PciPreScanFindAvailableBusNumberRange
 * Callees:
 *     PciFpbpChangeBusNumberRange
 */

__int64 __fastcall PciFpbAddBusNumberRangeToRoot(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v7; // eax
  _KEVENT *v8; // rcx
  unsigned int v9; // ebx

  if ( (a1[48] & 2) == 0 )
  {
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(a1 + 16, Executive, 0, 0, 0LL);
  v7 = PciFpbpChangeBusNumberRange(a1 + 14, a2, a3, 1);
  v8 = (_KEVENT *)(a1 + 16);
  v9 = v7;
  KeSetEvent(v8, 0, 0);
  KeLeaveCriticalRegion();
  return v9;
}
