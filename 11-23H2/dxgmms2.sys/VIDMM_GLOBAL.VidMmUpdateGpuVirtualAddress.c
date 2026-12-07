/*
 * XREFs of ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callers:
 *     VidMmUpdateGpuVirtualAddress
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?IsRangeValid@@YAE_K00@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaFailure@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@JI@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?ReferenceReservedZeroVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqqqqxpp_EtwWriteTransfer
 *     memset
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForSingleSyncObject
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmUpdateGpuVirtualAddress(
        VIDMM_GLOBAL *this,
        struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *a2,
        struct VIDMM_COMPANION_CONTEXT *a3,
        int a4,
        struct _VIDMM_MULTI_ALLOC **a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        struct _KSEMAPHORE **a7)
{
  VIDMM_GLOBAL *v7; // rdi
  struct VIDMM_COMPANION_CONTEXT *v8; // rbx
  struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *v9; // r13
  __int64 v11; // r9
  unsigned int *p_NumOperations; // r12
  char *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rdx
  VIDMM_GLOBAL *v16; // rcx
  unsigned __int64 *v17; // r8
  struct _VIDSCH_CONTEXT *v18; // r9
  unsigned int v19; // r11d
  unsigned int v20; // eax
  int v21; // edi
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v22; // r15
  __int64 v23; // r12
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION_TYPE OperationType; // eax
  unsigned __int64 BaseAddress; // r13
  VIDMM_GLOBAL *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  PVOID v29; // rax
  __int64 v30; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  VIDMM_GLOBAL *v33; // rcx
  unsigned __int8 v34; // al
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  VIDMM_GLOBAL *v37; // rcx
  VIDMM_GLOBAL *v38; // r10
  struct VIDMM_ALLOC *v39; // r11
  D3DGPU_SIZE_T AllocationSizeInBytes; // r8
  unsigned __int64 AllocationOffsetInBytes; // rbx
  D3DGPU_SIZE_T SizeInBytes; // rax
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  __int64 Value; // rbx
  PVOID v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r9
  _QWORD *v50; // rcx
  _QWORD *v51; // rax
  bool v52; // cf
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // r15
  unsigned __int64 *v55; // r8
  int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // r8
  char *v59; // rax
  unsigned int v60; // eax
  struct _KTHREAD **v61; // r12
  struct _RTL_BALANCED_NODE *v62; // rdi
  struct _RTL_BALANCED_NODE *v63; // r8
  _RTL_BALANCED_NODE **v64; // rcx
  struct _RTL_BALANCED_NODE *v65; // rax
  struct _RTL_BALANCED_NODE **ParentValue; // rdx
  _RTL_BALANCED_NODE *v67; // rdx
  __int128 *v68; // rcx
  char *v69; // rbx
  _RTL_BALANCED_NODE *v70; // rdx
  unsigned int *v71; // r9
  _QWORD *v72; // r14
  unsigned int i; // r8d
  __int64 v74; // rax
  VIDMM_GLOBAL *v75; // rcx
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *v76; // rdx
  _QWORD *v77; // rax
  __int64 v78; // rcx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  char v80; // [rsp+7Ch] [rbp-8Ch]
  __int64 v81; // [rsp+80h] [rbp-88h]
  __int128 v82; // [rsp+88h] [rbp-80h] BYREF
  int v83; // [rsp+98h] [rbp-70h]
  unsigned __int64 v84; // [rsp+A0h] [rbp-68h]
  int v85; // [rsp+A8h] [rbp-60h]
  unsigned int v86; // [rsp+ACh] [rbp-5Ch]
  unsigned __int64 v87; // [rsp+B0h] [rbp-58h]
  D3DGPU_SIZE_T v88; // [rsp+B8h] [rbp-50h]
  unsigned __int64 *p_FenceValue; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v90; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v91; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v92; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v93; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v94; // [rsp+E8h] [rbp-20h]
  UINT64 DriverProtection; // [rsp+F0h] [rbp-18h]
  struct _VIDMM_MULTI_ALLOC *v96; // [rsp+F8h] [rbp-10h]
  __int64 v97; // [rsp+100h] [rbp-8h]
  __int64 v98; // [rsp+108h] [rbp+0h]
  unsigned int *v99; // [rsp+110h] [rbp+8h]
  LARGE_INTEGER v100; // [rsp+118h] [rbp+10h] BYREF
  __int64 v101; // [rsp+120h] [rbp+18h]
  struct _RTL_BALANCED_NODE *v102; // [rsp+128h] [rbp+20h]
  PRKSEMAPHORE Semaphore; // [rsp+130h] [rbp+28h]
  char v104[8]; // [rsp+138h] [rbp+30h] BYREF
  PULONG_PTR PushLock; // [rsp+140h] [rbp+38h]
  int v106; // [rsp+148h] [rbp+40h]
  _QWORD v107[18]; // [rsp+158h] [rbp+50h] BYREF
  bool v112; // [rsp+228h] [rbp+120h]

  v7 = this;
  v100.QuadPart = 0LL;
  v8 = a3;
  Semaphore = (PRKSEMAPHORE)((char *)a3 + 24);
  v9 = a2;
  *a7 = (struct _KSEMAPHORE *)((char *)a3 + 24);
  if ( KeWaitForSingleObject((char *)a3 + 24, Executive, 0, 0, &v100) == STATUS_TIMEOUT )
  {
    WdLogSingleEntry0(3LL);
    return 3223191810LL;
  }
  v11 = *((_QWORD *)v8 + 1);
  p_NumOperations = &v9->NumOperations;
  v81 = *(_QWORD *)v8;
  v13 = 0LL;
  v87 = *(_QWORD *)(v81 + 16);
  v14 = *(_QWORD *)(v11 + 96);
  v102 = 0LL;
  v90 = 0LL;
  v92 = 0LL;
  v83 = *(unsigned __int16 *)(v14 + 6);
  *((_QWORD *)&v82 + 1) = &v82;
  *(_QWORD *)&v82 = &v82;
  v91 = -1LL;
  v93 = -1LL;
  v80 = 0;
  p_FenceValue = &v9->FenceValue;
  v99 = &v9->NumOperations;
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v7) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
      v16,
      1,
      *(struct VIDMM_PROCESS **)(v15 + 96),
      v18,
      *p_NumOperations,
      a6,
      *v17);
    v17 = &v9->FenceValue;
    v19 = 0;
  }
  else
  {
    p_FenceValue = v17;
    v99 = &v9->NumOperations;
  }
  if ( bTracingEnabled != (_BYTE)v19 && (byte_1C0076A42 & 0x20) != 0 )
  {
    McTemplateK0qqqqqxpp_EtwWriteTransfer(
      (__int64)v16,
      v15,
      (__int64)v17,
      v9->hDevice,
      v9->hContext,
      v9->hFenceObject,
      *p_NumOperations,
      v9->Flags.Value,
      *v17,
      (char)a6,
      *((_QWORD *)v8 + 1));
    v19 = 0;
  }
  v20 = v19;
  v86 = v19;
  if ( *p_NumOperations <= v19 )
  {
LABEL_71:
    if ( (v9->Flags.Value & 1) == 0 )
    {
      v55 = p_FenceValue;
      *((_BYTE *)a6 + 25) = v19;
      v56 = VidSchWaitForSingleSyncObject(*((_QWORD *)v8 + 1), (__int64)a6, *v55);
      if ( v56 < 0 )
      {
        WdLogSingleEntry1(1LL, 27043LL);
        DxgkLogInternalTriageEvent(
          v57,
          0x40000LL,
          v58,
          (__int64)L"VidSchWaitForSingleSyncObject failed",
          27043LL,
          0LL,
          0LL,
          0LL);
        v21 = 16;
        goto LABEL_113;
      }
    }
    v59 = (char *)operator new(0xB8uLL, 0x39346956u, POOL_FLAG_PAGED);
    v13 = v59;
    if ( !v59 )
    {
      v13 = 0LL;
      WdLogSingleEntry0(3LL);
      v56 = -1073741801;
      v21 = 17;
      goto LABEL_113;
    }
    memset(v59, 0, 0xB8uLL);
    *((_QWORD *)v13 + 13) = v13 + 96;
    *((_QWORD *)v13 + 12) = v13 + 96;
    *((_QWORD *)v13 + 7) = v13 + 48;
    *((_QWORD *)v13 + 6) = v13 + 48;
    *((_QWORD *)v13 + 1) = v7;
    v60 = *p_NumOperations;
    v61 = (struct _KTHREAD **)v81;
    *((_DWORD *)v13 + 5) = v60;
    *((_QWORD *)v13 + 10) = *p_FenceValue + 1;
    *((_DWORD *)v13 + 4) = v83;
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v104, v61 + 7, 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v106 = 2;
    v62 = CVirtualAddressAllocator::ReferenceReservedZeroVad(
            (CVirtualAddressAllocator *)v61,
            (_RTL_BALANCED_NODE *)v91,
            v90);
    if ( !v62 )
    {
      WdLogSingleEntry0(3LL);
      v21 = 18;
LABEL_91:
      v56 = -1073741811;
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v104);
      goto LABEL_114;
    }
    if ( v80 )
    {
      v63 = CVirtualAddressAllocator::ReferenceReservedZeroVad(
              (CVirtualAddressAllocator *)v61,
              (_RTL_BALANCED_NODE *)v93,
              v92);
      if ( !v63 )
      {
        WdLogSingleEntry0(3LL);
        v21 = 19;
        goto LABEL_91;
      }
    }
    else
    {
      v63 = v102;
    }
    *((_QWORD *)v13 + 14) = v62;
    *((_QWORD *)v13 + 18) = v13 + 112;
    v64 = &v62[3].Children[1];
    *((_QWORD *)v13 + 15) = v63;
    *((_QWORD *)v13 + 21) = v13 + 120;
    v65 = (struct _RTL_BALANCED_NODE *)(v13 + 128);
    ParentValue = (struct _RTL_BALANCED_NODE **)v62[3].ParentValue;
    if ( *ParentValue == (struct _RTL_BALANCED_NODE *)&v62[3].Right )
    {
      v65->Children[0] = (_RTL_BALANCED_NODE *)v64;
      *((_QWORD *)v13 + 17) = ParentValue;
      *ParentValue = v65;
      v62[3].ParentValue = (ULONG_PTR)v65;
      if ( !v63 )
      {
        goto LABEL_100;
      }
      v67 = (_RTL_BALANCED_NODE *)(v13 + 152);
      if ( (_RTL_BALANCED_NODE **)v65->Children[0] == v64 )
      {
        v67->Children[0] = (_RTL_BALANCED_NODE *)v64;
        *((_QWORD *)v13 + 20) = v65;
        v65->Children[0] = v67;
        v62[3].ParentValue = (ULONG_PTR)v67;
        v13[176] = 1;
LABEL_100:
        v68 = (__int128 *)v82;
        v69 = v13;
        while ( v68 != &v82 )
        {
          *((_QWORD *)v68 - 1) = v62;
          if ( !*((_QWORD *)v68 + 9) )
          {
            v70 = v62[4].Children[0];
            if ( v70 != &v62[4] )
            {
              *((_QWORD *)v68 + 9) = v70[3].Children[0];
            }
          }
          v68 = *(__int128 **)v68;
        }
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v104);
        v71 = (unsigned int *)(v13 + 32);
        v72 = v13 + 96;
        *((_QWORD *)v69 + 8) = a5;
        *((_DWORD *)v69 + 8) = a4;
        *((_QWORD *)v69 + 3) = v9->Operations;
        v9->Operations = 0LL;
        *((_QWORD *)v69 + 9) = a6;
        *((_QWORD *)v69 + 11) = a3;
        *(_QWORD *)v69 = *((_QWORD *)a3 + 1);
        if ( (__int128 *)v82 == &v82 )
        {
          v72[1] = v72;
          *v72 = v72;
        }
        else
        {
          *(_OWORD *)v72 = v82;
          *(_QWORD *)(*v72 + 8LL) = v72;
          **((_QWORD **)v69 + 13) = v72;
        }
        *((_QWORD *)&v82 + 1) = &v82;
        *(_QWORD *)&v82 = &v82;
        _InterlockedIncrement((volatile signed __int32 *)a6 + 9);
        for ( i = 0; i < *v71; ++i )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v69 + 8) + 8LL * i) + 176LL));
        }
        memset(v107, 0, 0x50uLL);
        v107[6] = v69;
        LODWORD(v107[5]) = 2;
        LODWORD(v107[0]) = 2;
        v107[3] = VIDMM_GLOBAL::VidMmiUpdateGpuVirtualAddress;
        v74 = *((_QWORD *)a3 + 1);
        v107[4] = 0LL;
        VidSchSubmitGlobalCommand(*(_QWORD *)(*(_QWORD *)(v74 + 104) + 32LL), (__int64)v107);
        return 0LL;
      }
    }
LABEL_124:
    __fastfail(3u);
  }
  v21 = 8;
  while ( 1 )
  {
    v22 = &v9->Operations[(unsigned __int64)v20];
    v23 = v20;
    OperationType = v22->OperationType;
    if ( v22->OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP
      || OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
    {
      break;
    }
    if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_UNMAP )
    {
      BaseAddress = v22->Map.BaseAddress;
      v84 = BaseAddress + v22->Map.SizeInBytes;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
          v26,
          *(struct VIDMM_PROCESS **)(v81 + 96),
          *((struct _VIDSCH_CONTEXT **)v8 + 1),
          0LL,
          v22);
      }
      if ( !IsRangeValid(BaseAddress, v84, v87) )
      {
        goto LABEL_75;
      }
      v29 = VIDMM_MAPPED_VA_RANGE::operator new();
      if ( !v29
        || (v30 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                    (__int64)v29,
                    0LL,
                    BaseAddress,
                    v84,
                    v83,
                    0LL,
                    0LL,
                    (v22->Unmap.Protection.Value & 8) == 0 ? 6 : 0,
                    v22->Unmap.Protection.Value,
                    0LL,
                    0LL,
                    0LL,
                    0)) == 0 )
      {
        WdLogSingleEntry1(3LL, 26952LL);
        v21 = 9;
        goto LABEL_75;
      }
      v31 = (_QWORD *)*((_QWORD *)&v82 + 1);
      v32 = (_QWORD *)(v30 + 8);
      if ( **((__int128 ***)&v82 + 1) != &v82 )
      {
        goto LABEL_124;
      }
      v32[1] = *((_QWORD *)&v82 + 1);
      *v32 = &v82;
      *v31 = v32;
      *((_QWORD *)&v82 + 1) = v32;
    }
    else
    {
      if ( OperationType != D3DDDI_UPDATEGPUVIRTUALADDRESS_COPY )
      {
        goto LABEL_82;
      }
      BaseAddress = v22->Unmap.Protection.Value;
      v84 = BaseAddress + v22->Map.SizeInBytes;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
      {
        VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
          v33,
          *(struct VIDMM_PROCESS **)(v81 + 96),
          *((struct _VIDSCH_CONTEXT **)v8 + 1),
          0LL,
          v22);
      }
      v34 = IsRangeValid(BaseAddress, v84, v87);
      LOBYTE(v19) = 0;
      if ( !v34 )
      {
        v21 = 10;
        goto LABEL_75;
      }
      v35 = v22->Map.BaseAddress;
      v36 = v35 + v22->Map.SizeInBytes;
      if ( v36 <= v35 )
      {
        WdLogSingleEntry2(3LL, v23, 26979LL);
        v21 = 11;
        goto LABEL_75;
      }
      if ( (v35 & 0xFFF) != 0 || (v36 & 0xFFF) != 0 )
      {
        WdLogSingleEntry2(3LL, v23, 26985LL);
        v21 = 12;
        goto LABEL_75;
      }
      if ( BaseAddress < v36 && v84 > v35 )
      {
        WdLogSingleEntry2(3LL, v23, 26992LL);
        v21 = 13;
        goto LABEL_75;
      }
      v80 = 1;
      if ( v93 <= v35 )
      {
        v35 = v93;
      }
      v93 = v35;
      if ( v92 >= v36 )
      {
        v36 = v92;
      }
      v92 = v36;
    }
LABEL_63:
    if ( v84 <= BaseAddress )
    {
LABEL_82:
      WdLogSingleEntry2(3LL, v23, 27013LL);
      v21 = 14;
      goto LABEL_75;
    }
    if ( ((BaseAddress | v84) & 0xFFF) != 0 )
    {
      WdLogSingleEntry2(3LL, v23, 27019LL);
      v21 = 15;
      goto LABEL_75;
    }
    v53 = v91;
    p_NumOperations = v99;
    if ( v91 > BaseAddress )
    {
      v53 = BaseAddress;
    }
    v9 = a2;
    v91 = v53;
    v54 = v90;
    if ( v90 < v84 )
    {
      v54 = v84;
    }
    v20 = v86 + 1;
    v90 = v54;
    v86 = v20;
    if ( v20 >= *v99 )
    {
      v7 = this;
      goto LABEL_71;
    }
  }
  BaseAddress = v22->Map.BaseAddress;
  v84 = BaseAddress + v22->Map.SizeInBytes;
  if ( !IsRangeValid(BaseAddress, v84, v87) )
  {
    v21 = 1;
    goto LABEL_75;
  }
  v96 = a5[v22->Map.hAllocation];
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(
      v37,
      *(struct VIDMM_PROCESS **)(v81 + 96),
      *((struct _VIDSCH_CONTEXT **)v8 + 1),
      v39,
      v22);
    v38 = this;
    v39 = v96;
  }
  AllocationSizeInBytes = v22->Map.AllocationSizeInBytes;
  if ( (AllocationSizeInBytes & 0xFFF) != 0
    || (AllocationOffsetInBytes = v22->Map.AllocationOffsetInBytes,
        v94 = AllocationOffsetInBytes,
        (AllocationOffsetInBytes & 0xFFF) != 0) )
  {
    WdLogSingleEntry2(3LL, v23, 26819LL);
    v21 = 2;
    goto LABEL_75;
  }
  SizeInBytes = v22->Map.SizeInBytes;
  v88 = SizeInBytes;
  if ( AllocationSizeInBytes )
  {
    if ( AllocationSizeInBytes > SizeInBytes )
    {
      WdLogSingleEntry1(3LL, v23);
      v21 = 3;
      goto LABEL_75;
    }
    if ( SizeInBytes % AllocationSizeInBytes )
    {
      WdLogSingleEntry2(3LL, v23, 26844LL);
      v21 = 4;
      goto LABEL_75;
    }
    SizeInBytes = v88;
  }
  else
  {
    v22->Map.AllocationSizeInBytes = SizeInBytes;
    AllocationSizeInBytes = SizeInBytes;
  }
  if ( AllocationSizeInBytes + AllocationOffsetInBytes < AllocationOffsetInBytes
    || AllocationSizeInBytes + AllocationOffsetInBytes > *(_QWORD *)(**(_QWORD **)v39 + 16LL) )
  {
    WdLogSingleEntry3(3LL, *(_QWORD *)(**(_QWORD **)v39 + 16LL), v23, 26856LL);
    v21 = 5;
    goto LABEL_75;
  }
  if ( (*((_BYTE *)v38 + 40937) & 0x10) != 0 )
  {
    LODWORD(v43) = 1;
    v98 = 1LL;
    v112 = SizeInBytes != AllocationSizeInBytes;
    LOBYTE(v19) = 0;
  }
  else
  {
    LOBYTE(v19) = 0;
    v112 = 0;
    v43 = SizeInBytes / AllocationSizeInBytes;
    v98 = v43;
    v94 = 0LL;
    SizeInBytes = AllocationSizeInBytes;
    v88 = AllocationSizeInBytes;
    if ( v43 >= 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, v23, 26880LL);
      v21 = 6;
      goto LABEL_75;
    }
  }
  v44 = BaseAddress;
  DriverProtection = 0LL;
  v97 = BaseAddress;
  if ( v22->OperationType )
  {
    Value = v22->MapProtect.Protection.Value;
    DriverProtection = v22->MapProtect.DriverProtection;
  }
  else
  {
    Value = 1LL;
  }
  v85 = 0;
  if ( !(_DWORD)v43 )
  {
LABEL_62:
    v8 = a3;
    goto LABEL_63;
  }
  while ( 1 )
  {
    v101 = v44 + SizeInBytes;
    v46 = VIDMM_MAPPED_VA_RANGE::operator new();
    if ( !v46 )
    {
      break;
    }
    v47 = v112 ? v22->Map.AllocationSizeInBytes >> 12 : 0LL;
    v48 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v46,
            0LL,
            v97,
            v101,
            v83,
            (__int64)v96,
            v22->Map.AllocationOffsetInBytes,
            1,
            Value,
            DriverProtection,
            v47,
            v94,
            0);
    if ( !v48 )
    {
      break;
    }
    v50 = (_QWORD *)*((_QWORD *)&v82 + 1);
    v51 = (_QWORD *)(v48 + 8);
    if ( **((__int128 ***)&v82 + 1) != &v82 )
    {
      goto LABEL_124;
    }
    v51[1] = *((_QWORD *)&v82 + 1);
    *v51 = &v82;
    *v50 = v51;
    v44 = v49;
    *((_QWORD *)&v82 + 1) = v51;
    v97 = v49;
    v52 = ++v85 < (unsigned int)v98;
    SizeInBytes = v88;
    if ( !v52 )
    {
      goto LABEL_62;
    }
  }
  WdLogSingleEntry1(3LL, 26914LL);
  v21 = 7;
LABEL_75:
  v56 = -1073741811;
LABEL_113:
  v61 = (struct _KTHREAD **)v81;
LABEL_114:
  if ( (byte_1C0076A42 & 0x20) != 0 )
  {
    LODWORD(Timeout) = v21;
    McTemplateK0qq_EtwWriteTransfer(v27, &UpdateGpuVirtualAddressFailure, v28, v56, (__int64)Timeout);
  }
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaFailure(v75, v61[12], v56, v21);
  }
  KeReleaseSemaphore(Semaphore, 0, 1, 0);
  if ( v13 )
  {
    VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'((VIDMM_DEVICE_COMMAND_UPDATEGPUVA *)v13, v76);
  }
  while ( 1 )
  {
    v77 = (_QWORD *)v82;
    if ( (__int128 *)v82 == &v82 )
    {
      return (unsigned int)v56;
    }
    if ( *(__int128 **)(v82 + 8) != &v82 )
    {
      goto LABEL_124;
    }
    v78 = *(_QWORD *)v82;
    if ( *(_QWORD *)(*(_QWORD *)v82 + 8LL) != (_QWORD)v82 )
    {
      goto LABEL_124;
    }
    *(_QWORD *)&v82 = *(_QWORD *)v82;
    *(_QWORD *)(v78 + 8) = &v82;
    v77[1] = 0LL;
    *v77 = 0LL;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)(v77 - 1));
  }
}
