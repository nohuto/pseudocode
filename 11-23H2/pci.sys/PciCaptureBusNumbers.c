/*
 * XREFs of PciCaptureBusNumbers
 * Callers:
 *     PciConfigureBusNumbers
 * Callees:
 *     PciFindLargestBusNumberGap
 *     PciUpdateAncestorSubordinateBuses
 */

void __fastcall PciCaptureBusNumbers(__int64 a1, unsigned __int8 a2)
{
  int v2; // r14d
  unsigned int v3; // ebp
  unsigned __int8 LargestBusNumberGap; // r9
  unsigned __int8 v7; // r12
  unsigned __int8 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 292);
  v3 = *(unsigned __int8 *)(a1 + 296);
  v8 = 0;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v8);
  if ( v8 != v2 + 1 )
  {
    LargestBusNumberGap = 0;
  }
  v7 = a2;
  if ( LargestBusNumberGap < a2 )
  {
    v7 = LargestBusNumberGap;
  }
  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v2 + 1, v7);
  RtlSetBits((PRTL_BITMAP)(a1 + 304), v2 + 1, v7);
  if ( (unsigned int)v7 + v2 > v3 )
  {
    PciUpdateAncestorSubordinateBuses(a1, v7 + v2);
  }
  *(_BYTE *)(a1 + 352) = v7;
}
