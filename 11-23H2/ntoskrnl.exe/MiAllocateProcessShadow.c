/*
 * XREFs of MiAllocateProcessShadow
 * Callers:
 *     MmCreateProcessAddressSpace
 *     MmInitializeHandBuiltProcess
 * Callees:
 *     KeMakeUserDirectoryTableBase
 *     MiAcquireNonPagedResources
 *     MiAllocateTopLevelPage
 *     MiGetProcessPartition
 *     MiMarkPfnTradable
 *     MiReleaseNonPagedResources
 *     MiReservePtes
 */

__int64 __fastcall MiAllocateProcessShadow(__int64 a1, unsigned int a2)
{
  void *ProcessPartition; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  __int64 TopLevelPage; // rbx

  if ( (MiFlags & 0x600000) == 0 )
  {
    return 0LL;
  }
  ProcessPartition = (void *)MiGetProcessPartition(a1);
  if ( (int)MiAcquireNonPagedResources(ProcessPartition, 1uLL, 0LL, 0) >= 0 )
  {
    v5 = MiReservePtes((__int64)&qword_140C69A00, 1u);
    v6 = v5;
    if ( v5 )
    {
      TopLevelPage = MiAllocateTopLevelPage(a1, v5, a2);
      MiMarkPfnTradable(48 * TopLevelPage - 0x220000000000LL, 0);
      *(_QWORD *)(a1 + 904) = KeMakeUserDirectoryTableBase(TopLevelPage << 12);
      *(_QWORD *)(a1 + 1928) = (__int64)(v6 << 25) >> 16;
      return 0LL;
    }
    MiReleaseNonPagedResources((__int64)ProcessPartition, 1uLL);
  }
  return 3221225626LL;
}
