/*
 * XREFs of MmMapMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     MiFillSystemPtes
 *     MiFreeUltraMdlContext
 *     MiGetUltraMapping
 *     MiGetUltraMdlContext
 *     MiMakeProtectionMask
 *     MiMappingHasIoReferences
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReservePtes
 *     MiWritePteShadow
 *     MiZeroAndFlushPtes
 */

NTSTATUS MmMapMdl(PMDL MemoryDescriptorList, ULONG Protection, PMM_MDL_ROUTINE DriverRoutine, PVOID DriverContext)
{
  _SLIST_ENTRY *v5; // r15
  unsigned int ProtectionMask; // ebp
  void (__fastcall *v7)(__int64, PVOID); // r8
  __int64 v8; // r9
  unsigned __int64 v10; // r12
  unsigned int v11; // ebx
  PSLIST_ENTRY UltraMdlContext; // rax
  unsigned __int64 UltraMapping; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // r14
  NTSTATUS v16; // r13d
  int v17; // ebp
  __int64 i; // rsi
  unsigned __int64 v19; // rbx
  int v20; // ebp
  bool v21; // zf
  _DWORD v22[18]; // [rsp+30h] [rbp-48h] BYREF

  v22[0] = 0;
  v5 = 0LL;
  ProtectionMask = MiMakeProtectionMask(Protection);
  if ( ProtectionMask == -1
    || ProtectionMask == 24
    || (ProtectionMask & 7) == 5
    || (ProtectionMask & 2) != 0
    || (ProtectionMask & 0xFFFFFFF8) == 0x10 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    v7(v8, MemoryDescriptorList->MappedSystemVa);
    return 0;
  }
  v10 = (((MemoryDescriptorList->ByteOffset + LODWORD(MemoryDescriptorList->StartVa)) & 0xFFF)
       + (unsigned __int64)MemoryDescriptorList->ByteCount
       + 4095) >> 12;
  v11 = v10;
  if ( MmProtectFreedNonPagedPool )
  {
    v11 = v10 + 1;
  }
  if ( v11 > 0x200
    || (UltraMdlContext = MiGetUltraMdlContext(), (v5 = UltraMdlContext) == 0LL)
    || (UltraMapping = MiGetUltraMapping((unsigned __int64 *)&UltraMdlContext->Next + 1, 3u, v11, 0),
        v14 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) == 0x98000000000LL) )
  {
    v14 = MiReservePtes((__int64)&qword_140C69A00, v11);
    if ( !v14 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v15 = MemoryDescriptorList->ByteOffset + (v14 << 25 >> 16);
  v16 = MiFillSystemPtes(v14, v10, (__int64)&MemoryDescriptorList[1], ProtectionMask, 0, v22);
  if ( v16 >= 0 )
  {
    v17 = v22[0] & 1;
    if ( (v22[0] & 1) != 0 )
    {
      MiMappingHasIoReferences(v15);
      MemoryDescriptorList->MdlFlags |= 0x800u;
    }
    v16 = 0;
    ((void (__fastcall *)(PVOID, unsigned __int64))DriverRoutine)(DriverContext, v15);
    if ( v17 )
    {
      MiZeroAndFlushPtes(v15, v10, 0);
    }
  }
  if ( v5 )
  {
    if ( v11 )
    {
      for ( i = v11; i; --i )
      {
        v19 = ZeroPte;
        v20 = 0;
        if ( MiPteInShadowRange(v14) )
        {
          if ( MiPteHasShadow() )
          {
            v20 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v21 = (ZeroPte & 1) == 0;
              goto LABEL_29;
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v21 = (ZeroPte & 1) == 0;
LABEL_29:
            if ( !v21 )
            {
              v19 = ZeroPte | 0x8000000000000000uLL;
            }
          }
        }
        *(_QWORD *)v14 = v19;
        if ( v20 )
        {
          MiWritePteShadow(v14, v19);
        }
        v14 += 8LL;
      }
    }
    MiFreeUltraMdlContext(v5);
  }
  else if ( v14 )
  {
    MiReleasePtes((__int64)&qword_140C69A00, v14, v11);
  }
  return v16;
}
