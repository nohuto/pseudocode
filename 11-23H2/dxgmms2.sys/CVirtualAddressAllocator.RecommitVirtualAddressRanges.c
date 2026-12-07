/*
 * XREFs of ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CVirtualAddressAllocator::RecommitVirtualAddressRanges(
        CVirtualAddressAllocator *this,
        __int64 a2,
        struct VIDMM_ALLOC **a3)
{
  CVirtualAddressAllocator *i; // rsi
  __int64 v5; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // r12
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // r8d
  __int64 v12; // rax
  struct _MDL *v13; // r15
  void *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 VidMmGlobalAllocFromOwner; // rax
  _QWORD *v21; // r14
  int v22; // r9d
  VIDMM_SEGMENT *v23; // rcx
  unsigned int v24; // eax
  struct _MDL *FullMDL; // rax
  unsigned __int64 LogicalAddress; // rax
  __int64 v27; // [rsp+68h] [rbp-60h]
  _OWORD v28[5]; // [rsp+70h] [rbp-58h] BYREF
  char v29; // [rsp+D0h] [rbp+8h]
  __int64 v30; // [rsp+D8h] [rbp+10h]
  unsigned int v32; // [rsp+E8h] [rbp+20h]

  v30 = a2;
  v29 = 0;
  if ( *((struct _KTHREAD **)this + 8) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 7);
    a2 = v30;
    v29 = 1;
  }
  for ( i = (CVirtualAddressAllocator *)*((_QWORD *)this + 3);
        i != (CVirtualAddressAllocator *)((char *)this + 24);
        i = *(CVirtualAddressAllocator **)i )
  {
    v5 = 0LL;
    if ( *(_DWORD *)(*((_QWORD *)this + 11) + 7016LL) )
    {
      while ( 1 )
      {
        if ( _bittest64(&a2, (unsigned int)v5) )
        {
          v27 = (unsigned int)v5;
          v7 = (_QWORD *)((char *)i + 32 * v5 + 8 * v5 + 56);
          v8 = (_QWORD *)*v7;
          if ( (_QWORD *)*v7 != v7 )
          {
            break;
          }
        }
LABEL_7:
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= *(_DWORD *)(*((_QWORD *)this + 11) + 7016LL) )
        {
          goto LABEL_8;
        }
      }
      while ( 2 )
      {
        v9 = 0LL;
        v32 = 0;
        LODWORD(v10) = 0;
        v11 = (int)(*((_DWORD *)v8 + 14) << 28) >> 28;
        v28[0] = 0LL;
        switch ( v11 )
        {
          case 1:
            goto LABEL_26;
          case 2:
            v19 = v8[6];
            v13 = *(struct _MDL **)(v19 + 56);
            v14 = *(void **)(v19 + 64);
            break;
          case 3:
          case 4:
          case 5:
LABEL_26:
            VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(v11, v8[6]);
            v21 = (_QWORD *)VidMmGlobalAllocFromOwner;
            if ( *(_DWORD *)(VidMmGlobalAllocFromOwner + 112) == v22 )
            {
              goto LABEL_32;
            }
            v23 = *(VIDMM_SEGMENT **)(VidMmGlobalAllocFromOwner + 120);
            if ( (*((_DWORD *)v23 + 20) & 0x1001) == 0 )
            {
              v24 = VIDMM_SEGMENT::DriverId(v23);
              v9 = v21[16];
              v10 = v21[2];
              v32 = v24;
              goto LABEL_22;
            }
            FullMDL = VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)VidMmGlobalAllocFromOwner, 0LL);
            v14 = (void *)v21[68];
            v13 = FullMDL;
            v9 = 0LL;
            LODWORD(v10) = 0;
            break;
          case 6:
            v32 = -2;
LABEL_22:
            *((_QWORD *)&v28[0] + 1) = v9 >> 12;
            DWORD1(v28[0]) = 1;
            LODWORD(v28[0]) = (unsigned int)v10 >> 12;
            goto LABEL_23;
          case 7:
            v12 = v8[6];
            v13 = *(struct _MDL **)(v12 + 72);
            v14 = *(void **)(v12 + 80);
            break;
          default:
LABEL_32:
            v8 = (_QWORD *)*v8;
            if ( v8 == (_QWORD *)((char *)i + 32 * v5 + 8 * v5 + 56) )
            {
              a2 = v30;
              goto LABEL_7;
            }
            continue;
        }
        break;
      }
      if ( !v13 )
      {
        goto LABEL_22;
      }
      LogicalAddress = SysMmGetLogicalAddress(v14);
      VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)v28, v13, LogicalAddress);
LABEL_23:
      v15 = CVirtualAddressAllocator::CommitVirtualAddressRange(
              this,
              v8 - 1,
              (unsigned int)v5,
              v32,
              v8[8],
              v28,
              0,
              a3,
              0LL);
      if ( v15 < 0 )
      {
        v16 = v15;
        WdLogSingleEntry4(1LL, v15, v8[11], v8[12], v27);
        DxgkLogInternalTriageEvent(
          v17,
          0x40000LL,
          v18,
          (__int64)L"Failed to recommit a virtual address range. Status: 0x%I64x, Range: 0x%I64x - 0x%I64x, Gpu: 0x%I64x",
          v16,
          v8[11],
          v8[12],
          v27);
        break;
      }
      goto LABEL_32;
    }
LABEL_8:
    ;
  }
  if ( v29 )
  {
    *((_QWORD *)this + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
