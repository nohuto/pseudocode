/*
 * XREFs of MiExpandPartitionIds
 * Callers:
 *     MiAllocatePartitionId
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     MiAllocatePool
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReleasePtes
 *     MiReservePtes
 *     RtlClearAllBits
 */

__int64 MiExpandPartitionIds()
{
  unsigned int v0; // ebx
  RTL_BITMAP *Pool; // rax
  __int64 v2; // rsi
  RTL_BITMAP *v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  __int64 PteAddress; // rbp
  unsigned __int64 SizeOfBitMap; // rax

  v0 = 512;
  if ( (__int64 *)qword_140C67488 != &qword_140C67480 )
  {
    v0 = qword_140C67468->SizeOfBitMap + 512;
  }
  if ( v0 <= qword_140C67468->SizeOfBitMap )
  {
    return 0LL;
  }
  if ( v0 > 0x400 )
  {
    return 0LL;
  }
  Pool = (RTL_BITMAP *)MiAllocatePool(64LL, 8 * ((v0 >> 6) + ((v0 & 0x3F) != 0) + 2), 0x20206D4Du);
  v2 = 0LL;
  v3 = Pool;
  if ( !Pool )
  {
    return 0LL;
  }
  Pool->SizeOfBitMap = v0;
  Pool->Buffer = &Pool[1].SizeOfBitMap;
  if ( (__int64 *)qword_140C67488 == &qword_140C67480 )
  {
    v4 = MiReservePtes((__int64)&qword_140C69A00, 2u);
    if ( !v4 )
    {
      goto LABEL_14;
    }
    v5 = v4 << 25 >> 16;
    if ( !v5 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v5 = qword_140C67488 + 8LL * qword_140C67468->SizeOfBitMap;
  }
  PteAddress = MiGetPteAddress(v5);
  if ( !(unsigned int)MiMakeZeroedPageTables(PteAddress, PteAddress, 33, 9) )
  {
    if ( (__int64 *)qword_140C67488 == &qword_140C67480 )
    {
      MiReleasePtes((__int64)&qword_140C69A00, PteAddress, 1u);
    }
LABEL_14:
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  memset((void *)v5, 0, 0x1000uLL);
  if ( (__int64 *)qword_140C67488 == &qword_140C67480 )
  {
    *(_QWORD *)v5 = *(_QWORD *)qword_140C67488;
    qword_140C67488 = v5;
  }
  RtlClearAllBits(v3);
  SizeOfBitMap = qword_140C67468->SizeOfBitMap;
  LOBYTE(v2) = (SizeOfBitMap & 0x3F) != 0;
  memmove(v3->Buffer, qword_140C67468->Buffer, 8 * ((SizeOfBitMap >> 6) + v2));
  if ( qword_140C67468 != (PRTL_BITMAP)&dword_140C67470 )
  {
    ExFreePoolWithTag(qword_140C67468, 0);
  }
  qword_140C67468 = v3;
  return 1LL;
}
