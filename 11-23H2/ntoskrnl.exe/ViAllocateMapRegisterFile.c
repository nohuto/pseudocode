/*
 * XREFs of ViAllocateMapRegisterFile
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfBuildScatterGatherList
 *     VfGetScatterGatherList
 *     VfHalAllocateMapRegisters
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInterlockedInsertHeadList
 *     IoAllocateMdl
 *     IoFreeMdl
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     ViAllocateFromContiguousMemory
 *     ViFreeToContiguousMemory
 *     ViInitializePadding
 */

char *__fastcall ViAllocateMapRegisterFile(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  char *Pool2; // rax
  char *v5; // rbx
  PMDL Mdl; // rsi
  PVOID v7; // rax
  struct _MDL *v8; // r15
  void **v9; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  PVOID v12; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID v14; // rax
  int v16; // edi
  PVOID *v17; // r14
  void *v18; // rcx

  v3 = a2;
  if ( a2 + *(_DWORD *)(a1 + 192) <= 0x20 )
  {
    if ( a2 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * (a2 - 1) + 120, 'VlaH');
      v5 = Pool2;
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 7) = v3;
        Mdl = IoAllocateMdl(0LL, v3 << 12, 0, 0, 0LL);
        if ( Mdl )
        {
          v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)v3 << 12, 'VlaH');
          *((_QWORD *)v5 + 9) = v7;
          if ( v7 )
          {
            v8 = Mdl + 1;
            v9 = (void **)(v5 + 104);
            do
            {
              v10 = ViAllocateFromContiguousMemory(a1, *((_DWORD *)v5 + 7) - v3);
              *v9 = (void *)v10;
              if ( v10 )
              {
                v11 = 344LL;
              }
              else
              {
                v12 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x3000uLL, 'VlaH');
                *v9 = v12;
                if ( !v12 )
                {
                  goto LABEL_14;
                }
                v11 = 348LL;
              }
              _InterlockedIncrement((volatile signed __int32 *)(v11 + a1));
              ViInitializePadding(*v9, 0x3000u, 0LL, 0);
              PhysicalAddress = MmGetPhysicalAddress((char *)*v9 + 4096);
              v9 += 4;
              v8->Next = (struct _MDL *)((unsigned __int64)PhysicalAddress.QuadPart >> 12);
              v8 = (struct _MDL *)((char *)v8 + 8);
              --v3;
            }
            while ( v3 );
            Mdl->MdlFlags |= 2u;
            v14 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
            *((_QWORD *)v5 + 8) = v14;
            if ( v14 )
            {
              *((_QWORD *)v5 + 10) = 0LL;
              *((_QWORD *)v5 + 7) = Mdl;
              *(_DWORD *)v5 = -1393569779;
              ExInterlockedInsertHeadList((PLIST_ENTRY)(a1 + 136), (PLIST_ENTRY)(v5 + 8), (PKSPIN_LOCK)(a1 + 152));
              return v5;
            }
          }
        }
LABEL_14:
        v16 = *((_DWORD *)v5 + 7);
        if ( v16 )
        {
          v17 = (PVOID *)(v5 + 104);
          do
          {
            if ( !*v17 )
            {
              break;
            }
            if ( !(unsigned int)ViFreeToContiguousMemory(a1, (__int64)*v17, *((_DWORD *)v5 + 7) - v16) )
            {
              ExFreePoolWithTag(*v17, 0);
            }
            v17 += 4;
            --v16;
          }
          while ( v16 );
        }
        if ( Mdl )
        {
          IoFreeMdl(Mdl);
        }
        v18 = (void *)*((_QWORD *)v5 + 9);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
        ExFreePoolWithTag(v5, 0);
      }
    }
  }
  return 0LL;
}
