/*
 * XREFs of StorPortGetUncachedExtension
 * Callers:
 *     StorPortGetUncachedExtensionVrfy
 * Callees:
 *     RaidDmaAllocateUncachedExtension
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaidpPortGetAdapter
 *     StorAllocateContiguousIoResources
 *     StorpUpdateUncachedExtensionAllocationRegion
 */

__int64 __fastcall StorPortGetUncachedExtension(__int64 a1, __int64 a2, unsigned int a3)
{
  NODE_REQUIREMENT v3; // edi
  _DWORD *Adapter; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  bool v18; // zf
  NODE_REQUIREMENT v20; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0x80000000;
  v20 = 0x80000000;
  Adapter = RaidpPortGetAdapter(a1);
  v7 = (__int64)Adapter;
  if ( Adapter )
  {
    if ( Adapter[202] )
    {
      return *(_QWORD *)(v7 + 792);
    }
    v8 = (__int64)(Adapter + 190);
    if ( RaidIsDmaInitialized((_QWORD *)Adapter + 95)
      || (int)RaidInitializeDma(v9, *(_DEVICE_OBJECT **)(v7 + 32), v7 + 344, v10, (*(_BYTE *)(v7 + 108) & 4) != 0) >= 0 )
    {
      if ( !a2 )
      {
        goto LABEL_27;
      }
      if ( (*(_DWORD *)(a2 + 220) & 4) != 0 )
      {
        v3 = *(_DWORD *)(v7 + 4592);
        v20 = v3;
      }
      if ( *(_BYTE *)(a2 + 144) == 2 )
      {
        if ( *(_QWORD *)(v7 + 4224) < 0x100000000uLL )
        {
          *(_QWORD *)(v7 + 4224) = -1LL;
        }
        *(_QWORD *)(v7 + 4240) = 0x100000000LL;
      }
      else
      {
        if ( *(_BYTE *)(a2 + 144) != 3 )
        {
          if ( *(_BYTE *)(a2 + 144) == 4 )
          {
            v11 = *(_QWORD *)(v7 + 4224);
            v12 = v11;
            if ( v11 < 0x100000000LL )
            {
              *(_QWORD *)(v7 + 4224) = -1LL;
              v11 = -1LL;
              v12 = -1LL;
            }
            v13 = v12;
            if ( HighestPhysicalAddress != -1 )
            {
              if ( (_DWORD)HighestPhysicalAddress )
              {
                if ( (unsigned __int64)HighestPhysicalAddress > 0x100000000LL )
                {
                  v14 = HighestPhysicalAddress & 0xFFFFFFFF00000000uLL;
                  if ( v11 >= (HighestPhysicalAddress & 0xFFFFFFFF00000000uLL) )
                  {
                    v13 = v14 - 1;
                    *(_QWORD *)(v7 + 4224) = v14 - 1;
                    v15 = (v14 - 1) & 0xFFFFFFFF00000000uLL;
                    if ( *(_QWORD *)(v7 + 4232) > v15 )
                    {
                      *(_QWORD *)(v7 + 4232) = v15;
                    }
                  }
                }
              }
            }
            *(_QWORD *)(v7 + 4240) = 0x100000000LL;
            *(_QWORD *)(v7 + 4256) = v13;
            StorpUpdateUncachedExtensionAllocationRegion((PHYSICAL_ADDRESS *)v7, &v20);
            v3 = v20;
          }
LABEL_27:
          if ( (int)RaidDmaAllocateUncachedExtension(
                      v8,
                      a3,
                      *(PHYSICAL_ADDRESS *)(v7 + 4232),
                      *(PHYSICAL_ADDRESS *)(v7 + 4224),
                      *(PHYSICAL_ADDRESS *)(v7 + 4240),
                      *(_DWORD *)(v7 + 4216),
                      v3,
                      (PHYSICAL_ADDRESS *)(v7 + 792)) >= 0
            || v3 != 0x80000000
            && (int)RaidDmaAllocateUncachedExtension(
                      v8,
                      a3,
                      *(PHYSICAL_ADDRESS *)(v7 + 4232),
                      *(PHYSICAL_ADDRESS *)(v7 + 4224),
                      *(PHYSICAL_ADDRESS *)(v7 + 4240),
                      *(_DWORD *)(v7 + 4216),
                      0x80000000,
                      (PHYSICAL_ADDRESS *)(v7 + 792)) >= 0 )
          {
            if ( *(_BYTE *)(a2 + 144) == 4 )
            {
              v16 = *(_QWORD *)(v7 + 800);
              v17 = v16 | 0xFFFFFFFFLL;
              v18 = *(_QWORD *)(v7 + 4232) == 0LL;
              *(_QWORD *)(v7 + 4248) = v16 & 0xFFFFFFFF00000000uLL;
              if ( v18 )
              {
                v16 &= 0xFFFFFFFF00000000uLL;
              }
              *(_QWORD *)(v7 + 4256) = v17;
              v18 = *(_QWORD *)(v7 + 120) == 0LL;
              *(_QWORD *)(v7 + 4232) = v16;
              *(_QWORD *)(v7 + 4224) = v17;
              if ( v18 )
              {
                *(_QWORD *)(v7 + 120) = StorAllocateContiguousIoResources(
                                          ((*(_DWORD *)(v7 + 484) + 7) & 0xFFFFFFF8) + 1104,
                                          v16,
                                          v7);
              }
            }
            return *(_QWORD *)(v7 + 792);
          }
          return 0LL;
        }
        if ( *(_QWORD *)(v7 + 4224) < 0x100000000uLL )
        {
          *(_QWORD *)(v7 + 4224) = -1LL;
        }
        *(_QWORD *)(v7 + 4240) = 0LL;
      }
      *(_QWORD *)(v7 + 4256) = -1LL;
      goto LABEL_27;
    }
  }
  return 0LL;
}
