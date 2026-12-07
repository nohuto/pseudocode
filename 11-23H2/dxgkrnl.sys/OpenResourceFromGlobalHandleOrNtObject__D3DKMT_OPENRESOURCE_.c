/*
 * XREFs of ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 * Callers:
 *     DxgkOpenResource
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_SHARED_RESOURCE_DEREFERENCE@?1???$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>(ULONG64 a1, unsigned int a2)
{
  bool v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int *v8; // r14
  ULONG64 v9; // rax
  struct DXGDEVICE *v10; // r15
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // esi
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rsi
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  char v18; // r8
  unsigned __int64 v19; // rax
  signed int StandardAllocation; // r15d
  SIZE_T v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  PVOID v24; // r8
  struct DXGDEVICE *v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rax
  bool v28; // si
  void *v29; // r12
  _QWORD *v30; // r8
  _DWORD *v31; // rdx
  _DWORD *v32; // rdx
  unsigned int i; // r10d
  char *v34; // rcx
  size_t v35; // r8
  char *v36; // rcx
  size_t v37; // r8
  __int64 v39; // r11
  unsigned int *v40; // rsi
  ULONG64 v41; // r9
  _DWORD *v42; // rdx
  _DWORD *v43; // rdx
  _QWORD *v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // r15
  unsigned int v47; // eax
  __int64 v48; // rsi
  unsigned int v49; // ecx
  int v50; // ecx
  struct DXGDEVICE *v51; // rax
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  struct DXGPROCESS *v56; // rsi
  unsigned int *v57; // r12
  unsigned int v58; // eax
  __int64 v59; // r10
  int v60; // edx
  struct DXGRESOURCE *v61; // r14
  unsigned int v62; // r8d
  __int64 v63; // rax
  __int64 v64; // r9
  int v65; // edx
  __int64 v66; // rcx
  unsigned int v67; // r15d
  unsigned int v68; // eax
  unsigned int v69; // ecx
  int v70; // ecx
  unsigned int v71; // r8d
  __int64 v72; // rdx
  int v73; // ecx
  int v74; // eax
  _DWORD *v75; // rcx
  char *v76; // rcx
  size_t v77; // r8
  char v78; // [rsp+50h] [rbp-3E8h]
  bool v79; // [rsp+51h] [rbp-3E7h]
  struct DXGDEVICE *v80; // [rsp+58h] [rbp-3E0h] BYREF
  struct DXGDEVICE *v81; // [rsp+60h] [rbp-3D8h] BYREF
  __int64 v82; // [rsp+68h] [rbp-3D0h]
  unsigned int v83; // [rsp+70h] [rbp-3C8h]
  char v84[8]; // [rsp+78h] [rbp-3C0h] BYREF
  __int64 v85; // [rsp+80h] [rbp-3B8h]
  char v86; // [rsp+88h] [rbp-3B0h]
  void *v87; // [rsp+90h] [rbp-3A8h]
  void *Src; // [rsp+98h] [rbp-3A0h]
  void *v89; // [rsp+A0h] [rbp-398h]
  volatile signed __int32 *v90; // [rsp+A8h] [rbp-390h] BYREF
  ULONG64 v91; // [rsp+B0h] [rbp-388h]
  struct DXGPROCESS *v92; // [rsp+B8h] [rbp-380h]
  _BYTE v93[16]; // [rsp+C0h] [rbp-378h] BYREF
  void *v94; // [rsp+D0h] [rbp-368h]
  unsigned int *v95; // [rsp+D8h] [rbp-360h]
  _BYTE v96[16]; // [rsp+E0h] [rbp-358h] BYREF
  _EX_RUNDOWN_REF *v97; // [rsp+F0h] [rbp-348h] BYREF
  __int64 v98; // [rsp+F8h] [rbp-340h]
  _BYTE v99[32]; // [rsp+100h] [rbp-338h] BYREF
  _OWORD v100[5]; // [rsp+120h] [rbp-318h] BYREF
  _BYTE v101[32]; // [rsp+170h] [rbp-2C8h] BYREF
  _QWORD v102[54]; // [rsp+190h] [rbp-2A8h] BYREF
  _DWORD v103[4]; // [rsp+340h] [rbp-F8h] BYREF
  __int64 v104; // [rsp+350h] [rbp-E8h]
  __int64 v105[20]; // [rsp+360h] [rbp-D8h] BYREF

  v83 = a2;
  v91 = a1;
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v79 = v4;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v92 = Current;
  v87 = 0LL;
  v89 = 0LL;
  Src = 0LL;
  v78 = 0;
  if ( !Current )
  {
    v13 = -1073741811;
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
    return v13;
  }
  memset(v100, 0, 0x48uLL);
  v8 = (unsigned int *)v100;
  if ( v4 )
  {
    v9 = a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = MmUserProbeAddress;
    }
    v100[0] = *(_OWORD *)v9;
    v100[1] = *(_OWORD *)(v9 + 16);
    v100[2] = *(_OWORD *)(v9 + 32);
    v100[3] = *(_OWORD *)(v9 + 48);
    *(_QWORD *)&v100[4] = *(_QWORD *)(v9 + 64);
  }
  else
  {
    v8 = (unsigned int *)a1;
  }
  v95 = v8;
  v98 = *((_QWORD *)v8 + 7);
  v81 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v80, *v8, (struct _KTHREAD **)Current, &v81);
  v10 = v81;
  if ( !v81 )
  {
    v13 = -1073741811;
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
    goto LABEL_158;
  }
  if ( !v8[16] && !v8[12] )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v81, -1073741811LL);
    goto LABEL_158;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v93,
    v81);
  v85 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL);
  v86 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v105, (__int64)v10, 2, v11, 0);
  v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v105, 0LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v10, v12);
LABEL_155:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v105);
    if ( v86 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v93);
LABEL_158:
    v51 = v80;
    if ( v80 )
    {
LABEL_159:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v80 + 2), v80);
      }
    }
    return v13;
  }
  if ( !a2 )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v10, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: No NT Object or global handle specified. Returning 0x%I64x",
      (__int64)v10,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_155;
  }
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v96);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v96);
  if ( (*((_DWORD *)Current + 106) & 0x100) == 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, a2, 2);
    goto LABEL_12;
  }
  v45 = *((_QWORD *)Current + 76);
  v46 = v45 + 248;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v45 + 248));
  v47 = (a2 >> 6) & 0xFFFFFF;
  if ( v47 >= *(_DWORD *)(v45 + 296) )
  {
    goto LABEL_81;
  }
  v48 = *(_QWORD *)(v45 + 280);
  v49 = *(_DWORD *)(v48 + 16LL * v47 + 8);
  if ( a2 >> 30 != ((v49 >> 5) & 3) )
  {
    goto LABEL_81;
  }
  if ( (v49 & 0x2000) != 0 )
  {
    goto LABEL_81;
  }
  v50 = v49 & 0x1F;
  if ( !v50 )
  {
    goto LABEL_81;
  }
  if ( v50 != 2 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_81:
    ObjectA = 0LL;
    goto LABEL_82;
  }
  ObjectA = *(_QWORD *)(v48 + 16LL * v47);
LABEL_82:
  _InterlockedAdd((volatile signed __int32 *)(v46 + 16), 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)v46, 0);
  KeLeaveCriticalRegion();
  v10 = v81;
LABEL_12:
  if ( !ObjectA )
  {
    v13 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)v10, v83, -1073741811LL);
LABEL_85:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v105);
    if ( v86 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v93);
    v51 = v80;
    if ( !v80 )
    {
      return v13;
    }
    goto LABEL_159;
  }
  _m_prefetchw((const void *)(ObjectA + 68));
  v16 = *(_DWORD *)(ObjectA + 68);
  do
  {
    if ( !v16 )
    {
      v13 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)v81, v83, -1073741811LL, 11201LL);
      goto LABEL_85;
    }
    v17 = v16;
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(ObjectA + 68), v16 + 1, v16);
  }
  while ( v17 != v16 );
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v96);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v96);
  v90 = (volatile signed __int32 *)ObjectA;
  if ( (*(_DWORD *)(ObjectA + 12) & 0x10) == 0 )
  {
    DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v99, v92);
    if ( v18 )
    {
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v105);
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v99, 1u);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
      v52 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v105, 0LL);
      StandardAllocation = v52;
      if ( v52 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v81, v52);
LABEL_55:
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v99);
        `OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE(&v90);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v105);
        if ( v86 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
        }
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v93);
        if ( v80 )
        {
LABEL_58:
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v80 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v80 + 2), v80);
          }
        }
        return (unsigned int)StandardAllocation;
      }
    }
    v19 = 80LL * v8[2];
    StandardAllocation = v19 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v19 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v81, StandardAllocation);
    }
    else
    {
      v21 = 80LL * v8[2];
      if ( !is_mul_ok(v8[2], 0x50uLL) )
      {
        v21 = -1LL;
      }
      v94 = operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v94 )
      {
        v22 = v8[16];
        if ( v22 )
        {
          v89 = operator new[](v22, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          if ( !v89 )
          {
            v53 = v8[16];
            goto LABEL_105;
          }
        }
        if ( v8[12] )
        {
          v87 = operator new[](v8[12], 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          if ( !v87 )
          {
            v53 = v8[12];
LABEL_105:
            StandardAllocation = -1073741801;
            v25 = v81;
            WdLogSingleEntry3(3LL, (__int64)v81, v53, -1073741801LL);
LABEL_109:
            if ( v78 )
            {
              v56 = v92;
              DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v101, v92);
              v57 = v95;
              v58 = (v95[17] >> 6) & 0xFFFFFF;
              if ( v58 < *((_DWORD *)v56 + 74)
                && (v59 = *((_QWORD *)v56 + 35), ((v95[17] >> 25) & 0x60) == (*(_BYTE *)(v59 + 16LL * v58 + 8) & 0x60))
                && (*(_DWORD *)(v59 + 16LL * v58 + 8) & 0x2000) == 0
                && (v60 = *(_DWORD *)(v59 + 16LL * v58 + 8) & 0x1F) != 0 )
              {
                if ( v60 != 4 )
                {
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
                  goto LABEL_116;
                }
                v61 = *(struct DXGRESOURCE **)(v59 + 16LL * v58);
              }
              else
              {
LABEL_116:
                v61 = 0LL;
              }
              if ( v61 )
              {
                v62 = v57[17];
                v63 = (v62 >> 6) & 0xFFFFFF;
                if ( (unsigned int)v63 < *((_DWORD *)v56 + 74) )
                {
                  v64 = *((_QWORD *)v56 + 35);
                  v65 = *(_DWORD *)(v64 + 16 * v63 + 8);
                  if ( ((v62 >> 25) & 0x60) == (*(_BYTE *)(v64 + 16 * v63 + 8) & 0x60)
                    && (v65 & 0x2000) == 0
                    && (v65 & 0x1F) != 0 )
                  {
                    *(_DWORD *)(v64 + 16LL * ((v62 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                  }
                }
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v101);
              DXGDEVICE::DestroyAllocationInternal(
                v25,
                0,
                0LL,
                v61,
                0LL,
                (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
            }
LABEL_54:
            operator delete(v89);
            operator delete(v87);
            operator delete(v94);
            operator delete(Src);
            goto LABEL_55;
          }
        }
        v23 = v8[8];
        if ( v23 )
        {
          v24 = operator new[](v23, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
          Src = v24;
          if ( !v24 )
          {
            v53 = v8[8];
            goto LABEL_105;
          }
        }
        else
        {
          v24 = Src;
        }
        v25 = v81;
        if ( (*((_BYTE *)v81 + 1901) & 1) != 0
          || (v26 = *((_QWORD *)v81 + 2), *(_QWORD *)(ObjectA + 80) == v26)
          && ((v27 = *((_QWORD *)v81 + 235)) == 0
           || *(_QWORD *)(v27 + 2928)
           || (v66 = *(_QWORD *)(ObjectA + 96)) == 0
           || v66 == v27) )
        {
          v28 = v79;
          if ( v79 )
          {
            *((_QWORD *)v8 + 7) = v89;
            *((_QWORD *)v8 + 5) = v87;
            *((_QWORD *)v8 + 3) = v24;
            *((_QWORD *)v8 + 2) = v94;
          }
          StandardAllocation = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                                 v25,
                                 (__int64)v8,
                                 v83,
                                 0LL,
                                 0,
                                 (struct COREDEVICEACCESS *)v105,
                                 0,
                                 0LL,
                                 0LL,
                                 0LL);
          if ( StandardAllocation < 0 )
          {
            WdLogSingleEntry1(3LL, 11514LL);
          }
          else
          {
            v78 = 1;
            v29 = v89;
LABEL_35:
            if ( v28 )
            {
              v30 = (_QWORD *)v91;
              v31 = (_DWORD *)(v91 + 68);
              if ( v91 + 68 >= MmUserProbeAddress )
              {
                v31 = (_DWORD *)MmUserProbeAddress;
              }
              *v31 = v8[17];
              v32 = v30 + 8;
              if ( (unsigned __int64)(v30 + 8) >= MmUserProbeAddress )
              {
                v32 = (_DWORD *)MmUserProbeAddress;
              }
              *v32 = v8[16];
              for ( i = 0; i < v8[2]; ++i )
              {
                v39 = 80LL * i;
                v40 = v95;
                v82 = v98 + *(_DWORD *)(*((_QWORD *)v95 + 2) + v39 + 8) - v8[14];
                v41 = v39 + v30[2];
                v42 = (_DWORD *)v41;
                if ( v41 >= MmUserProbeAddress )
                {
                  v42 = (_DWORD *)MmUserProbeAddress;
                }
                *v42 = *(_DWORD *)(v39 + *((_QWORD *)v95 + 2));
                v43 = (_DWORD *)(v41 + 16);
                if ( v41 + 16 >= MmUserProbeAddress )
                {
                  v43 = (_DWORD *)MmUserProbeAddress;
                }
                *v43 = *(_DWORD *)(*((_QWORD *)v40 + 2) + v39 + 16);
                v44 = (_QWORD *)(v41 + 8);
                if ( v41 + 8 >= MmUserProbeAddress )
                {
                  v44 = (_QWORD *)MmUserProbeAddress;
                }
                *v44 = v82;
                v25 = v81;
                v30 = (_QWORD *)v91;
              }
              if ( v8[8] )
              {
                v34 = (char *)v30[3];
                v35 = v8[8];
                if ( (unsigned __int64)&v34[v35] > MmUserProbeAddress || &v34[v35] <= v34 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v34, Src, v35);
                v25 = v81;
                v30 = (_QWORD *)v91;
              }
              if ( v8[12] )
              {
                v76 = (char *)v30[5];
                v77 = v8[12];
                if ( (unsigned __int64)&v76[v77] > MmUserProbeAddress || &v76[v77] <= v76 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v76, v87, v77);
                v25 = v81;
              }
              if ( v8[16] )
              {
                v36 = *(char **)(v91 + 56);
                v37 = v8[16];
                if ( (unsigned __int64)&v36[v37] > MmUserProbeAddress || &v36[v37] <= v36 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v36, v29, v37);
                v25 = v81;
              }
            }
          }
        }
        else
        {
          v67 = *(_DWORD *)(ObjectA + 12);
          if ( (v67 & 0x20) != 0 )
          {
            if ( *(_DWORD *)(ObjectA + 132) != v8[2] )
            {
              v54 = *(unsigned int *)(ObjectA + 132);
              v55 = v8[2];
              goto LABEL_107;
            }
            v68 = v8[8];
            v69 = *(_DWORD *)(ObjectA + 112);
            v83 = v69;
            if ( v68 != v69 )
            {
              v54 = v69;
              v55 = v68;
LABEL_107:
              WdLogSingleEntry4(3LL, (__int64)v81, v55, v54, -1073741811LL);
LABEL_108:
              StandardAllocation = -1073741811;
              goto LABEL_109;
            }
            v70 = *(_DWORD *)(ObjectA + 216);
            if ( !v70 && *(_DWORD *)(*(_QWORD *)(v26 + 16) + 2096LL) < 0x5000u )
            {
              WdLogSingleEntry2(3LL, (__int64)v81, -1073741811LL);
              goto LABEL_108;
            }
            v104 = 0LL;
            v103[2] = v70;
            v103[0] = *(_DWORD *)(ObjectA + 208);
            v103[1] = *(_DWORD *)(ObjectA + 212);
            v103[3] = 7;
            memset(v102, 0, 0x1A8uLL);
            v71 = v102[0] & 0xFFFFBEFF | (4 * (v67 & 0x40 | (32 * (v67 & 0x80)))) | 0x41;
            HIDWORD(v102[0]) = *v8;
            LODWORD(v102[2]) = 4;
            v102[3] = v103;
            v102[39] = *(_QWORD *)(ObjectA + 104);
            LODWORD(v102[40]) = v83;
            v72 = *(_QWORD *)(ObjectA + 192);
            if ( (v67 & 0x200) != 0 )
            {
              v102[42] = *(_QWORD *)(ObjectA + 192);
            }
            else
            {
              v102[41] = *(_QWORD *)(ObjectA + 192);
            }
            v102[43] = *(_QWORD *)(ObjectA + 224);
            LODWORD(v102[6]) = *(_DWORD *)(ObjectA + 232);
            v102[44] = v87;
            LODWORD(v102[45]) = v8[12];
            v29 = v89;
            v102[46] = v89;
            LODWORD(v102[47]) = v8[16];
            LODWORD(v102[0]) = v71 ^ (v71 ^ (v67 << 7)) & 0x400 | 0x200;
            v102[52] = *(_QWORD *)(ObjectA + 184);
            if ( (v67 & 0x200) != 0 )
            {
              v102[42] = v72;
              goto LABEL_143;
            }
            if ( (v67 & 0x400) != 0 )
            {
              v102[41] = v72;
LABEL_143:
              v74 = *(_DWORD *)(ObjectA + 204);
              v73 = v71 ^ (v71 ^ (v67 << 7)) & 0x400 | 0x200;
              LODWORD(v102[0]) = v73 ^ ((unsigned __int8)v73 ^ (unsigned __int8)(v67 >> 7)) & 0x10;
              LODWORD(v102[49]) = v74;
            }
            StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                   v81,
                                   (struct _D3DKM_CREATESTANDARDALLOCATION *)v102,
                                   (struct COREDEVICEACCESS *)v105);
            if ( StandardAllocation >= 0 )
            {
              v78 = 1;
              *(_QWORD *)(*(_QWORD *)DXGPROCESS::GetResourceSafe((__int64)v92, (DXGRESOURCEREFERENCE *)&v97, v102[1])
                        + 128LL) = ObjectA;
              DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v97);
              memmove(Src, *(const void **)(ObjectA + 104), v8[8]);
              v8[17] = v102[1];
              v75 = v94;
              *(_DWORD *)v94 = HIDWORD(v102[6]);
              v75[4] = v8[16];
              *((_QWORD *)v75 + 1) = v29;
              *((_QWORD *)v8 + 2) = v75;
              *((_QWORD *)v8 + 3) = Src;
              *((_QWORD *)v8 + 5) = v87;
              *((_QWORD *)v8 + 7) = v29;
              v28 = v79;
              goto LABEL_35;
            }
          }
          else
          {
            StandardAllocation = -1073741811;
            WdLogSingleEntry3(3LL, (__int64)v81, 0LL, -1073741811LL);
          }
        }
        if ( StandardAllocation < 0 )
        {
          goto LABEL_109;
        }
        goto LABEL_54;
      }
      StandardAllocation = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v81, v8[2], -1073741801LL);
    }
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v99);
    `OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE(&v90);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v105);
    if ( v86 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v93);
    if ( v80 )
    {
      goto LABEL_58;
    }
    return (unsigned int)StandardAllocation;
  }
  WdLogSingleEntry2(4LL, ObjectA, -1073741823LL);
  `OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>'::`2'::ENSURE_SHARED_RESOURCE_DEREFERENCE::~ENSURE_SHARED_RESOURCE_DEREFERENCE(&v90);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v105);
  if ( v86 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v93);
  if ( v80 && _InterlockedExchangeAdd64((volatile signed __int64 *)v80 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v80 + 2), v80);
  }
  return 3221225473LL;
}
