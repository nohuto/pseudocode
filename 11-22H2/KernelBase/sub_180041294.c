/*
 * XREFs of sub_180041294 @ 0x180041294
 * Callers:
 *     sub_1800411C8 @ 0x1800411C8 (sub_1800411C8.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 sub_180041294()
{
  memset(&qword_1803835F0, 0, 0xD0uLL);
  qword_1803835F8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( qword_1803835F8 )
  {
    qword_180383600 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_180383600 )
      return 0LL;
    if ( qword_1803835F8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1803835F8);
  }
  return 14LL;
}
