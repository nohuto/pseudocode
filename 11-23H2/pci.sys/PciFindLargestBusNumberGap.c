/*
 * XREFs of PciFindLargestBusNumberGap
 * Callers:
 *     PciCaptureBusNumbers
 *     PciConfigureBusNumbers
 * Callees:
 *     <none>
 */

ULONG __fastcall PciFindLargestBusNumberGap(__int64 a1, _BYTE *a2)
{
  int v2; // eax
  RTL_BITMAP *v4; // rcx
  ULONG SetBits; // eax
  ULONG result; // eax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 296);
  v4 = *(RTL_BITMAP **)(a1 + 136);
  StartingIndex = 0;
  SetBits = RtlFindSetBits(v4 + 5, 1u, (unsigned __int8)v2 + 1);
  if ( SetBits < 0x100 )
  {
    RtlSetBits((PRTL_BITMAP)(a1 + 304), SetBits, 256 - SetBits);
  }
  result = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 304), &StartingIndex);
  *a2 = StartingIndex;
  return result;
}
