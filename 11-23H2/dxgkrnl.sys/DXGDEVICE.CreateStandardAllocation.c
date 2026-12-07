/*
 * XREFs of ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?CreateStandardAllocCallout@@YAXPEAX@Z
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkpExpandStackAndCreateStandardAllocation@@YAJPEAVDXGDEVICE@@PEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     GetPixelSizeInBytes
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::CreateStandardAllocation(
        DXGDEVICE *this,
        struct _D3DKM_CREATESTANDARDALLOCATION *a2,
        struct COREDEVICEACCESS *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  _EX_RUNDOWN_REF *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r15
  UINT v11; // r12d
  D3DDDI_ALLOCATIONINFO *Pool2; // rax
  ADAPTER_RENDER *v13; // rcx
  D3DKMDT_STANDARDALLOCATION_TYPE v14; // eax
  int StandardAllocationDriverData; // eax
  unsigned int v16; // edi
  UINT AllocationPrivateDriverDataSize; // edx
  UINT ResourcePrivateDriverDataSize; // ecx
  __int64 v19; // r8
  UINT *p_PrivateDriverDataSize; // rdi
  PVOID v21; // rax
  int v22; // eax
  __int64 v23; // r12
  unsigned int v24; // ecx
  int v25; // edx
  int v26; // eax
  unsigned int v27; // edi
  D3DDDI_ALLOCATIONINFO *v28; // rbx
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v30; // eax
  __int64 v31; // r8
  int v32; // ecx
  _EX_RUNDOWN_REF *v33; // rdx
  unsigned __int64 *v34; // rcx
  D3DKMT_HANDLE *v35; // rcx
  int v36; // edx
  __int64 v37; // rax
  D3DDDI_ALLOCATIONINFO *v38; // rbx
  void **p_pPrivateDriverData; // rbx
  __int64 v40; // rdi
  UINT v42; // ecx
  int v43; // ecx
  __int64 v44; // rbx
  const wchar_t *v45; // r9
  _EX_RUNDOWN_REF *v46; // rdi
  int Count; // ecx
  int PixelSizeInBytes; // eax
  unsigned int Ptr_high; // ecx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // r10
  const wchar_t *v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  struct DXGPROCESS *Current; // rdi
  D3DKMT_HANDLE v59; // eax
  __int64 v60; // r10
  int v61; // edx
  struct DXGRESOURCE *v62; // rbx
  __int64 v63; // rax
  int v64; // edx
  char v65; // [rsp+80h] [rbp-80h]
  unsigned int v66; // [rsp+84h] [rbp-7Ch]
  unsigned int v67; // [rsp+84h] [rbp-7Ch]
  D3DDDI_ALLOCATIONINFO *v68; // [rsp+88h] [rbp-78h]
  UINT *v69; // [rsp+90h] [rbp-70h]
  D3DKMT_HANDLE *v70; // [rsp+90h] [rbp-70h]
  unsigned int v71; // [rsp+98h] [rbp-68h]
  D3DDDI_ALLOCATIONINFO *v72; // [rsp+98h] [rbp-68h]
  unsigned int v73; // [rsp+A0h] [rbp-60h]
  D3DKMT_CREATESTANDARDALLOCATION *v74; // [rsp+A8h] [rbp-58h]
  _EX_RUNDOWN_REF *v75; // [rsp+B0h] [rbp-50h] BYREF
  _EX_RUNDOWN_REF *v76; // [rsp+B8h] [rbp-48h] BYREF
  struct COREDEVICEACCESS *v77; // [rsp+C0h] [rbp-40h]
  _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v78; // [rsp+C8h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+F8h] [rbp-8h]
  struct _D3DKMT_CREATEALLOCATION v80; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v81[32]; // [rsp+150h] [rbp+50h] BYREF
  PVOID P; // [rsp+170h] [rbp+70h]
  _BYTE v83[384]; // [rsp+178h] [rbp+78h] BYREF
  UINT v84; // [rsp+2F8h] [rbp+1F8h]

  v77 = a3;
  memset(&v80, 0, sizeof(v80));
  v7 = *((_QWORD *)this + 2);
  v8 = 0LL;
  v74 = 0LL;
  v73 = 0;
  v76 = 0LL;
  v9 = *(_QWORD *)(v7 + 16);
  v10 = 1LL;
  v11 = 1;
  v71 = 1;
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( *(_BYTE *)(v9 + 2839) || DXGADAPTER::ReplicateGdiContent((DXGADAPTER *)v9, v5) )
    {
LABEL_63:
      if ( *(int *)(v9 + 2552) < 0x2000 )
      {
        v71 = 1;
      }
      else
      {
        v11 = *(_DWORD *)(v9 + 288);
        v71 = v11;
      }
      goto LABEL_3;
    }
    v7 = *((_QWORD *)this + 2);
  }
  if ( DXGADAPTER::ReplicateGdiContent(*(DXGADAPTER **)(v7 + 16), v5) && *((_DWORD *)a2 + 4) == 4 )
  {
    v43 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL);
    if ( ((v43 - 1) & 0xFFFFFFFC) != 0 || v43 == 2 )
    {
      goto LABEL_4;
    }
    goto LABEL_63;
  }
LABEL_3:
  if ( *((_DWORD *)a2 + 4) == 1 && !*(_QWORD *)(v9 + 2920) )
  {
    *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) = 0;
  }
LABEL_4:
  v84 = 0;
  v68 = 0LL;
  P = 0LL;
  if ( v11 <= 4 )
  {
    v68 = (D3DDDI_ALLOCATIONINFO *)v83;
    P = v83;
    if ( !v11 )
    {
LABEL_8:
      v84 = v11;
      goto LABEL_9;
    }
    memset(v83, 0, 96LL * v11);
    Pool2 = (D3DDDI_ALLOCATIONINFO *)P;
LABEL_7:
    v68 = Pool2;
    goto LABEL_8;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v11 >= 0x60 )
  {
    Pool2 = (D3DDDI_ALLOCATIONINFO *)ExAllocatePool2(POOL_FLAG_PAGED, 96LL * v11, 'KgxD');
    P = Pool2;
    goto LABEL_7;
  }
LABEL_9:
  v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v65 = *(_BYTE *)(*((_QWORD *)v13 + 2) + 209LL);
  v14 = *((_DWORD *)a2 + 4);
  memset(&v78, 0, sizeof(v78));
  v78.StandardAllocationType = v14;
  v78.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)*((_QWORD *)a2 + 3);
  StandardAllocationDriverData = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v13, &v78, v6);
  v16 = StandardAllocationDriverData;
  if ( StandardAllocationDriverData < 0 )
  {
    v44 = StandardAllocationDriverData;
    WdLogSingleEntry2(2LL, (__int64)this, StandardAllocationDriverData);
    v45 = L"Device 0x%I64x: Failed to find size of PrivateDriverData buffers, returning 0x%I64x";
LABEL_71:
    v10 = 0LL;
LABEL_77:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v45, (__int64)this, v44, v10, 0LL, 0LL);
    goto LABEL_52;
  }
  AllocationPrivateDriverDataSize = v78.AllocationPrivateDriverDataSize;
  ResourcePrivateDriverDataSize = v78.ResourcePrivateDriverDataSize;
  if ( !v78.AllocationPrivateDriverDataSize && !v78.ResourcePrivateDriverDataSize )
  {
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    v45 = L"Device 0x%I64x: Driver returned zero size for pAllocationPrivateDriverData and pResourcePrivateDriverData buff"
           "er, returning 0x%I64x";
    v44 = -1073741811LL;
    goto LABEL_71;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)a2 + 90) != v78.ResourcePrivateDriverDataSize )
  {
    v16 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)this, -1073741811LL, 1LL);
    v45 = L"Device 0x%I64x: Input ResourcePrivateDriverDataSize does not match the driver's ResourcePrivateDriverDataSize,"
           " returning 0x%I64x";
LABEL_76:
    v44 = -1073741811LL;
    goto LABEL_77;
  }
  if ( *((_DWORD *)a2 + 94) != v78.AllocationPrivateDriverDataSize )
  {
    v16 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)this, -1073741811LL, 2LL);
    v45 = L"Device 0x%I64x: Input TotalPrivateDriverDataBufferSize does not match the driver's AllocationPrivateDriverData"
           "Size, returning 0x%I64x";
    v10 = 2LL;
    goto LABEL_76;
  }
LABEL_12:
  if ( v78.ResourcePrivateDriverDataSize )
  {
    v74 = (D3DKMT_CREATESTANDARDALLOCATION *)operator new[](
                                               v78.ResourcePrivateDriverDataSize,
                                               0x4B677844u,
                                               POOL_FLAG_PAGED);
    if ( !v74 )
    {
      LODWORD(v23) = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)this, v78.ResourcePrivateDriverDataSize, -1073741801LL);
      goto LABEL_51;
    }
    ResourcePrivateDriverDataSize = v78.ResourcePrivateDriverDataSize;
    AllocationPrivateDriverDataSize = v78.AllocationPrivateDriverDataSize;
  }
  v66 = 0;
  v19 = 0LL;
  if ( v11 )
  {
    p_PrivateDriverDataSize = &v68->PrivateDriverDataSize;
    v69 = &v68->PrivateDriverDataSize;
    while ( 1 )
    {
      v21 = 0LL;
      if ( AllocationPrivateDriverDataSize )
      {
        v21 = operator new[](AllocationPrivateDriverDataSize, 0x4B677844u, POOL_FLAG_PAGED);
        if ( !v21 )
        {
          v50 = v78.AllocationPrivateDriverDataSize;
          LODWORD(v23) = -1073741801;
          v51 = -1073741801LL;
LABEL_92:
          WdLogSingleEntry3(3LL, (__int64)this, v50, v51);
          goto LABEL_93;
        }
        ++v73;
        v19 = v66;
      }
      *((_QWORD *)p_PrivateDriverDataSize - 1) = v21;
      *p_PrivateDriverDataSize = v78.AllocationPrivateDriverDataSize;
      v78.pAllocationPrivateDriverData = v21;
      v78.pResourcePrivateDriverData = v74;
      if ( v11 > 1 )
      {
        v78.PhysicalAdapterIndex = v19;
      }
      else
      {
        v78.PhysicalAdapterIndex = *((_DWORD *)a2 + 95);
      }
      v22 = ADAPTER_RENDER::DdiGetStandardAllocationDriverData(*((ADAPTER_RENDER **)this + 2), &v78, v19);
      v23 = v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry3(1LL, (__int64)this, v22, 0LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Driver fialed to generate pPrivateDriverData buffer, returning 0x%I64x",
          (__int64)this,
          v23,
          0LL,
          0LL,
          0LL);
        goto LABEL_93;
      }
      if ( (*(_DWORD *)a2 & 0x60) != 0 )
      {
        v46 = (_EX_RUNDOWN_REF *)*((_QWORD *)a2 + 3);
        v75 = v46;
        Count = v46[1].Count;
        if ( Count )
        {
          PixelSizeInBytes = GetPixelSizeInBytes(Count);
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 436LL) & 8) == 0 )
          {
            if ( PixelSizeInBytes )
            {
              Ptr_high = HIDWORD(v46[2].Ptr);
              if ( Ptr_high )
              {
                if ( Ptr_high != ((PixelSizeInBytes * LODWORD(v46->Count) + 127) & 0xFFFFFF80) )
                {
                  LODWORD(v23) = -1073741811;
                  WdLogSingleEntry4(2LL, (__int64)this, Ptr_high, LODWORD(v46->Count), -1073741811LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Device 0x%I64x: Driver returned invalid pitch (0x%I64x) for the cross adapter allocation width (0x%I"
                     "64x), returning 0x%I64x",
                    (__int64)this,
                    HIDWORD(v75[2].Ptr),
                    LODWORD(v75->Count),
                    -1073741811LL,
                    0LL);
                  goto LABEL_93;
                }
              }
            }
          }
        }
        p_PrivateDriverDataSize = v69;
      }
      if ( (*(_BYTE *)a2 & 0xC0) == 0xC0 )
      {
        WdLogSingleEntry1(1LL, 7581LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!pCreateStandardAllocation->Flags.OpenCrossAdapter || !pCreateStandardAllocation->Flags.Primary",
          7581LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_DWORD *)a2 + 4) == 1 )
      {
        v42 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL);
        p_PrivateDriverDataSize[2] |= 1u;
        p_PrivateDriverDataSize[1] = v42;
      }
      p_PrivateDriverDataSize += 24;
      v11 = v71;
      v19 = v66 + 1;
      v66 = v19;
      v69 = p_PrivateDriverDataSize;
      if ( (unsigned int)v19 >= v71 )
      {
        ResourcePrivateDriverDataSize = v78.ResourcePrivateDriverDataSize;
        break;
      }
      AllocationPrivateDriverDataSize = v78.AllocationPrivateDriverDataSize;
    }
  }
  v80.hDevice = *((_DWORD *)a2 + 1);
  v80.pAllocationInfo = v68;
  v80.pStandardAllocation = v74;
  v80.pPrivateRuntimeData = (const void *)*((_QWORD *)a2 + 39);
  v80.PrivateRuntimeDataSize = *((_DWORD *)a2 + 80);
  v80.PrivateDriverDataSize = ResourcePrivateDriverDataSize;
  v24 = *(_DWORD *)a2;
  v25 = *(_DWORD *)a2 & 0x60;
  *(_QWORD *)&v80.hResource = 0LL;
  v80.NumAllocations = v11;
  v80.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v80.Flags & 0xFFFFA094 | (v24 >> 4) & 0x440 | (*((_BYTE *)a2 + 408) == 0) | (2 * (v24 & 1 | (2 * (v24 & 2 | (2 * (v24 & 0x800 | v24 & 4 | (4 * (v24 & 0x18 | (2 * v25))))))))));
  v26 = DXGDEVICE::CreateAllocation(this, &v80, 0, 0, 0LL, a2, v77, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  LODWORD(v23) = v26;
  if ( v26 < 0 )
  {
    v50 = v26;
    v51 = 1LL;
    goto LABEL_92;
  }
  v67 = 0;
  v27 = v71;
  if ( !v71 )
  {
LABEL_44:
    *((_DWORD *)a2 + 2) = v80.hResource;
    *((_DWORD *)a2 + 3) = v80.hGlobalShare;
    if ( ((*(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) - 6) & 0xFFFFFFFD) != 0 )
    {
      v37 = 0LL;
    }
    else
    {
      v37 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                         + 680LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
              v8[3].Count);
    }
    v38 = v68;
    *((_QWORD *)a2 + 41) = v37;
    if ( (*(_DWORD *)a2 & 0x40) != 0 )
    {
      memmove(*((void **)a2 + 46), v68->pPrivateDriverData, *((unsigned int *)a2 + 94));
      memmove(*((void **)a2 + 44), v78.pResourcePrivateDriverData, *((unsigned int *)a2 + 90));
    }
    goto LABEL_48;
  }
  v28 = v68;
  v72 = v68;
  v70 = (D3DKMT_HANDLE *)((char *)a2 + 52);
  while ( 1 )
  {
    hAllocation = v28->hAllocation;
    v77 = (struct COREDEVICEACCESS *)*((_QWORD *)this + 5);
    PushLock = (PULONG_PTR)((char *)v77 + 248);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v77 + 31);
    v30 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v30 < *((_DWORD *)v77 + 74)
      && (v31 = *((_QWORD *)v77 + 35), ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v31 + 16LL * v30 + 8) & 0x60))
      && (*(_DWORD *)(v31 + 16LL * v30 + 8) & 0x2000) == 0
      && (v32 = *(_DWORD *)(v31 + 16LL * v30 + 8) & 0x1F) != 0 )
    {
      if ( v32 == 5 )
      {
        v33 = *(_EX_RUNDOWN_REF **)(v31 + 16LL * v30);
      }
      else
      {
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        v33 = 0LL;
      }
    }
    else
    {
      v33 = 0LL;
    }
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v75, v33);
    v34 = PushLock;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v34, 0);
    KeLeaveCriticalRegion();
    DXGALLOCATIONREFERENCE::MoveAssign(&v76, &v75);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v75);
    v8 = v76;
    if ( !v76 )
    {
      break;
    }
    v35 = v70;
    *v70 = v72->hAllocation;
    if ( v65 )
    {
      goto LABEL_43;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                        + 8LL)
                                                            + 176LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            *(_QWORD *)(v8[6].Count + 8)) )
    {
      v36 = *((_DWORD *)a2 + 4);
      if ( v36 == 4 )
      {
        if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) == 2 )
        {
          goto LABEL_97;
        }
      }
      else if ( v36 != 5 )
      {
LABEL_97:
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2284LL) & 0x200) == 0 || v36 != 1 )
        {
          LODWORD(v23) = -1073741811;
          WdLogSingleEntry3(2LL, (__int64)this, *((int *)a2 + 4), -1073741811LL);
          v52 = *((int *)a2 + 4);
          v53 = L"Device 0x%I64x: Driver did not create CPUVisible allocation for standard allocation type 0x%I64x, returning 0x%I64x";
          v54 = 0x40000LL;
          goto LABEL_102;
        }
      }
    }
    v35 = v70;
LABEL_43:
    v72 = (D3DDDI_ALLOCATIONINFO *)((char *)v72 + 96);
    ++v67;
    v70 = v35 + 1;
    if ( v67 >= v27 )
    {
      goto LABEL_44;
    }
    v28 = v72;
  }
  LODWORD(v23) = -1073741811;
  v55 = 96LL * v67;
  WdLogSingleEntry3(1LL, (__int64)this, *(unsigned int *)((char *)&v68->hAllocation + v55), -1073741811LL);
  v52 = *(unsigned int *)((char *)&v68->hAllocation + v55);
  v53 = L"Device 0x%I64x: created standard allocation but the allocation handle (0x%I64x) lookup failed!, returning 0x%I64x";
  v54 = 262146LL;
LABEL_102:
  DxgkLogInternalTriageEvent(0LL, v54, 0xFFFFFFFFLL, v53, (__int64)this, v52, -1073741811LL, 0LL, 0LL);
  if ( !v80.hResource )
  {
    WdLogSingleEntry1(1LL, 7707LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"CreateAlloc.hResource != NULL",
      7707LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v57, v56);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 7715LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 7715LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v81, Current);
  v59 = (v80.hResource >> 6) & 0xFFFFFF;
  if ( v59 >= *((_DWORD *)Current + 74)
    || (v60 = *((_QWORD *)Current + 35), ((v80.hResource >> 25) & 0x60) != (*(_BYTE *)(v60 + 16LL * v59 + 8) & 0x60))
    || (*(_DWORD *)(v60 + 16LL * v59 + 8) & 0x2000) != 0
    || (v61 = *(_DWORD *)(v60 + 16LL * v59 + 8) & 0x1F) == 0 )
  {
LABEL_112:
    v62 = 0LL;
LABEL_113:
    WdLogSingleEntry1(1LL, 7721LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource != NULL", 7721LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_114;
  }
  if ( v61 != 4 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_112;
  }
  v62 = *(struct DXGRESOURCE **)(v60 + 16LL * v59);
  if ( !v62 )
  {
    goto LABEL_113;
  }
  v63 = (v80.hResource >> 6) & 0xFFFFFF;
  if ( (unsigned int)v63 < *((_DWORD *)Current + 74) )
  {
    v64 = *(_DWORD *)(v60 + 16 * v63 + 8);
    if ( ((v80.hResource >> 25) & 0x60) == (*(_BYTE *)(v60 + 16 * v63 + 8) & 0x60)
      && (v64 & 0x2000) == 0
      && (v64 & 0x1F) != 0 )
    {
      *(_DWORD *)(v60 + 16 * (((unsigned __int64)v80.hResource >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
LABEL_114:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v81);
  if ( v62 )
  {
    DXGDEVICE::DestroyAllocationInternal(
      this,
      0,
      0LL,
      v62,
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
  }
LABEL_93:
  v38 = v68;
LABEL_48:
  if ( v73 )
  {
    p_pPrivateDriverData = &v38->pPrivateDriverData;
    v40 = v73;
    do
    {
      operator delete(*p_pPrivateDriverData);
      p_pPrivateDriverData += 12;
      --v40;
    }
    while ( v40 );
  }
LABEL_51:
  operator delete(v74);
  v16 = v23;
LABEL_52:
  if ( P != v83 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v84 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v76);
  return v16;
}
