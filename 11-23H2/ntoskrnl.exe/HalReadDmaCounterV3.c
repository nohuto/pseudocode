/*
 * XREFs of HalReadDmaCounterV3
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaControllerReadDmaCounter
 */

__int64 __fastcall HalReadDmaCounterV3(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 441) )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return HalpDmaControllerReadDmaCounter(*(_QWORD *)(a1 + 368), *(_DWORD *)(a1 + 380));
  }
}
