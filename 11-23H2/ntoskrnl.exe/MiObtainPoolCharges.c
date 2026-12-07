/*
 * XREFs of MiObtainPoolCharges
 * Callers:
 *     MiGetPoolPages
 *     MiInitializePoolCommitPacket
 *     MmAllocateIndependentPagesEx
 * Callees:
 *     MiAcquireNonPagedResources
 */

__int64 __fastcall MiObtainPoolCharges(unsigned __int64 a1, int a2)
{
  volatile signed __int64 *v4; // rax

  if ( !qword_140C6FA98 )
  {
    return 1LL;
  }
  if ( (int)MiAcquireNonPagedResources(&MiSystemPartition, a1, 0LL, 2LL) >= 0 )
  {
    v4 = &qword_140C69A58;
    if ( a2 )
    {
      v4 = &qword_140C69A60;
    }
    _InterlockedExchangeAdd64(v4, a1);
    return 1LL;
  }
  return 0LL;
}
