/*
 * XREFs of ?VidMmReserveGpuVirtualAddressRangeCb@VIDMM_GLOBAL@@QEAAJPEAU_DXGKARGCB_RESERVEGPUVIRTUALADDRESSRANGE@@@Z
 * Callers:
 *     VidMmReserveGpuVirtualAddressRangeCb
 * Callees:
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmReserveGpuVirtualAddressRangeCb(
        VIDMM_GLOBAL *this,
        struct _DXGKARGCB_RESERVEGPUVIRTUALADDRESSRANGE *a2)
{
  char v4; // dl
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  const wchar_t *v8; // r9
  UINT Alignment; // ecx
  UINT64 BaseAddress; // rcx
  __int64 v11; // rax
  UINT64 SizeInBytes; // rcx
  UINT64 v13; // rax
  UINT64 v14; // rax
  unsigned int v15; // r10d
  unsigned int v16; // r12d
  VIDMM_PROCESS *v17; // r13
  __int64 result; // rax
  unsigned int v19; // r14d
  __int64 v20; // r15
  CVirtualAddressAllocator *VirtualAddressAllocator; // r11

  v4 = *((_BYTE *)this + 40936);
  if ( (v4 & 2) == 0 )
  {
    v5 = 23053LL;
    WdLogSingleEntry1(1LL, 23053LL);
    v8 = L"VidMmReserveGpuVirtualAddressRangeCb cannot be used without GpuMmu";
    goto LABEL_33;
  }
  Alignment = a2->Alignment;
  if ( !Alignment || ((Alignment - 1) & Alignment) != 0 )
  {
    v5 = 23059LL;
    WdLogSingleEntry1(1LL, 23059LL);
    v8 = L"Alignment must be power of two";
  }
  else
  {
    if ( (a2->Flags & 1) == 0 )
    {
      BaseAddress = a2->BaseAddress;
      v11 = (1LL << *((_DWORD *)this + 10233) << 12) - 1;
      if ( BaseAddress && (BaseAddress & v11) != 0 )
      {
        v5 = 23068LL;
        WdLogSingleEntry1(1LL, 23068LL);
        v8 = L"BaseAddress must be aligned to the leaf page table coverage size or be zero";
        goto LABEL_33;
      }
      SizeInBytes = a2->SizeInBytes;
      if ( !SizeInBytes || (SizeInBytes & v11) != 0 )
      {
        v5 = 23074LL;
        WdLogSingleEntry1(1LL, 23074LL);
        v8 = L"SizeInBytes must be aligned to the leaf page table coverage size";
        goto LABEL_33;
      }
LABEL_17:
      v15 = 0;
      v16 = 1;
      v17 = (VIDMM_PROCESS *)*((_QWORD *)a2->hDxgkProcess + 1);
      if ( (*(_DWORD *)(*((_QWORD *)a2->hDxgkProcess + 4) + 424LL) & 2) != 0 )
      {
        if ( v4 >= 0 )
        {
          result = VIDMM_PROCESS::OpenAdapter(*((struct _KTHREAD ***)a2->hDxgkProcess + 1), this);
          v15 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
          *((_BYTE *)this + 40936) |= 0x80u;
        }
        v16 = *((_DWORD *)this + 1754);
        v19 = 0;
        if ( !v16 )
        {
          return v15;
        }
      }
      else
      {
        v19 = 0;
      }
      v20 = 0LL;
      do
      {
        VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                    v17,
                                    *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                    v19);
        if ( VirtualAddressAllocator )
        {
          v15 = CVirtualAddressAllocator::ReserveVirtualAddressRange(
                  VirtualAddressAllocator,
                  a2->SizeInBytes,
                  a2->BaseAddress,
                  0LL,
                  0LL,
                  a2->Alignment,
                  D3DDDIGPUVIRTUALADDRESS_RESERVE_NO_COMMIT,
                  0LL,
                  (*(_BYTE *)&a2->0 & 1) == 0,
                  &a2->StartVirtualAddress,
                  0LL,
                  0);
        }
        else if ( (*(_BYTE *)(*((_QWORD *)this + 5028) + v20 + 444) & 1) != 0 )
        {
          return 3221225485LL;
        }
        ++v19;
        v20 += 1616LL;
      }
      while ( v19 < v16 );
      return v15;
    }
    v13 = a2->BaseAddress;
    if ( v13 && (v13 & 0xFFF) != 0 )
    {
      v5 = 23082LL;
      WdLogSingleEntry1(1LL, 23082LL);
      v8 = L"BaseAddress must be aligned to page boundary";
    }
    else
    {
      v14 = a2->SizeInBytes;
      if ( v14 && (v14 & 0xFFF) == 0 )
      {
        goto LABEL_17;
      }
      v5 = 23088LL;
      WdLogSingleEntry1(1LL, 23088LL);
      v8 = L"SizeInBytes must be aligned to page boundary";
    }
  }
LABEL_33:
  DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)v8, v5, 0LL, 0LL, 0LL);
  return 3221225485LL;
}
