/*
 * XREFs of ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 * Callers:
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
        ULONG64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  bool v5; // bl
  __int64 v6; // rdx
  struct DXGPROCESS *Current; // r12
  unsigned int *v8; // r14
  ULONG64 v9; // rax
  struct DXGDEVICE *v10; // rsi
  __int64 v11; // rbx
  struct DXGDEVICE *v12; // r15
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // r13
  int v17; // ecx
  char v18; // r8
  unsigned __int64 v19; // rax
  signed int StandardAllocation; // r12d
  SIZE_T v21; // rax
  unsigned int v22; // eax
  PVOID v23; // r12
  unsigned int v24; // eax
  void *v25; // rcx
  ULONG_PTR Count; // r8
  __int64 v27; // rax
  void *v28; // r13
  _QWORD *v29; // r8
  _DWORD *v30; // rdx
  _DWORD *v31; // rdx
  unsigned int i; // r10d
  char *v33; // rcx
  size_t v34; // r8
  char *v35; // rcx
  size_t v36; // r8
  unsigned __int64 *v37; // rcx
  __int64 v39; // r11
  unsigned int *v40; // r15
  ULONG64 v41; // r9
  _DWORD *v42; // rdx
  _DWORD *v43; // rdx
  _QWORD *v44; // rdx
  struct DXGDEVICE *v45; // rax
  bool v46; // zf
  int v47; // eax
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  struct DXGPROCESS *v51; // r14
  unsigned int *v52; // r10
  unsigned int v53; // eax
  __int64 v54; // r9
  int v55; // edx
  struct DXGRESOURCE *v56; // rbx
  unsigned int v57; // r8d
  __int64 v58; // rax
  __int64 v59; // r9
  int v60; // edx
  __int64 v61; // rdx
  unsigned int v62; // ebx
  unsigned int v63; // eax
  unsigned int v64; // ecx
  int v65; // ecx
  unsigned int v66; // r8d
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // eax
  _DWORD *v70; // rcx
  char *v71; // rcx
  size_t v72; // r8
  char v73; // [rsp+50h] [rbp-408h]
  bool v74; // [rsp+51h] [rbp-407h]
  struct DXGDEVICE *v75; // [rsp+58h] [rbp-400h] BYREF
  void *v76; // [rsp+60h] [rbp-3F8h]
  __int64 v77; // [rsp+68h] [rbp-3F0h]
  struct DXGDEVICE *v78; // [rsp+70h] [rbp-3E8h] BYREF
  int v79; // [rsp+78h] [rbp-3E0h]
  void *v80; // [rsp+80h] [rbp-3D8h]
  void *Src; // [rsp+88h] [rbp-3D0h]
  DXGSHAREDRESOURCE *v82; // [rsp+90h] [rbp-3C8h] BYREF
  __int64 v83; // [rsp+98h] [rbp-3C0h] BYREF
  struct DXGADAPTER *v84; // [rsp+A0h] [rbp-3B8h]
  char v85; // [rsp+A8h] [rbp-3B0h]
  __int64 v86; // [rsp+B0h] [rbp-3A8h]
  ULONG64 v87; // [rsp+B8h] [rbp-3A0h]
  _BYTE v88[16]; // [rsp+C0h] [rbp-398h] BYREF
  unsigned int *v89; // [rsp+D0h] [rbp-388h]
  void *v90; // [rsp+D8h] [rbp-380h]
  _EX_RUNDOWN_REF *v91; // [rsp+E0h] [rbp-378h] BYREF
  struct DXGPROCESS *v92; // [rsp+E8h] [rbp-370h]
  _BYTE v93[32]; // [rsp+F0h] [rbp-368h] BYREF
  _OWORD v94[7]; // [rsp+110h] [rbp-348h] BYREF
  _BYTE v95[32]; // [rsp+180h] [rbp-2D8h] BYREF
  _QWORD v96[54]; // [rsp+1A0h] [rbp-2B8h] BYREF
  _DWORD v97[4]; // [rsp+350h] [rbp-108h] BYREF
  __int64 v98; // [rsp+360h] [rbp-F8h]
  __int64 v99[20]; // [rsp+370h] [rbp-E8h] BYREF

  v79 = a4;
  v86 = a3;
  v87 = a1;
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode(a1, a2) == 1;
  v74 = v5;
  Current = DXGPROCESS::GetCurrent(1LL, v6);
  v92 = Current;
  v80 = 0LL;
  v76 = 0LL;
  Src = 0LL;
  v73 = 0;
  if ( !Current )
  {
    v15 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v15;
  }
  memset(v94, 0, 0x68uLL);
  v8 = (unsigned int *)v94;
  if ( v5 )
  {
    v9 = a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = MmUserProbeAddress;
    }
    v94[0] = *(_OWORD *)v9;
    v94[1] = *(_OWORD *)(v9 + 16);
    v94[2] = *(_OWORD *)(v9 + 32);
    v94[3] = *(_OWORD *)(v9 + 48);
    v94[4] = *(_OWORD *)(v9 + 64);
    v94[5] = *(_OWORD *)(v9 + 80);
    *(_QWORD *)&v94[6] = *(_QWORD *)(v9 + 96);
  }
  else
  {
    v8 = (unsigned int *)a1;
  }
  v89 = v8;
  v77 = *((_QWORD *)v8 + 9);
  v78 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v75, *v8, (struct _KTHREAD **)Current, &v78);
  v10 = v78;
  v91 = (_EX_RUNDOWN_REF *)v78;
  if ( !v78 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, *v8, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_68;
  }
  if ( !v8[16] && !v8[12] )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v78, -1073741811LL);
LABEL_68:
    v45 = v75;
    if ( v75 )
    {
      goto LABEL_149;
    }
    return v15;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88,
    v78);
  v11 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL);
  v84 = (struct DXGADAPTER *)v11;
  _InterlockedAdd64((volatile signed __int64 *)(v11 + 24), 1uLL);
  v83 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v11 + 136), 0);
  _InterlockedAdd((volatile signed __int32 *)(v11 + 152), 1u);
  v85 = 1;
  v12 = v78;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v99, (__int64)v78, 2, v13, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v12, v14);
LABEL_146:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
    goto LABEL_147;
  }
  if ( !v86 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v12, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: No NT Object or global handle specified. Returning 0x%I64x",
      (__int64)v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_146;
  }
  v16 = *(_QWORD *)(v86 + 16);
  if ( !v16 )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v12, v86, -1073741811LL);
    goto LABEL_146;
  }
  v17 = *(_DWORD *)(v16 + 12);
  if ( (v17 & 0x1000) == 0 || v79 )
  {
    v82 = 0LL;
    if ( (v17 & 0x10) != 0 )
    {
      v15 = -1073741823;
      WdLogSingleEntry2(4LL, v16, -1073741823LL);
      `OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v82);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88);
      if ( v75 )
      {
        v46 = _InterlockedExchangeAdd64((volatile signed __int64 *)v75 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
        goto LABEL_150;
      }
      return v15;
    }
    DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v93, Current);
    if ( v18 )
    {
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v99);
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v93, 1u);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
      v47 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v99, 0LL);
      v15 = v47;
      if ( v47 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v12, v47);
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
        `OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v82);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
        if ( !v85 )
        {
LABEL_148:
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88);
          v45 = v75;
          if ( v75 )
          {
LABEL_149:
            v46 = _InterlockedExchangeAdd64((volatile signed __int64 *)v45 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_150:
            if ( v46 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v75 + 2), v75);
            }
          }
          return v15;
        }
LABEL_147:
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
        goto LABEL_148;
      }
    }
    v19 = 80LL * v8[4];
    StandardAllocation = v19 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v19 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v12, StandardAllocation);
    }
    else
    {
      v21 = 80LL * v8[4];
      if ( !is_mul_ok(v8[4], 0x50uLL) )
      {
        v21 = -1LL;
      }
      v90 = operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v90 )
      {
        v22 = v8[16];
        if ( v22 )
        {
          v23 = operator new[](v22, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          v76 = v23;
          if ( !v23 )
          {
            v48 = v8[16];
            goto LABEL_92;
          }
        }
        else
        {
          v23 = v76;
        }
        if ( v8[12] )
        {
          v80 = operator new[](v8[12], 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          if ( !v80 )
          {
            v48 = v8[12];
            goto LABEL_92;
          }
        }
        v24 = v8[8];
        if ( !v24 )
        {
          v25 = Src;
          goto LABEL_23;
        }
        v25 = operator new[](v24, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
        Src = v25;
        if ( v25 )
        {
LABEL_23:
          if ( (*((_BYTE *)v12 + 1901) & 1) != 0
            || (Count = v91[2].Count, *(_QWORD *)(v16 + 80) == Count)
            && ((v27 = *((_QWORD *)v12 + 235)) == 0
             || *(_QWORD *)(v27 + 2928)
             || (v61 = *(_QWORD *)(v16 + 96)) == 0
             || v61 == v27) )
          {
            if ( v74 )
            {
              *((_QWORD *)v8 + 9) = v23;
              *((_QWORD *)v8 + 7) = v80;
              *((_QWORD *)v8 + 5) = v25;
              *((_QWORD *)v8 + 3) = v90;
            }
            StandardAllocation = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
                                   v12,
                                   (__int64)v8,
                                   0,
                                   v86,
                                   0,
                                   (struct COREDEVICEACCESS *)v99,
                                   v79,
                                   0LL,
                                   0LL,
                                   0LL);
            if ( StandardAllocation >= 0 )
            {
              v73 = 1;
              v28 = v76;
              goto LABEL_31;
            }
            WdLogSingleEntry1(3LL, 11514LL);
LABEL_136:
            v28 = v76;
            goto LABEL_49;
          }
          v62 = *(_DWORD *)(v16 + 12);
          if ( (v62 & 0x20) == 0 )
          {
            StandardAllocation = -1073741811;
            WdLogSingleEntry3(3LL, (__int64)v12, v86, -1073741811LL);
            goto LABEL_136;
          }
          if ( *(_DWORD *)(v16 + 132) != v8[4] )
          {
            v49 = *(unsigned int *)(v16 + 132);
            v50 = v8[4];
LABEL_94:
            WdLogSingleEntry4(3LL, (__int64)v12, v50, v49, -1073741811LL);
LABEL_95:
            StandardAllocation = -1073741811;
            goto LABEL_96;
          }
          v63 = v8[8];
          v64 = *(_DWORD *)(v16 + 112);
          v79 = v64;
          if ( v63 != v64 )
          {
            v49 = v64;
            v50 = v63;
            goto LABEL_94;
          }
          v65 = *(_DWORD *)(v16 + 216);
          if ( !v65 && *(_DWORD *)(*(_QWORD *)(Count + 16) + 2096LL) < 0x5000u )
          {
            WdLogSingleEntry2(3LL, (__int64)v12, -1073741811LL);
            goto LABEL_95;
          }
          v98 = 0LL;
          v97[2] = v65;
          v97[0] = *(_DWORD *)(v16 + 208);
          v97[1] = *(_DWORD *)(v16 + 212);
          v97[3] = 7;
          memset(v96, 0, 0x1A8uLL);
          v66 = v96[0] & 0xFFFFBEFF | (4 * (v62 & 0x40 | (32 * (v62 & 0x80)))) | 0x41;
          HIDWORD(v96[0]) = *v8;
          LODWORD(v96[2]) = 4;
          v96[3] = v97;
          v96[39] = *(_QWORD *)(v16 + 104);
          LODWORD(v96[40]) = v79;
          v67 = *(_QWORD *)(v16 + 192);
          if ( (v62 & 0x200) != 0 )
          {
            v96[42] = *(_QWORD *)(v16 + 192);
          }
          else
          {
            v96[41] = *(_QWORD *)(v16 + 192);
          }
          v96[43] = *(_QWORD *)(v16 + 224);
          LODWORD(v96[6]) = *(_DWORD *)(v16 + 232);
          v96[44] = v80;
          LODWORD(v96[45]) = v8[12];
          v96[46] = v23;
          LODWORD(v96[47]) = v8[16];
          LODWORD(v96[0]) = v66 ^ (v66 ^ (v62 << 7)) & 0x400 | 0x200;
          v96[52] = *(_QWORD *)(v16 + 184);
          if ( (v62 & 0x200) != 0 )
          {
            v96[42] = v67;
          }
          else
          {
            if ( (v62 & 0x400) == 0 )
            {
              goto LABEL_133;
            }
            v96[41] = v67;
          }
          v69 = *(_DWORD *)(v16 + 204);
          v68 = v66 ^ (v66 ^ (v62 << 7)) & 0x400 | 0x200;
          LODWORD(v96[0]) = v68 ^ ((unsigned __int8)v68 ^ (unsigned __int8)(v62 >> 7)) & 0x10;
          LODWORD(v96[49]) = v69;
LABEL_133:
          StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                 v12,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v96,
                                 (struct COREDEVICEACCESS *)v99);
          if ( StandardAllocation >= 0 )
          {
            v73 = 1;
            *(_QWORD *)(*(_QWORD *)DXGPROCESS::GetResourceSafe((__int64)v92, (DXGRESOURCEREFERENCE *)&v91, v96[1])
                      + 128LL) = v16;
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v91);
            memmove(Src, *(const void **)(v16 + 104), v8[8]);
            v8[20] = v96[1];
            v70 = v90;
            *(_DWORD *)v90 = HIDWORD(v96[6]);
            v70[4] = v8[16];
            v28 = v76;
            *((_QWORD *)v70 + 1) = v76;
            *((_QWORD *)v8 + 3) = v70;
            *((_QWORD *)v8 + 5) = Src;
            *((_QWORD *)v8 + 7) = v80;
            *((_QWORD *)v8 + 9) = v28;
LABEL_31:
            if ( v74 )
            {
              v29 = (_QWORD *)v87;
              v30 = (_DWORD *)(v87 + 80);
              if ( v87 + 80 >= MmUserProbeAddress )
              {
                v30 = (_DWORD *)MmUserProbeAddress;
              }
              *v30 = v8[20];
              v31 = v29 + 8;
              if ( (unsigned __int64)(v29 + 8) >= MmUserProbeAddress )
              {
                v31 = (_DWORD *)MmUserProbeAddress;
              }
              *v31 = v8[16];
              for ( i = 0; i < v8[4]; ++i )
              {
                v39 = 80LL * i;
                v40 = v89;
                v86 = v77 + *(_DWORD *)(*((_QWORD *)v89 + 3) + v39 + 8) - v8[18];
                v41 = v39 + v29[3];
                v42 = (_DWORD *)v41;
                if ( v41 >= MmUserProbeAddress )
                {
                  v42 = (_DWORD *)MmUserProbeAddress;
                }
                *v42 = *(_DWORD *)(v39 + *((_QWORD *)v89 + 3));
                v43 = (_DWORD *)(v41 + 16);
                if ( v41 + 16 >= MmUserProbeAddress )
                {
                  v43 = (_DWORD *)MmUserProbeAddress;
                }
                *v43 = *(_DWORD *)(*((_QWORD *)v40 + 3) + v39 + 16);
                v44 = (_QWORD *)(v41 + 8);
                if ( v41 + 8 >= MmUserProbeAddress )
                {
                  v44 = (_QWORD *)MmUserProbeAddress;
                }
                *v44 = v86;
                v12 = v78;
                v29 = (_QWORD *)v87;
              }
              if ( v8[8] )
              {
                v33 = (char *)v29[5];
                v34 = v8[8];
                if ( (unsigned __int64)&v33[v34] > MmUserProbeAddress || &v33[v34] <= v33 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v33, Src, v34);
                v12 = v78;
                v29 = (_QWORD *)v87;
              }
              if ( v8[12] )
              {
                v71 = (char *)v29[7];
                v72 = v8[12];
                if ( (unsigned __int64)&v71[v72] > MmUserProbeAddress || &v71[v72] <= v71 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v71, v80, v72);
                v12 = v78;
              }
              if ( v8[16] )
              {
                v35 = *(char **)(v87 + 72);
                v36 = v8[16];
                if ( (unsigned __int64)&v35[v36] > MmUserProbeAddress || &v35[v36] <= v35 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v35, v28, v36);
                v12 = v78;
              }
            }
LABEL_49:
            if ( StandardAllocation >= 0 )
            {
              goto LABEL_50;
            }
LABEL_97:
            if ( !v73 )
            {
              goto LABEL_50;
            }
            v51 = v92;
            DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v95, v92);
            v52 = v89;
            v53 = (v89[20] >> 6) & 0xFFFFFF;
            if ( v53 < *((_DWORD *)v51 + 74) )
            {
              v54 = *((_QWORD *)v51 + 35);
              if ( ((v89[20] >> 25) & 0x60) == (*(_BYTE *)(v54 + 16LL * v53 + 8) & 0x60)
                && (*(_DWORD *)(v54 + 16LL * v53 + 8) & 0x2000) == 0 )
              {
                v55 = *(_DWORD *)(v54 + 16LL * v53 + 8) & 0x1F;
                if ( v55 )
                {
                  if ( v55 == 4 )
                  {
                    v56 = *(struct DXGRESOURCE **)(v54 + 16LL * v53);
LABEL_105:
                    if ( v56 )
                    {
                      v57 = v52[20];
                      v58 = (v57 >> 6) & 0xFFFFFF;
                      if ( (unsigned int)v58 < *((_DWORD *)v51 + 74) )
                      {
                        v59 = *((_QWORD *)v51 + 35);
                        v60 = *(_DWORD *)(v59 + 16 * v58 + 8);
                        if ( ((v57 >> 25) & 0x60) == (*(_BYTE *)(v59 + 16 * v58 + 8) & 0x60)
                          && (v60 & 0x2000) == 0
                          && (v60 & 0x1F) != 0 )
                        {
                          *(_DWORD *)(v59 + 16LL * ((v57 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                        }
                      }
                    }
                    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v95);
                    DXGDEVICE::DestroyAllocationInternal(
                      v12,
                      0,
                      0LL,
                      v56,
                      0LL,
                      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
LABEL_50:
                    operator delete(v28);
                    operator delete(v80);
                    operator delete(v90);
                    operator delete(Src);
                    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
                    if ( v82 && _InterlockedExchangeAdd((volatile signed __int32 *)v82 + 17, 0xFFFFFFFF) == 1 )
                    {
                      DXGSHAREDRESOURCE::Destroy(v82, 0LL, 0);
                    }
                    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
                    if ( v85 )
                    {
                      v37 = (unsigned __int64 *)((char *)v84 + 136);
                      _InterlockedAdd((volatile signed __int32 *)v84 + 38, 0xFFFFFFFF);
                      ExReleasePushLockSharedEx(v37, 0);
                      KeLeaveCriticalRegion();
                      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v84 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                      {
                        DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v84 + 2), v84);
                      }
                    }
                    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88);
                    if ( !v75 )
                    {
                      return (unsigned int)StandardAllocation;
                    }
                    goto LABEL_55;
                  }
                  WdLogSingleEntry1(2LL, 316LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Handle type mismatch",
                    316LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v52 = v89;
                }
              }
            }
            v56 = 0LL;
            goto LABEL_105;
          }
          goto LABEL_136;
        }
        v48 = v8[8];
LABEL_92:
        StandardAllocation = -1073741801;
        WdLogSingleEntry3(3LL, (__int64)v12, v48, -1073741801LL);
LABEL_96:
        v28 = v76;
        goto LABEL_97;
      }
      StandardAllocation = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v12, v8[4], -1073741801LL);
    }
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v93);
    `OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE((volatile signed __int32 **)&v82);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
    if ( v85 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88);
    if ( !v75 )
    {
      return (unsigned int)StandardAllocation;
    }
LABEL_55:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v75 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v75 + 2), v75);
    }
    return (unsigned int)StandardAllocation;
  }
  WdLogSingleEntry1(3LL, v86);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v99);
  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v83);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v88);
  if ( v75 && _InterlockedExchangeAdd64((volatile signed __int64 *)v75 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v75 + 2), v75);
  }
  return 3221225506LL;
}
