/*
 * XREFs of HalpAllocateCommonBufferDmaThin
 * Callers:
 *     HalAllocateCommonBufferDmaThinEx
 *     HalAllocateCommonBufferWithBoundsDmaThin
 *     HalAllocateDomainCommonBufferDmaThin
 * Callees:
 *     _guard_dispatch_icall
 *     HalpAllocateCommonBufferEntry
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MiFreePagesFromMdl
 *     MmAllocateContiguousMemoryEx
 *     MmAllocatePagesForMdlEx
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateCommonBufferDmaThin(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        PHYSICAL_ADDRESS *a8,
        _RTL_BALANCED_NODE **a9)
{
  _RTL_BALANCED_NODE *v9; // r14
  ULONG_PTR v10; // r12
  struct _MDL *v12; // r15
  int CommonBufferEntry; // esi
  __int64 v14; // rax
  unsigned __int64 QuadPart; // rdi
  unsigned __int64 v16; // r8
  MEMORY_CACHING_TYPE v17; // esi
  __int64 v18; // r9
  PHYSICAL_ADDRESS PhysicalAddress; // rdi
  _RTL_BALANCED_NODE **v20; // rdi
  unsigned int v22; // ecx
  PHYSICAL_ADDRESS v23; // rdx
  struct _MDL *v24; // rax
  __int64 v25; // rcx
  ULONG v26; // [rsp+50h] [rbp-39h]
  PVOID BaseAddress; // [rsp+60h] [rbp-29h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+68h] [rbp-21h] BYREF
  __int128 v29; // [rsp+70h] [rbp-19h] BYREF
  int v30; // [rsp+80h] [rbp-9h]
  char v33; // [rsp+E8h] [rbp+5Fh]

  v26 = 5;
  v30 = 0;
  v9 = 0LL;
  v33 = 0;
  v29 = 0LL;
  BaseAddress = 0LL;
  v10 = (a4 + 4095) & 0xFFFFF000;
  v12 = 0LL;
  CommonBufferEntry = HalpDmaReferenceDomainObject(a1);
  if ( CommonBufferEntry < 0 )
  {
    return (unsigned int)CommonBufferEntry;
  }
  v14 = *(_QWORD *)(a1 + 56);
  if ( v14 )
  {
    *(_BYTE *)(v14 + 524) = 1;
  }
  QuadPart = 0LL;
  if ( a2 && a2->QuadPart )
  {
    QuadPart = a2->QuadPart;
  }
  v16 = *(_QWORD *)(a1 + 16);
  if ( a3 && v16 > a3->QuadPart )
  {
    v16 = a3->QuadPart;
  }
  if ( QuadPart > v16 || (v17 = MmCached, a6) && (v17 = *a6, *a6 > (unsigned int)MmCached) )
  {
    CommonBufferEntry = -1073741811;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 24);
    if ( (a5 & 1) != 0 )
    {
      v22 = 1;
      v10 = ((_DWORD)v10 + 0x1FFFFF) & 0xFFE00000;
      do
      {
        if ( 1LL << v22 >= (unsigned __int64)(unsigned int)v10 )
        {
          break;
        }
        ++v22;
      }
      while ( v22 < 0x3F );
      v26 = 101;
      v18 = 1LL << v22;
    }
    NumberOfBytes = v10;
    if ( MmAllocateContiguousMemoryEx(
           &NumberOfBytes,
           (PHYSICAL_ADDRESS)QuadPart,
           (PHYSICAL_ADDRESS)v16,
           (PHYSICAL_ADDRESS)v18,
           IdealNode,
           v17 != MmNonCached ? 4 : 516,
           0LL,
           'DlaH',
           *(_DWORD *)(a1 + 48) == 2,
           &BaseAddress) >= 0 )
    {
      if ( NumberOfBytes == v10 )
      {
        v9 = (_RTL_BALANCED_NODE *)BaseAddress;
      }
      else
      {
        MmFreeContiguousMemory(BaseAddress);
      }
      if ( v9 )
      {
        goto LABEL_14;
      }
    }
    if ( *(_DWORD *)(a1 + 48) == 2 )
    {
      v23 = *(PHYSICAL_ADDRESS *)(a1 + 16);
      v24 = IdealNode == 0x80000000
          ? MmAllocatePagesForMdlEx((PHYSICAL_ADDRESS)QuadPart, v23, 0LL, v10, v17, v26)
          : MmAllocatePartitionNodePagesForMdlEx((PHYSICAL_ADDRESS)QuadPart, v23, 0LL, v10, v17, IdealNode, v26, 0LL);
      v12 = v24;
      if ( v24 )
      {
        v9 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(v24, 0, v17, 0LL, 0, 0x40000010u);
        if ( v9 )
        {
LABEL_14:
          PhysicalAddress = MmGetPhysicalAddress(v9);
          if ( v12 )
          {
            LODWORD(v29) = 0;
            v25 = *(_QWORD *)(a1 + 40);
            *((_QWORD *)&v29 + 1) = v12;
            CommonBufferEntry = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(HalpDmaIommuInterfaceFcnTable
                                                                                        + 56))(
                                  v25,
                                  3LL,
                                  &v29);
            if ( CommonBufferEntry < 0 )
            {
              goto LABEL_24;
            }
            PhysicalAddress.QuadPart = 0LL;
            v33 = 1;
          }
          CommonBufferEntry = HalpAllocateCommonBufferEntry((unsigned __int64)v12, v9, 0LL, a1, 1);
          *a8 = PhysicalAddress;
          v20 = a9;
          *a9 = v9;
          if ( CommonBufferEntry >= 0 )
          {
            return (unsigned int)CommonBufferEntry;
          }
          if ( v33 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, ULONG_PTR))(HalpDmaIommuInterfaceFcnTable + 64))(
              *(_QWORD *)(a1 + 40),
              0LL,
              v10 >> 12);
          }
          goto LABEL_25;
        }
      }
    }
    CommonBufferEntry = -1073741670;
  }
LABEL_24:
  v20 = a9;
LABEL_25:
  HalpDmaDereferenceDomainObject((__int64 *)a1);
  if ( v9 )
  {
    if ( v12 )
    {
      MmUnmapLockedPages(v9, v12);
LABEL_46:
      MiFreePagesFromMdl((ULONG_PTR)v12, 0);
      return (unsigned int)CommonBufferEntry;
    }
    MmFreeContiguousMemory(v20);
  }
  else if ( v12 )
  {
    goto LABEL_46;
  }
  return (unsigned int)CommonBufferEntry;
}
