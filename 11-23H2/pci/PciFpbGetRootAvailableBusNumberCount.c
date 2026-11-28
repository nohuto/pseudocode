/*
 * XREFs of PciFpbGetRootAvailableBusNumberCount @ 0x1C0023F08
 * Callers:
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0073C58 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetRootAvailableBusNumberCount(_DWORD *a1)
{
  if ( (a1[48] & 2) != 0 )
    return (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 296LL)
         - (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL)
         + 1;
  else
    return 0LL;
}
