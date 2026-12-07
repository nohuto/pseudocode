/*
 * XREFs of ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@IEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEAAKXZ
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?GetKmdProcessHandle@VIDMM_PROCESS@@QEBAPEAXK@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?SysMmUnmapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@PEAU_IOMMU_DMA_DOMAIN@@_K2@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 */

__int64 __fastcall CVirtualAddressAllocator::UncommitVirtualAddressRange(
        CVirtualAddressAllocator *this,
        struct VIDMM_MAPPED_VA_RANGE *a2,
        struct VIDMM_ALLOC **a3,
        char a4)
{
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rdi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  int v11; // eax
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 result; // rax
  int v16; // r12d
  struct VIDMM_ALLOC **v17; // r15
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rbp
  __int64 v20; // rax
  VIDMM_PAGE_DIRECTORY *v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  VIDMM_GLOBAL *v25; // r15
  unsigned __int64 v26; // rbp
  UINT *v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v31; // [rsp+54h] [rbp-C4h]
  struct _D3DGPU_PHYSICAL_ADDRESS v32; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+70h] [rbp-A8h] BYREF
  _OWORD v34[3]; // [rsp+80h] [rbp-98h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-68h]
  __int128 v36; // [rsp+C0h] [rbp-58h]

  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v7 = *((_DWORD *)a2 + 16);
    v8 = *((_QWORD *)this + 11);
    v9 = *(_QWORD *)(v8 + 40224) + 1616LL * ((v7 >> 4) & 0x3F);
    if ( (*(_BYTE *)(v9 + 444) & 4) != 0 )
    {
      if ( (v7 & 0x800) == 0 )
      {
        return 0LL;
      }
      RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                            *(DXGPROCESS **)(*((_QWORD *)this + 12) + 32LL),
                            *(_DWORD *)(*(_QWORD *)(v8 + 24) + 240LL));
      v11 = SysMmUnmapLogicalAddressRange(
              *(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)RenderAdapterInfo + 10) + 16LL) + 224LL),
              *((struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 **)RenderAdapterInfo + 5));
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(1LL, v11);
        DxgkLogInternalTriageEvent(
          v13,
          0x40000LL,
          v14,
          (__int64)L"SysMmUnmapLogicalAddressRange failed: 0x%I64x",
          v12,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v12;
      }
      *((_DWORD *)a2 + 16) &= ~0x800u;
    }
    if ( (*(_BYTE *)(v9 + 444) & 1) == 0 )
    {
      return 0LL;
    }
  }
  v16 = 0;
  v33 = 0LL;
  v17 = (struct VIDMM_ALLOC **)&v33;
  if ( a3 )
  {
    v17 = a3;
  }
  *v17 = 0LL;
  v18 = *((_QWORD *)a2 + 12);
  v19 = (*((_QWORD *)a2 + 13) - v18) >> 12;
  v31 = (*((_DWORD *)a2 + 16) >> 4) & 0x3F;
  v20 = *((_QWORD *)this + 15);
  *(_QWORD *)&v32.SegmentId = 32LL * v31;
  v21 = *(VIDMM_PAGE_DIRECTORY **)(*(_QWORD *)&v32.SegmentId + v20);
  if ( v21 )
  {
    v22 = *(_QWORD *)(*((_QWORD *)this + 11) + 40224LL) + 1616LL * v31;
    v35 = 0LL;
    HIDWORD(v35) = -1;
    memset(v34, 0, sizeof(v34));
    v36 = 0LL;
    if ( (**(_DWORD **)(v22 + 448) & 0x80u) != 0 )
    {
      *(_WORD *)((char *)&v36 + 1) = 257;
    }
    v16 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
            v21,
            (VIDMM_GLOBAL **)this,
            (const struct COMMIT_VA_STATE *)v34,
            0LL,
            v18,
            v19,
            0LL,
            0,
            v17);
    if ( v16 < 0 && *v17 && !a3 )
    {
      WdLogSingleEntry1(1LL, 3849LL);
      DxgkLogInternalTriageEvent(
        v23,
        0x40000LL,
        v24,
        (__int64)L"UncommitVirtualAddressRange failed when it was not expected",
        3849LL,
        0LL,
        0LL,
        0LL);
    }
    if ( a4 )
    {
      v25 = (VIDMM_GLOBAL *)*((_QWORD *)this + 11);
      v26 = v18 + (v19 << 12);
      if ( (*((_BYTE *)v25 + 40936) & 0x40) == 0 && v18 <= v26 )
      {
        v27 = (UINT *)(*((_QWORD *)this + 15) + *(_QWORD *)&v32.SegmentId);
        v28 = *(_QWORD *)(*(_QWORD *)v27 + 16LL);
        if ( v28 )
        {
          if ( *(_QWORD *)(v28 + 120) )
          {
            v32.SegmentId = v27[6];
            v32.SegmentOffset = *(_QWORD *)(v28 + 128);
            *(&v32.SegmentId + 1) = 0;
            if ( !*((_QWORD *)this + 14) )
            {
              v29 = VIDMM_GLOBAL::AdapterId(v25);
              *((_QWORD *)this + 14) = VIDMM_PROCESS::GetKmdProcessHandle(*((DXGPROCESS ***)this + 12), v29);
            }
            VIDMM_GLOBAL::FlushGpuVaTlb(
              v25,
              v31,
              &v32,
              *((struct VIDMM_PROCESS **)this + 12),
              *((void **)this + 14),
              v18,
              v26);
          }
        }
      }
    }
  }
  *((_DWORD *)a2 + 16) &= ~0x400u;
  result = (unsigned int)v16;
  *((_DWORD *)a2 + 16) &= ~0x1000u;
  return result;
}
