/*
 * XREFs of ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@E@Z
 * Callers:
 *     ?VidMmMapGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@EI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ??3VIDMM_MAPPED_VA_RANGE@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?AppendReadyPacket@VIDMM_PAGING_QUEUE@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNewPacket@VIDMM_PAGING_QUEUE@@QEAAPEAUVIDMM_PAGING_QUEUE_PACKET@@XZ
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmMapGpuVirtualAddressInternal(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct _VIDMM_MULTI_ALLOC *a3,
        struct D3DDDI_MAPGPUVIRTUALADDRESS *a4,
        unsigned __int8 a5)
{
  unsigned int v5; // eax
  UINT64 *p_PagingFenceValue; // r12
  D3DGPU_SIZE_T SizeInPages; // rdx
  unsigned __int64 v12; // rdi
  unsigned int v13; // r11d
  _QWORD *v14; // r8
  D3DGPU_SIZE_T OffsetInPages; // rax
  D3DGPU_SIZE_T v16; // rcx
  __int64 v17; // r8
  int v19; // r9d
  __int64 v20; // rdx
  _QWORD *v21; // r8
  _QWORD *v22; // r13
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdi
  unsigned int v26; // eax
  UINT64 *v27; // rdx
  unsigned int v28; // r12d
  __int64 v29; // rax
  struct _VIDSCH_SYNC_OBJECT *v30; // r12
  __int64 v31; // rbx
  struct VIDMM_PAGING_QUEUE **v32; // r13
  struct VIDMM_PAGING_QUEUE **NewPacket; // rbx
  struct VIDMM_PAGING_QUEUE *v34; // rax
  unsigned __int64 *v35; // rcx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  bool v40; // zf
  UINT64 v41; // r15
  _QWORD *VaPagingHistoryEntry; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // rax
  D3DGPU_VIRTUAL_ADDRESS BaseAddress; // [rsp+28h] [rbp-D8h]
  D3DGPU_VIRTUAL_ADDRESS MinimumAddress; // [rsp+30h] [rbp-D0h]
  D3DGPU_VIRTUAL_ADDRESS MaximumAddress; // [rsp+38h] [rbp-C8h]
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA Value; // [rsp+48h] [rbp-B8h]
  UINT64 DriverProtection; // [rsp+50h] [rbp-B0h]
  struct VIDMM_VAD_PENDING_OPERATION *v51; // [rsp+80h] [rbp-80h] BYREF
  UINT64 *v52; // [rsp+88h] [rbp-78h]
  __int128 v53; // [rsp+90h] [rbp-70h]
  __int128 v54; // [rsp+A0h] [rbp-60h]
  __int128 v55; // [rsp+B0h] [rbp-50h]
  __int128 v56; // [rsp+C0h] [rbp-40h]
  __int128 v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+E0h] [rbp-20h]
  char v59[8]; // [rsp+F0h] [rbp-10h] BYREF
  PULONG_PTR PushLock; // [rsp+F8h] [rbp-8h]
  int v61; // [rsp+100h] [rbp+0h]
  __int128 v62; // [rsp+110h] [rbp+10h]
  __int128 v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+130h] [rbp+30h]
  __int128 v65; // [rsp+138h] [rbp+38h]
  __int128 v66; // [rsp+148h] [rbp+48h]
  __int128 v67; // [rsp+158h] [rbp+58h]
  unsigned int v68; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD *v69; // [rsp+1C0h] [rbp+C0h]
  unsigned __int64 v70; // [rsp+1C8h] [rbp+C8h] BYREF

  v5 = *((_DWORD *)a2 + 36);
  p_PagingFenceValue = 0LL;
  SizeInPages = a4->SizeInPages;
  v68 = v5;
  if ( a5 )
  {
    p_PagingFenceValue = &a4->PagingFenceValue;
  }
  v12 = SizeInPages << 12;
  v13 = 4096;
  v52 = p_PagingFenceValue;
  if ( a3 )
  {
    if ( !SizeInPages )
    {
      v12 = *(_QWORD *)(**(_QWORD **)a3 + 16LL);
    }
    if ( *((_BYTE *)a3 + 24) )
    {
      a4->Protection.Value &= ~1uLL;
    }
    v14 = *(_QWORD **)a3;
    OffsetInPages = a4->OffsetInPages;
    v16 = *(_QWORD *)(*v14 + 16LL) >> 12;
    if ( OffsetInPages >= v16 )
    {
      v17 = 21320LL;
      SizeInPages = a4->OffsetInPages;
LABEL_10:
      WdLogSingleEntry2(3LL, SizeInPages, v17);
      return 3221225485LL;
    }
    if ( v16 - OffsetInPages < v12 >> 12 && (*((_BYTE *)this + 40937) & 0x10) == 0 )
    {
      v17 = 21331LL;
      goto LABEL_10;
    }
    v19 = 1;
    v20 = v14[1];
    if ( *(_DWORD *)(*v14 + 32LL) > 0x1000u )
    {
      v13 = *(_DWORD *)(*v14 + 32LL);
    }
  }
  else
  {
    v20 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
    if ( v20 )
    {
      v20 = *(_QWORD *)(v20 + 8);
    }
    v19 = 0;
    v13 = 4096;
    if ( (*(_BYTE *)&a4->Protection.0 & 4) != 0 )
    {
      v19 = 6;
    }
  }
  if ( !v12 )
  {
    SizeInPages = a4->SizeInPages;
    v17 = 21353LL;
    goto LABEL_10;
  }
  v21 = *(_QWORD **)(*(_QWORD *)(v20 + 16) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
  if ( !v21
    || !*(_DWORD *)(*v21 + 40928LL)
    || ((*(_DWORD *)(v20 + 96) & 2) == 0 ? (v22 = (_QWORD *)v21[63]) : (v22 = *(_QWORD **)(*v21 + 0x800009DD8LL)),
        (v69 = v22) == 0LL) )
  {
    WdLogSingleEntry0(3LL);
    return 3221225495LL;
  }
  DriverProtection = a4->DriverProtection;
  Value = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)a4->Protection.Value;
  MaximumAddress = a4->MaximumAddress;
  MinimumAddress = a4->MinimumAddress;
  BaseAddress = a4->BaseAddress;
  v23 = a4->OffsetInPages << 12;
  v51 = 0LL;
  v24 = CVirtualAddressAllocator::MapVirtualAddressRange(
          (struct VIDMM_VAD **)v22,
          (__int64)a3,
          v23,
          v19,
          v12,
          BaseAddress,
          MinimumAddress,
          MaximumAddress,
          v13,
          (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)Value,
          DriverProtection,
          v68,
          (void **)&v51,
          1,
          1);
  v25 = v24;
  if ( !v24 )
  {
    WdLogSingleEntry1(2LL, 21386LL);
    return 3221225473LL;
  }
  v40 = (*(_BYTE *)&a4->Protection.0 & 8) == 0;
  a4->VirtualAddress = *(_QWORD *)(v24 + 96);
  a4->PagingFenceValue = 0LL;
  if ( v40 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 128));
    *((_QWORD *)&v66 + 1) = 0LL;
    v67 = (unsigned __int64)v51;
    v58 = 0LL;
    v29 = *((_QWORD *)a2 + 17);
    v62 = 0xFFFFFFFF00000071uLL;
    *((_QWORD *)&v65 + 1) = v25;
    v64 = 0LL;
    *(_QWORD *)&v65 = v22;
    *(_QWORD *)&v53 = 0LL;
    *((_QWORD *)&v53 + 1) = v29;
    v63 = 0LL;
    v66 = xmmword_1C004F0D8;
    LOBYTE(v29) = *(_DWORD *)(v25 + 64) & 0xF;
    LODWORD(v53) = 113;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    if ( (_BYTE)v29 == 1 )
    {
      *(_QWORD *)&v54 = *(_QWORD *)(v25 + 56);
    }
    v56 = xmmword_1C004F0D8;
    v55 = v65;
    v57 = v67;
    BYTE8(v57) = 1;
    if ( !p_PagingFenceValue || (a5 = 0, !dword_1C007646C) )
    {
      a5 = 1;
    }
    v30 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 11);
    v31 = *((_QWORD *)a2 + 10);
    v68 = 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v31 + 144), 0);
    v32 = (struct VIDMM_PAGING_QUEUE **)((char *)a2 + 16);
    *(_QWORD *)(v31 + 152) = KeGetCurrentThread();
    v70 = *((_QWORD *)a2 + 13);
    *((_QWORD *)a2 + 13) = v70 + 1;
    NewPacket = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 2);
    if ( NewPacket[1] != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 16)
      || (v34 = *NewPacket, *((struct VIDMM_PAGING_QUEUE ***)*NewPacket + 1) != NewPacket) )
    {
      __fastfail(3u);
    }
    *v32 = v34;
    *((_QWORD *)v34 + 1) = v32;
    v35 = (unsigned __int64 *)(*((_QWORD *)a2 + 10) + 144LL);
    v35[1] = 0LL;
    ExReleasePushLockExclusiveEx(v35, 0);
    KeLeaveCriticalRegion();
    if ( NewPacket == v32 )
    {
      NewPacket = (struct VIDMM_PAGING_QUEUE **)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
      if ( !NewPacket )
      {
        goto LABEL_48;
      }
    }
    else
    {
      memset(NewPacket, 0, 0xA0uLL);
    }
    NewPacket[5] = (struct VIDMM_PAGING_QUEUE *)v70;
LABEL_48:
    if ( !*((_QWORD *)&v53 + 1) )
    {
      *((_QWORD *)&v53 + 1) = *(_QWORD *)(v54 + 8);
    }
    for ( ; !NewPacket; NewPacket = VIDMM_PAGING_QUEUE::GetNewPacket(a2) )
    {
      VIDMM_GLOBAL::WaitForFence(this, v30, *((_QWORD *)a2 + 12));
    }
    v40 = a5 == 0;
    v36 = v54;
    *((_OWORD *)NewPacket + 3) = v53;
    *((_WORD *)NewPacket + 12) = 257;
    v37 = v55;
    *((_OWORD *)NewPacket + 4) = v36;
    v70 = 0LL;
    v38 = v56;
    *((_OWORD *)NewPacket + 5) = v37;
    v39 = v57;
    *((_OWORD *)NewPacket + 6) = v38;
    *(_QWORD *)&v38 = v58;
    *((_OWORD *)NewPacket + 7) = v39;
    NewPacket[16] = (struct VIDMM_PAGING_QUEUE *)v38;
    if ( v40 )
    {
      VIDMM_PAGING_QUEUE::AppendReadyPacket(a2, (struct VIDMM_PAGING_QUEUE_PACKET *)NewPacket, &v70);
      v27 = v52;
      if ( v52 )
      {
        *v52 = v70;
        v68 = 259;
      }
    }
    else
    {
      NewPacket[9] = (struct VIDMM_PAGING_QUEUE *)&v68;
      VIDMM_PAGING_QUEUE::AppendReadyPacket(a2, (struct VIDMM_PAGING_QUEUE_PACKET *)NewPacket, &v70);
      VIDMM_GLOBAL::WaitForFence(this, v30, v70);
      v27 = v52;
    }
    v28 = v68;
    if ( v68 == 259 && a3 )
    {
      v22 = v69;
      if ( (*((_DWORD *)a3 + 7) & 0x20) != 0 )
      {
        *((_QWORD *)a3 + 33) = a2;
        *((_QWORD *)a3 + 36) = *v27;
      }
    }
    else
    {
      v22 = v69;
    }
    goto LABEL_61;
  }
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage()
    && (unsigned int)Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage() )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 128));
  }
  v26 = VIDMM_GLOBAL::UncommitVirtualAddressRange(
          this,
          (struct CVirtualAddressAllocator *)v22,
          (struct VIDMM_MAPPED_VA_RANGE *)v25,
          0,
          v51);
  v27 = v52;
  v28 = v26;
LABEL_61:
  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
  {
    v40 = *((_QWORD *)this + 5128) == 0LL;
  }
  else
  {
    v40 = *((_QWORD *)this + 5123) == 0LL;
  }
  if ( !v40 )
  {
    v41 = v27 ? *v27 : 0LL;
    v69 = (_QWORD *)v22[12];
    if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5123) )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5125, 0);
      v40 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
      *((_QWORD *)this + 5126) = KeGetCurrentThread();
      if ( v40 )
      {
        VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 14, 0x50uLL);
      }
      else
      {
        VaPagingHistoryEntry = operator new(80, (VIDMM_GLOBAL *)((char *)this + 41024), 0xEu, 0);
      }
      v43 = VaPagingHistoryEntry;
      if ( VaPagingHistoryEntry )
      {
        v44 = v69;
        *VaPagingHistoryEntry = *v69;
        VaPagingHistoryEntry[1] = v44[4];
        VaPagingHistoryEntry[2] = a2;
        VaPagingHistoryEntry[3] = v41;
        VaPagingHistoryEntry[4] = *(_QWORD *)(v25 + 96);
        VaPagingHistoryEntry[5] = *(_QWORD *)(v25 + 104);
        VaPagingHistoryEntry[6] = *(_QWORD *)(v25 + 56);
        *((_DWORD *)VaPagingHistoryEntry + 14) = (int)(*(_DWORD *)(v25 + 64) << 28) >> 28;
        VaPagingHistoryEntry[8] = *(_QWORD *)(v25 + 72);
        VaPagingHistoryEntry[9] = 0LL;
        if ( (*(_DWORD *)(v25 + 64) & 0xF) == 1 )
        {
          v45 = *(_QWORD *)(*(_QWORD *)(v25 + 56) + 16LL);
          if ( v45 )
          {
            v43[9] = *(_QWORD *)(v45 + 32);
          }
        }
      }
      *((_QWORD *)this + 5126) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5125, 0);
      KeLeaveCriticalRegion();
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 128), 0xFFFFFFFF) == 1 )
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v59, (struct _KTHREAD **)v22 + 7, 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v61 = 2;
    VIDMM_MAPPED_VA_RANGE::~VIDMM_MAPPED_VA_RANGE((VIDMM_MAPPED_VA_RANGE *)v25);
    VIDMM_MAPPED_VA_RANGE::operator delete((void *)v25);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v59);
  }
  return v28;
}
