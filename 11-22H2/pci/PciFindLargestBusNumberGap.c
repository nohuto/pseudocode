/*
 * XREFs of PciFindLargestBusNumberGap @ 0x1C006A320
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C0059204 (PciConfigureBusNumbers.c)
 *     PciCaptureBusNumbers @ 0x1C006A18C (PciCaptureBusNumbers.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall PciFindLargestBusNumberGap(__int64 a1, _BYTE *a2)
{
  int v2; // eax
  _RTL_BITMAP *v4; // rcx
  ULONG SetBits; // eax
  ULONG result; // eax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 296);
  v4 = *(_RTL_BITMAP **)(a1 + 136);
  StartingIndex = 0;
  SetBits = RtlFindSetBits(v4 + 5, 1u, (unsigned __int8)v2 + 1);
  if ( SetBits < 0x100 )
    RtlSetBits((PRTL_BITMAP)(a1 + 304), SetBits, 256 - SetBits);
  result = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 304), &StartingIndex);
  *a2 = StartingIndex;
  return result;
}
