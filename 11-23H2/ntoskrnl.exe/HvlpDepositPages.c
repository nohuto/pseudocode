/*
 * XREFs of HvlpDepositPages
 * Callers:
 *     HvlpAddRemovePhysicalMemory
 *     HvlpCreateRootVirtualProcessor
 *     HvlpHandleInsufficientMemory
 *     HvlpStartLogicalProcessor
 *     PsDispatchIumService
 * Callees:
 *     ExFreePoolWithTag
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memmove
 *     MmAllocatePartitionNodePagesForMdlEx
 */

__int64 __fastcall HvlpDepositPages(unsigned __int16 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // ebp
  char v5; // r13
  char v6; // r12
  ULONG Flags; // edi
  __int64 v8; // rax
  MM_NODE_NUMBER_ZERO_BASED IdealNode; // edx
  __int64 v10; // r14
  unsigned int v11; // ecx
  PMDL PartitionNodePagesForMdl; // rax
  PMDL v13; // r15
  unsigned int v15; // r12d
  unsigned int v16; // eax
  PHYSICAL_ADDRESS *v17; // rax
  unsigned int v18; // r14d
  int v19; // esi
  PHYSICAL_ADDRESS *v20; // r13
  int v21; // eax
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int64 v23; // [rsp+48h] [rbp-60h]
  __int128 v24; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+60h] [rbp-48h]
  __int64 v26; // [rsp+68h] [rbp-40h]
  MM_NODE_NUMBER_ZERO_BASED v27; // [rsp+B0h] [rbp+8h]

  v24 = 0LL;
  v25 = 0LL;
  v4 = 128;
  LODWORD(v26) = 0;
  v5 = a4;
  v6 = a3;
  Flags = 113;
  v8 = 0x200000LL;
  IdealNode = *(unsigned __int16 *)(KeNodeBlock[a1] + 2);
  v27 = IdealNode;
  while ( 1 )
  {
    v23 = v8;
    v10 = v8;
    v11 = (Flags & 0x20) != 0 ? (v4 + 511) & 0xFFFFFE00 : v4;
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 (PHYSICAL_ADDRESS)v8,
                                 v11 << 12,
                                 MmCached,
                                 IdealNode,
                                 Flags,
                                 0LL);
    v13 = PartitionNodePagesForMdl;
    if ( PartitionNodePagesForMdl )
    {
      v15 = (PartitionNodePagesForMdl->ByteCount >> 12) + ((PartitionNodePagesForMdl->ByteCount & 0xFFF) != 0);
      v16 = v4;
      v4 -= v15;
      if ( v16 < v15 )
      {
        v4 = 0;
      }
      v17 = HvlpAcquireHypercallPage((__int64)&v24, 1, 0LL, 8LL);
      v18 = 0;
      v17->QuadPart = HvlPartitionId;
      LODWORD(v22) = v5 != 0 ? 255 : 72;
      if ( v15 )
      {
        v19 = ((unsigned __int64)(v5 != 0 ? 0xB7 : 0) + 72) >> 32;
        v20 = v17 + 1;
        do
        {
          if ( v15 - v18 < 0x1FF )
          {
            v19 ^= ((unsigned __int16)v19 ^ (unsigned __int16)(v15 - v18)) & 0xFFF;
          }
          else
          {
            v19 = v19 & 0xFFFFF000 | 0x1FF;
          }
          HIDWORD(v22) = v19;
          memmove(v20, &v13[1].Next + v18, 8LL * (v19 & 0xFFF));
          HvcallInitiateHypercall(v22, v26);
          v18 += 511;
        }
        while ( v18 < v15 );
        v5 = a4;
      }
      HvlpReleaseHypercallPage((__int64)&v24);
      ExFreePoolWithTag(v13, 0);
      v10 = v23;
      v6 = a3;
    }
    else if ( (Flags & 0x20) == 0 || v6 && (Flags & 0x40) == 0 )
    {
      return 3221225495LL;
    }
    if ( !v4 )
    {
      break;
    }
    v21 = Flags & 0x40;
    if ( (Flags & 0x40) != 0 )
    {
      Flags &= ~0x40u;
    }
    else
    {
      Flags = Flags & 0xFFFFFFDB | 4;
    }
    IdealNode = v27;
    v8 = v10 & -(__int64)(v21 != 0);
  }
  return 0LL;
}
