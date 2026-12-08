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
  __int64 v5; // rcx
  __int64 v6; // r8
  UINT Alignment; // ecx
  UINT64 BaseAddress; // rcx
  __int64 v9; // rax
  UINT64 SizeInBytes; // rcx
  UINT64 v11; // rax
  UINT64 v12; // rax
  unsigned int v13; // r10d
  unsigned int v14; // r12d
  VIDMM_PROCESS *v15; // r13
  __int64 result; // rax
  unsigned int v17; // r14d
  __int64 v18; // r15
  CVirtualAddressAllocator *VirtualAddressAllocator; // r11

  v4 = *((_BYTE *)this + 40936);
  if ( (v4 & 2) == 0 )
  {
    WdLogSingleEntry1(1LL, 23053LL);
    goto LABEL_33;
  }
  Alignment = a2->Alignment;
  if ( !Alignment || ((Alignment - 1) & Alignment) != 0 )
  {
    WdLogSingleEntry1(1LL, 23059LL);
  }
  else
  {
    if ( (a2->Flags & 1) == 0 )
    {
      BaseAddress = a2->BaseAddress;
      v9 = (1LL << *((_DWORD *)this + 10233) << 12) - 1;
      if ( BaseAddress && (BaseAddress & v9) != 0 )
      {
        WdLogSingleEntry1(1LL, 23068LL);
        goto LABEL_33;
      }
      SizeInBytes = a2->SizeInBytes;
      if ( !SizeInBytes || (SizeInBytes & v9) != 0 )
      {
        WdLogSingleEntry1(1LL, 23074LL);
        goto LABEL_33;
      }
LABEL_17:
      v13 = 0;
      v14 = 1;
      v15 = (VIDMM_PROCESS *)*((_QWORD *)a2->hDxgkProcess + 1);
      if ( (*(_DWORD *)(*((_QWORD *)a2->hDxgkProcess + 4) + 424LL) & 2) != 0 )
      {
        if ( v4 >= 0 )
        {
          result = VIDMM_PROCESS::OpenAdapter(*((struct _KTHREAD ***)a2->hDxgkProcess + 1), this);
          v13 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
          *((_BYTE *)this + 40936) |= 0x80u;
        }
        v14 = *((_DWORD *)this + 1754);
        v17 = 0;
        if ( !v14 )
        {
          return v13;
        }
      }
      else
      {
        v17 = 0;
      }
      v18 = 0LL;
      do
      {
        VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                    v15,
                                    *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                    v17);
        if ( VirtualAddressAllocator )
        {
          v13 = CVirtualAddressAllocator::ReserveVirtualAddressRange(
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
        else if ( (*(_BYTE *)(*((_QWORD *)this + 5028) + v18 + 444) & 1) != 0 )
        {
          return 3221225485LL;
        }
        ++v17;
        v18 += 1616LL;
      }
      while ( v17 < v14 );
      return v13;
    }
    v11 = a2->BaseAddress;
    if ( v11 && (v11 & 0xFFF) != 0 )
    {
      WdLogSingleEntry1(1LL, 23082LL);
    }
    else
    {
      v12 = a2->SizeInBytes;
      if ( v12 && (v12 & 0xFFF) == 0 )
      {
        goto LABEL_17;
      }
      WdLogSingleEntry1(1LL, 23088LL);
    }
  }
LABEL_33:
  DxgkLogInternalTriageEvent(v5, 0x40000LL, v6);
  return 3221225485LL;
}
