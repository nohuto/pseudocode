/*
 * XREFs of HalpAllocateDomainCommonBufferInternal
 * Callers:
 *     HalAllocateCommonBufferExV3
 *     HalAllocateCommonBufferWithBounds
 *     HalAllocateDomainCommonBuffer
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

__int64 __fastcall HalpAllocateDomainCommonBufferInternal(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        _QWORD *a8,
        _RTL_BALANCED_NODE **a9)
{
  ULONG_PTR v9; // r13
  _RTL_BALANCED_NODE *v10; // r12
  struct _MDL *v12; // r14
  int CommonBufferEntry; // edi
  __int64 v14; // rax
  ULONG Flags; // r10d
  PHYSICAL_ADDRESS v16; // rsi
  PHYSICAL_ADDRESS v17; // rdi
  MEMORY_CACHING_TYPE v18; // r8d
  __int64 v19; // r9
  unsigned int v20; // ecx
  ULONG v21; // r11d
  int v22; // ecx
  int v23; // ecx
  PHYSICAL_ADDRESS v24; // rdx
  struct _MDL *PagesForMdl; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  char v28; // [rsp+50h] [rbp-49h]
  char v29; // [rsp+51h] [rbp-48h]
  char v30; // [rsp+52h] [rbp-47h]
  MEMORY_CACHING_TYPE CacheType; // [rsp+54h] [rbp-45h]
  PVOID BaseAddress; // [rsp+58h] [rbp-41h] BYREF
  int v33; // [rsp+60h] [rbp-39h]
  _BYTE v34[12]; // [rsp+64h] [rbp-35h]
  ULONG_PTR NumberOfBytes; // [rsp+70h] [rbp-29h] BYREF
  PHYSICAL_ADDRESS v36; // [rsp+78h] [rbp-21h]
  PHYSICAL_ADDRESS v37; // [rsp+80h] [rbp-19h]
  __int128 v38; // [rsp+88h] [rbp-11h] BYREF
  ULONG_PTR v39; // [rsp+98h] [rbp-1h]
  char v42; // [rsp+F8h] [rbp+5Fh]

  v36.QuadPart = 0LL;
  v37.QuadPart = 0LL;
  *(_DWORD *)&v34[8] = 0;
  v9 = (a4 + 4095) & 0xFFFFF000;
  LODWORD(v39) = 0;
  v10 = 0LL;
  *(_QWORD *)v34 = v9;
  BaseAddress = 0LL;
  v38 = 0LL;
  v12 = 0LL;
  v30 = 0;
  v29 = 0;
  v42 = 0;
  v28 = 0;
  v33 = 21;
  CommonBufferEntry = HalpDmaReferenceDomainObject(a1);
  if ( CommonBufferEntry < 0 )
  {
    return (unsigned int)CommonBufferEntry;
  }
  v14 = *(_QWORD *)(a1 + 56);
  Flags = 1;
  if ( v14 )
  {
    *(_BYTE *)(v14 + 524) = 1;
  }
  v16.QuadPart = 0LL;
  if ( a2 )
  {
    v16 = *a2;
  }
  v17 = *(PHYSICAL_ADDRESS *)(a1 + 16);
  if ( a3 && v17.QuadPart > (unsigned __int64)a3->QuadPart )
  {
    v17 = *a3;
  }
  v18 = *(_BYTE *)(a1 + 32) != 0;
  CacheType = v18;
  if ( a6 )
  {
    v18 = *a6;
    CacheType = *a6;
    if ( *a6 )
    {
      if ( v18 != MmCached )
      {
        CommonBufferEntry = -1073741811;
        goto LABEL_53;
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 24);
  if ( (a5 & 1) != 0 )
  {
    v20 = 1;
    v9 = ((_DWORD)v9 + 0x1FFFFF) & 0xFFE00000;
    *(_DWORD *)v34 = v9;
    do
    {
      if ( 1LL << v20 >= (unsigned __int64)(unsigned int)v9 )
      {
        break;
      }
      ++v20;
    }
    while ( v20 < 0x3F );
    v21 = 101;
    v19 = 1LL << v20;
    v33 = 101;
  }
  else
  {
    v21 = 21;
  }
  v22 = *(_DWORD *)(a1 + 48);
  if ( v22 != 2 )
  {
    Flags = 0;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        v28 = 1;
      }
    }
  }
  NumberOfBytes = v9;
  if ( MmAllocateContiguousMemoryEx(
         &NumberOfBytes,
         v16,
         v17,
         (PHYSICAL_ADDRESS)v19,
         IdealNode,
         v18 != MmNonCached ? 4 : 516,
         0LL,
         'DlaH',
         Flags,
         &BaseAddress) >= 0 )
  {
    if ( NumberOfBytes == v9 )
    {
      v10 = (_RTL_BALANCED_NODE *)BaseAddress;
      goto LABEL_36;
    }
    MmFreeContiguousMemory(BaseAddress);
  }
  if ( *(_DWORD *)(a1 + 48) != 2 )
  {
LABEL_52:
    CommonBufferEntry = -1073741670;
    goto LABEL_53;
  }
  v18 = CacheType;
  v21 = v33 & 0xFFFFFFEF;
  v9 = *(unsigned int *)v34;
LABEL_30:
  v24 = *(PHYSICAL_ADDRESS *)(a1 + 16);
  v42 = 1;
  if ( IdealNode == 0x80000000 )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(v16, v24, 0LL, v9, v18, v21);
  }
  else
  {
    PagesForMdl = MmAllocatePartitionNodePagesForMdlEx(v16, v24, 0LL, v9, v18, IdealNode, v21, 0LL);
  }
  v12 = PagesForMdl;
  if ( !PagesForMdl )
  {
    goto LABEL_52;
  }
  v10 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, CacheType, 0LL, 0, 0x40000010u);
LABEL_36:
  if ( !v10 )
  {
    goto LABEL_52;
  }
  PhysicalAddress = MmGetPhysicalAddress(v10);
  *(PHYSICAL_ADDRESS *)&v34[4] = PhysicalAddress;
  if ( v12 )
  {
    *((_QWORD *)&v38 + 1) = v12;
  }
  else
  {
    LODWORD(v38) = 1;
    *((PHYSICAL_ADDRESS *)&v38 + 1) = PhysicalAddress;
    v39 = v9;
  }
  if ( v42 )
  {
    v37 = v16;
    v36 = v17;
    CommonBufferEntry = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(HalpDmaIommuInterfaceFcnTable + 56))(
                          *(_QWORD *)(a1 + 40),
                          3LL,
                          &v38);
    if ( CommonBufferEntry >= 0 )
    {
      v30 = 1;
LABEL_46:
      CommonBufferEntry = HalpAllocateCommonBufferEntry(
                            (unsigned __int64)v12,
                            v10,
                            *(_RTL_BALANCED_NODE **)&v34[4],
                            a1,
                            1);
      if ( CommonBufferEntry >= 0 )
      {
        *a8 = *(_QWORD *)&v34[4];
        *a9 = v10;
        return (unsigned int)CommonBufferEntry;
      }
      if ( v29 )
      {
        (*(void (__fastcall **)(_QWORD, __int128 *))(HalpDmaIommuInterfaceFcnTable + 80))(*(_QWORD *)(a1 + 40), &v38);
      }
      else if ( v30 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, ULONG_PTR))(HalpDmaIommuInterfaceFcnTable + 64))(
          *(_QWORD *)(a1 + 40),
          *(_QWORD *)&v34[4],
          v9 >> 12);
      }
    }
  }
  else
  {
    if ( !v28 )
    {
      goto LABEL_46;
    }
    CommonBufferEntry = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(HalpDmaIommuInterfaceFcnTable + 72))(
                          *(_QWORD *)(a1 + 40),
                          3LL,
                          &v38);
    if ( CommonBufferEntry >= 0 )
    {
      v29 = 1;
      goto LABEL_46;
    }
  }
LABEL_53:
  HalpDmaDereferenceDomainObject((__int64 *)a1);
  if ( v10 )
  {
    if ( v12 )
    {
      MmUnmapLockedPages(v10, v12);
LABEL_58:
      MiFreePagesFromMdl((ULONG_PTR)v12, 0);
      return (unsigned int)CommonBufferEntry;
    }
    MmFreeContiguousMemory(v10);
  }
  else if ( v12 )
  {
    goto LABEL_58;
  }
  return (unsigned int)CommonBufferEntry;
}
