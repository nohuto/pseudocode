/*
 * XREFs of MmCreateProcessAddressSpace
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     KeMakeKernelDirectoryTableBase
 *     MiAllocateProcessShadow
 *     MiAllocateTopLevelPage
 *     MiChargeCommit
 *     MiChargeResident
 *     MiCheckWsLimits
 *     MiCreateNewProcessTopLevelMappings
 *     MiDeleteProcessShadow
 *     MiInsertNewProcess
 *     MiJoinSession
 *     MiMakePartitionActive
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSetProcessPartitionId
 *     MiSyncSystemPdes
 *     MiWritePteShadow
 *     PsChargeProcessQuota
 *     PsGetDefaultWsMaximum
 *     PsReturnProcessQuota
 *     RtlRandomEx
 */

char __fastcall MmCreateProcessAddressSpace(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 v9; // rdi
  __int16 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 TopLevelPage; // rax
  volatile signed __int32 *v16; // rdx
  __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  int v19; // r15d
  unsigned __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v22; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp+18h] BYREF

  v23 = a3;
  v22 = 0LL;
  v7 = PspMinimumWorkingSet;
  v8 = a3;
  v9 = a6;
  v21 = PspMinimumWorkingSet;
  if ( a1 )
  {
    v10 = **(__int16 ***)(a6 + 2520);
  }
  else
  {
    v10 = (__int16 *)MiSystemPartition;
  }
  if ( !(unsigned int)MiMakePartitionActive((__int64)v10) )
  {
    return 0;
  }
  MiSetProcessPartitionId(v9, *v10);
  *(_DWORD *)(v9 + 2876) = 1;
  if ( !(unsigned int)MiChargeCommit((__int64)v10, 4uLL, 0) )
  {
    return 0;
  }
  *(_DWORD *)(v9 + 1664) = (unsigned __int16)RtlRandomEx(&Seed);
  *(_QWORD *)(v9 + 2352) = 0LL;
  *(_QWORD *)(v9 + 2368) = v9 + 2360;
  *(_QWORD *)(v9 + 2360) = v9 + 2360;
  if ( v8 != PsGetDefaultWsMaximum() )
  {
    MiCheckWsLimits(v9 + 1664, (__int64 *)&v21, &v23, a4, 1);
    v8 = v23;
    v7 = v21;
  }
  *(_QWORD *)(v9 + 1776) = v7;
  *(_QWORD *)(v9 + 1784) = v8;
  if ( (a4 & 1) != 0 )
  {
    *(_BYTE *)(v9 + 1848) |= 0x40u;
  }
  if ( (int)PsChargeProcessQuota((struct _KPROCESS *)v9, v11, v7) < 0 )
  {
LABEL_26:
    MiReturnCommit((__int64)v10, 4uLL);
    return 0;
  }
  if ( !(unsigned int)MiChargeResident(v10, v7, 0LL) )
  {
LABEL_25:
    PsReturnProcessQuota(v9, v12, v7);
    goto LABEL_26;
  }
  v13 = MiReservePtes((__int64)&qword_140C69A00, 1u);
  if ( !v13 )
  {
LABEL_24:
    MiReturnResident((__int64)v10, v7);
    goto LABEL_25;
  }
  if ( (int)MiAllocateProcessShadow(v9, a5) < 0 )
  {
LABEL_23:
    MiReleasePtes((__int64)&qword_140C69A00, v13, 1u);
    goto LABEL_24;
  }
  if ( !(unsigned int)MiJoinSession(&v22) )
  {
    MiDeleteProcessShadow(v9, 0);
    goto LABEL_23;
  }
  v14 = a5;
  *(_QWORD *)(v9 + 1608) = 4LL;
  TopLevelPage = MiAllocateTopLevelPage(v9, v13, v14);
  v16 = v22;
  v17 = TopLevelPage;
  if ( v22 )
  {
    *(_QWORD *)(v9 + 1368) = v22;
    _InterlockedOr((volatile signed __int32 *)(v9 + 1124), 0x10000u);
    v16 = v22;
  }
  MiInsertNewProcess((_QWORD *)v9, (__int64)v16);
  MiCreateNewProcessTopLevelMappings(v9, v13 << 25 >> 16);
  v18 = MiMakeValidPte(0LL, v17, -1879048186) & 0xFFFFFFFFFFFFFEFFuLL;
  v19 = 0;
  if ( !MiPteInShadowRange((v13 << 25 >> 16) + 3944) )
  {
    goto LABEL_17;
  }
  if ( MiPteHasShadow() )
  {
    v19 = 1;
    if ( !HIBYTE(word_140C66DBC) )
    {
LABEL_31:
      if ( (v18 & 1) != 0 )
      {
        v18 |= 0x8000000000000000uLL;
      }
    }
  }
  else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    goto LABEL_31;
  }
LABEL_17:
  *(_QWORD *)((v13 << 25 >> 16) + 0xF68) = v18;
  if ( v19 )
  {
    MiWritePteShadow((v13 << 25 >> 16) + 3944);
  }
  *(_QWORD *)(v9 + 40) = KeMakeKernelDirectoryTableBase(v17 << 12);
  MiSyncSystemPdes(v9);
  MiReleasePtes((__int64)&qword_140C69A00, v13, 1u);
  return 1;
}
