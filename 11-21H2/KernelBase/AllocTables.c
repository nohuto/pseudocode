/*
 * XREFs of AllocTables @ 0x180035524
 * Callers:
 *     NlsProcessInitialize @ 0x180035C8C (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD0uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_18033A5A0 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_18033A5A0 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
