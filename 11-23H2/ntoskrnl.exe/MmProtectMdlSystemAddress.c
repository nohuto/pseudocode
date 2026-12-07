/*
 * XREFs of MmProtectMdlSystemAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiLookupIoPageNode
 *     MiMakeProtectionMask
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMappingHasIoReferences
 *     MiMappingHasIoTracker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

NTSTATUS __stdcall MmProtectMdlSystemAddress(PMDL MemoryDescriptorList, ULONG NewProtect)
{
  int v4; // r15d
  unsigned __int64 MappedSystemVa; // rbp
  unsigned int ProtectionMask; // eax
  unsigned int v8; // r14d
  __int64 v9; // rsi
  __int64 ByteCount; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  unsigned int v13; // edi
  unsigned __int64 *v14; // rsi
  unsigned __int64 v15; // r12
  ULONG_PTR BugCheckParameter4; // rax
  unsigned __int64 v17; // rbx
  unsigned int HasIoTracker; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdi
  int v23; // edx
  int v24; // r15d
  unsigned __int64 v25; // rbx
  int ProtectionPfnCompatible; // edi
  int v27; // eax
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v29; // rdi
  int v30; // r15d
  unsigned __int64 v31; // rbx
  unsigned int v32; // [rsp+30h] [rbp-128h]
  __int64 v33; // [rsp+38h] [rbp-120h] BYREF
  unsigned __int64 v34; // [rsp+40h] [rbp-118h]
  _QWORD v35[24]; // [rsp+50h] [rbp-108h] BYREF

  memset(v35, 0, 0xB8uLL);
  v4 = 1;
  if ( (MemoryDescriptorList->MdlFlags & 1) == 0 )
  {
    return STATUS_NOT_MAPPED_VIEW;
  }
  MappedSystemVa = (unsigned __int64)MemoryDescriptorList->MappedSystemVa;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(MappedSystemVa) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProtectionMask = MiMakeProtectionMask(NewProtect);
  v8 = ProtectionMask;
  if ( ProtectionMask == -1
    || (ProtectionMask >> 3) - 1 <= 1
    || ProtectionMask >> 3 == 3 && (ProtectionMask & 7) != 0
    || (ProtectionMask & 5) == 5 )
  {
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  v9 = (MappedSystemVa >> 9) & 0x7FFFFFFFF8LL;
  ByteCount = MemoryDescriptorList->ByteCount;
  v35[3] = 0LL;
  v11 = MappedSystemVa & 0xFFF;
  LODWORD(v35[1]) = 20;
  v12 = MappedSystemVa & 0xFFFFFFFFFFFFF000uLL;
  v13 = 0;
  v14 = (unsigned __int64 *)(v9 - 0x98000000000LL);
  v34 = (v11 + ByteCount + 4095) >> 12;
  v32 = 0;
  v15 = v12;
  if ( v34 )
  {
    while ( 1 )
    {
      BugCheckParameter4 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v14);
      v33 = BugCheckParameter4;
      if ( (BugCheckParameter4 & 1) != 0 )
      {
        break;
      }
      if ( (BugCheckParameter4 & 0x800) == 0 || ((BugCheckParameter4 >> 5) & 0x1F) != 0x18 )
      {
        KeBugCheckEx(0x1Au, 0x1235uLL, (ULONG_PTR)MemoryDescriptorList, (ULONG_PTR)v14, BugCheckParameter4);
      }
      v20 = BugCheckParameter4;
      if ( qword_140C65C00 )
      {
        if ( (BugCheckParameter4 & 0x10) != 0 )
        {
          v20 = BugCheckParameter4 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v20 = BugCheckParameter4 & ~qword_140C65C00;
        }
      }
      v17 = (v20 >> 12) & 0xFFFFFFFFFFLL;
      v4 = 0;
      if ( v15 != v12 )
      {
        goto LABEL_24;
      }
      if ( (BugCheckParameter4 & 8) != 0 )
      {
        v13 = 1;
      }
      v32 = v13;
      v19 = v13;
LABEL_25:
      if ( v8 != 24 )
      {
        if ( v17 <= qword_140C65C60 && ((*(_QWORD *)(48 * v17 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v8, 48 * v17 - 0x220000000000LL);
        }
        else
        {
          ProtectionPfnCompatible = v8 & 7;
          v27 = MiLookupIoPageNode(v17, 1);
          if ( v27 )
          {
            if ( v27 == 2 )
            {
              ProtectionPfnCompatible |= 0x18u;
            }
          }
          else
          {
            ProtectionPfnCompatible |= 0x10u;
          }
        }
        ValidPte = MiMakeValidPte((unsigned __int64)v14, v17, ProtectionPfnCompatible | 0xA0000000);
        v33 = ValidPte;
        v29 = ValidPte;
        if ( v4 )
        {
          MiWriteValidPteNewProtection((unsigned __int64)v14, ValidPte);
LABEL_59:
          v13 = v32;
          if ( v32 && v15 == v12 )
          {
            MiMappingHasIoReferences(v12);
          }
          goto LABEL_39;
        }
        v30 = 0;
        v31 = ValidPte;
        if ( MiPteInShadowRange((unsigned __int64)v14) )
        {
          if ( MiPteHasShadow() )
          {
            v30 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              goto LABEL_55;
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
LABEL_55:
            if ( (v29 & 1) != 0 )
            {
              v31 = v29 | 0x8000000000000000uLL;
            }
          }
        }
        *v14 = v31;
        if ( v30 )
        {
          MiWritePteShadow((__int64)v14, v31);
        }
        goto LABEL_59;
      }
      v21 = MiSwizzleInvalidPte((v17 << 12) | 0xB00, v19);
      v33 = v21;
      v22 = v21;
      if ( v23 && v15 == v12 )
      {
        v22 = v21 | 8;
        v33 = v21 | 8;
      }
      v24 = 0;
      v25 = v22;
      if ( MiPteInShadowRange((unsigned __int64)v14) )
      {
        if ( MiPteHasShadow() )
        {
          v24 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_34;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_34:
          if ( (v22 & 1) != 0 )
          {
            v25 = v22 | 0x8000000000000000uLL;
          }
        }
      }
      *v14 = v25;
      if ( v24 )
      {
        MiWritePteShadow((__int64)v14, v25);
      }
      v13 = v32;
LABEL_39:
      v15 += 4096LL;
      ++v14;
      v4 = 1;
      if ( !--v34 )
      {
        goto LABEL_40;
      }
    }
    v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v33) >> 12) & 0xFFFFFFFFFFLL;
    MiInsertTbFlushEntry((__int64)v35, v15, 1LL, 0);
    if ( v15 == v12 )
    {
      HasIoTracker = MiMappingHasIoTracker(v12);
      v19 = HasIoTracker;
      v32 = HasIoTracker;
      goto LABEL_25;
    }
LABEL_24:
    v19 = v32;
    goto LABEL_25;
  }
LABEL_40:
  MiFlushTbList((__int64)v35);
  return 0;
}
