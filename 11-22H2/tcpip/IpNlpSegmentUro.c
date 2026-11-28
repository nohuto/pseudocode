/*
 * XREFs of IpNlpSegmentUro @ 0x1C018DD90
 * Callers:
 *     RawSegmentUro @ 0x1C0159EF4 (RawSegmentUro.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x1C0190F38 (IppSegmentUroNbl.c)
 */

__int64 __fastcall IpNlpSegmentUro(_QWORD *a1, __int64 a2)
{
  int *v3; // rdx

  v3 = &Ipv4Global;
  LOBYTE(v3) = *a1 == (_QWORD)&Ipv4Global;
  return IppSegmentUroNbl(a2, v3, 0LL, 0LL);
}
