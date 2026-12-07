/*
 * XREFs of StorAllocateContiguousIoResourcesWithPreferredNode
 * Callers:
 *     RaAttemptHighWaterMarkIncrease
 *     RaInitializeRaidResources
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_QWORD *__fastcall StorAllocateContiguousIoResourcesWithPreferredNode(
        SIZE_T NumberOfBytes,
        __int64 a2,
        __int64 a3,
        NODE_REQUIREMENT PreferredNode)
{
  unsigned int v4; // esi
  PHYSICAL_ADDRESS v5; // rdx
  __int64 v7; // r13
  PHYSICAL_ADDRESS v9; // r8
  PHYSICAL_ADDRESS v10; // rbx
  _QWORD *ContiguousNodeMemory; // rax
  __int64 v12; // r14
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  char *v15; // rax
  PHYSICAL_ADDRESS LowestAcceptableAddress; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  PHYSICAL_ADDRESS HighestAcceptableAddress; // [rsp+A0h] [rbp+40h] BYREF

  v18 = 0LL;
  v4 = NumberOfBytes + 24;
  v5 = *(PHYSICAL_ADDRESS *)(a3 + 4248);
  v7 = *(_QWORD *)(a3 + 760);
  v9 = *(PHYSICAL_ADDRESS *)(a3 + 4256);
  LowestAcceptableAddress = v5;
  v10 = *(PHYSICAL_ADDRESS *)(a3 + 4240);
  if ( !*(_QWORD *)(a3 + 5544) )
  {
    v4 = NumberOfBytes;
  }
  HighestAcceptableAddress = v9;
  if ( *(_BYTE *)(a3 + 768) && *(_DWORD *)(a3 + 788) == 3 )
  {
    ContiguousNodeMemory = (_QWORD *)(*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, __int64 *))(*(_QWORD *)(v7 + 8) + 272LL))(
                                       v7,
                                       &LowestAcceptableAddress,
                                       &HighestAcceptableAddress,
                                       v4,
                                       0,
                                       0LL,
                                       PreferredNode,
                                       &v18);
    v12 = v4;
  }
  else
  {
    v12 = v4;
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v4, v5, v9, v10, 4u, PreferredNode);
  }
  v13 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory
    || PreferredNode != 0x80000000
    && (!*(_BYTE *)(a3 + 768) || *(_DWORD *)(a3 + 788) != 3
      ? (v14 = MmAllocateContiguousNodeMemory(
                 v4,
                 LowestAcceptableAddress,
                 HighestAcceptableAddress,
                 v10,
                 4u,
                 0x80000000))
      : (v14 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v7 + 8) + 272LL))(
                           v7,
                           &LowestAcceptableAddress,
                           &HighestAcceptableAddress,
                           v4,
                           0,
                           0LL,
                           0x80000000,
                           &v18)),
        (v13 = v14) != 0LL) )
  {
    if ( *(_QWORD *)(a3 + 5544) )
    {
      v15 = (char *)v13 + v12 - 24;
      v13[104] = v15;
      *(_OWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 2) = 0LL;
    }
    else
    {
      v13[104] = 0LL;
    }
    v13[3] = v18;
    *((_DWORD *)v13 + 4) = v4;
  }
  return v13;
}
