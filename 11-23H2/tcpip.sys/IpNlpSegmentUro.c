/*
 * XREFs of IpNlpSegmentUro
 * Callers:
 *     RawSegmentUro
 * Callees:
 *     IppSegmentUroNbl
 */

_NET_BUFFER_LIST *__fastcall IpNlpSegmentUro(_QWORD *a1, __int64 a2)
{
  return IppSegmentUroNbl(a2, *a1 == (_QWORD)&Ipv4Global, 0, 0);
}
