/*
 * XREFs of ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateGpadlFromBuffer@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAXIPEAI@Z
 *     ?CreateGpadlFromMdl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_MDL@@PEAI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FindMappingFromGuestVidPnSourceId@REMOTEMONITORMAPPING@@QEAAJIPEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateAllocation(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        const struct _D3DKMT_CREATEALLOCATION *a5,
        struct _D3DDDI_ALLOCATIONINFO2 *a6,
        void **a7,
        void *a8,
        void *a9,
        char a10,
        unsigned __int8 a11,
        unsigned __int8 **a12)
{
  UINT PrivateRuntimeDataSize; // eax
  unsigned int v14; // r9d
  unsigned int v15; // esi
  unsigned int v16; // edx
  __int64 NumAllocations; // r8
  unsigned int v18; // eax
  unsigned int v19; // ecx
  int v20; // r15d
  __int64 v21; // rdi
  _DWORD *v23; // rsi
  __int64 v24; // r14
  D3DKMT_CREATEALLOCATIONFLAGS *p_Flags; // r9
  unsigned int *v26; // r8
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // ecx
  size_t v28; // rdx
  unsigned int v29; // ecx
  D3DKMT_CREATEALLOCATIONFLAGS v30; // eax
  unsigned int v31; // ecx
  __int64 v32; // rcx
  unsigned int v33; // esi
  unsigned int v34; // eax
  UINT *v35; // r14
  unsigned int v36; // r12d
  UINT v37; // r15d
  UINT *i; // rsi
  UINT *v39; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v40; // eax
  struct DXGGLOBAL *Global; // rax
  const void *v42; // rdx
  __int64 v43; // rdi
  _DWORD *v44; // r8
  UINT *v45; // rdx
  unsigned int *p_hAllocation; // r15
  UINT j; // edi
  __int64 v48; // rdx
  __int64 v49; // rcx
  _DWORD *v50; // rsi
  _DWORD *v51; // r12
  SIZE_T v52; // r13
  PMDL PagesForMdl; // rax
  struct _MDL *v54; // rdi
  __int64 *v55; // r15
  struct DXGGLOBAL *v56; // rax
  char v57; // r12
  void *v58; // rcx
  NTSTATUS v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdi
  __int64 CurrentProcess; // rsi
  __int64 v64; // rdx
  __int64 v65; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v67; // rdi
  struct DXGGLOBAL *v68; // rax
  _MDL *Mdl; // rdi
  PVOID v70; // rsi
  __int64 v71; // rdi
  __int64 v72; // rdx
  __int64 v73; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v74; // rax
  struct DXGKVMB_COMMAND_BASE *v75; // rdx
  int v76; // ecx
  int v77; // eax
  int v78; // eax
  unsigned int v79; // r13d
  struct _KTHREAD **v80; // rdi
  struct DXGKVMB_COMMAND_BASE *v81; // rcx
  unsigned int v82; // r12d
  __int64 *v83; // rsi
  _QWORD *v84; // rdx
  unsigned int v85; // r15d
  int v86; // eax
  unsigned int k; // ecx
  __int64 v88; // rax
  int v89; // eax
  void *v90; // rsi
  MEMORY_CACHING_TYPE CacheType[2]; // [rsp+20h] [rbp-4A8h]
  char v92; // [rsp+60h] [rbp-468h]
  int v93; // [rsp+64h] [rbp-464h]
  UINT v94; // [rsp+64h] [rbp-464h]
  unsigned int v95[2]; // [rsp+68h] [rbp-460h] BYREF
  PVOID VirtualAddress; // [rsp+70h] [rbp-458h] BYREF
  _DWORD *v97; // [rsp+78h] [rbp-450h]
  struct DXG_VMBUS_CHANNEL_BASE *v98; // [rsp+80h] [rbp-448h]
  struct _D3DDDI_ALLOCATIONINFO2 *v99; // [rsp+88h] [rbp-440h]
  UINT *p_NumAllocations; // [rsp+90h] [rbp-438h]
  _DWORD *v101; // [rsp+98h] [rbp-430h] BYREF
  UINT v102; // [rsp+A0h] [rbp-428h]
  void *v103; // [rsp+A8h] [rbp-420h]
  PVOID Object; // [rsp+B0h] [rbp-418h] BYREF
  void *Src; // [rsp+B8h] [rbp-410h]
  PVOID v106; // [rsp+C0h] [rbp-408h]
  _QWORD *v107; // [rsp+C8h] [rbp-400h]
  void **v108; // [rsp+D0h] [rbp-3F8h]
  void *v109; // [rsp+D8h] [rbp-3F0h]
  _MDL *v110; // [rsp+E0h] [rbp-3E8h] BYREF
  D3DKMT_CREATEALLOCATIONFLAGS *v111; // [rsp+E8h] [rbp-3E0h]
  _DWORD *v112; // [rsp+F0h] [rbp-3D8h]
  unsigned __int8 **v113; // [rsp+F8h] [rbp-3D0h]
  __int64 *v114; // [rsp+100h] [rbp-3C8h]
  DXG_GUEST_VIRTUALGPU_VMBUS *v115; // [rsp+108h] [rbp-3C0h]
  char *v116; // [rsp+110h] [rbp-3B8h]
  struct DXGKVMB_COMMAND_BASE *v117[2]; // [rsp+120h] [rbp-3A8h] BYREF
  unsigned int v118; // [rsp+130h] [rbp-398h]
  struct DXGKVMB_COMMAND_BASE *v119[2]; // [rsp+240h] [rbp-288h] BYREF
  unsigned int v120; // [rsp+250h] [rbp-278h]
  __int128 v121; // [rsp+360h] [rbp-168h] BYREF
  int v122; // [rsp+370h] [rbp-158h]

  v98 = this;
  v115 = this;
  v99 = a6;
  v108 = a7;
  Object = a8;
  Src = a9;
  v113 = a12;
  *a12 = 0LL;
  if ( !a10 || (v92 = 1, (*(_DWORD *)&a5->Flags & 0x10000) != 0) )
  {
    v92 = 0;
  }
  v95[0] = *((_DWORD *)DXGGLOBAL::GetGlobal() + 442);
  PrivateRuntimeDataSize = a5->PrivateRuntimeDataSize;
  v14 = PrivateRuntimeDataSize + a5->PrivateDriverDataSize;
  if ( v14 < PrivateRuntimeDataSize )
  {
    return 2147483653LL;
  }
  v15 = 0;
  v16 = 0;
  p_NumAllocations = &a5->NumAllocations;
  NumAllocations = a5->NumAllocations;
  while ( v16 < (unsigned int)NumAllocations )
  {
    if ( v15 + a6[v16].PrivateDriverDataSize < v15 )
    {
      return 2147483653LL;
    }
    v15 += a6[v16++].PrivateDriverDataSize;
  }
  v18 = v15 + v14;
  if ( v15 + v14 < v14 )
  {
    return 2147483653LL;
  }
  v19 = v18 + 64;
  if ( v18 + 64 < v18 )
  {
    return 2147483653LL;
  }
  if ( (unsigned int)(NumAllocations - 1) > 0x71B || v15 > 0x20000 )
  {
    WdLogSingleEntry2(2LL, v15, NumAllocations);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VM bus message size: 0x%I64x or invalid number of allocations: 0x%I64x",
      v15,
      a5->NumAllocations,
      0LL,
      0LL,
      0LL);
    return 2147483653LL;
  }
  v20 = 12 * NumAllocations;
  if ( (unsigned __int64)(12 * NumAllocations) > 0xFFFFFFFF )
  {
    return 2147483653LL;
  }
  LODWORD(v97) = v20 + v19;
  if ( v20 + v19 < v19 )
  {
    return 2147483653LL;
  }
  v93 = 0;
  v121 = 0LL;
  v122 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v121, v98, v20 + v19, 0LL, 0LL, 0LL);
  v21 = v121;
  if ( !(_QWORD)v121 )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v121);
    return 3221225495LL;
  }
  *(_QWORD *)v121 = 0LL;
  *(_DWORD *)(v21 + 8) = 0;
  *(_BYTE *)(v21 + 12) = 0;
  *(_DWORD *)(v21 + 12) &= 0x1FFu;
  *(_QWORD *)(v21 + 16) = 4LL;
  LODWORD(VirtualAddress) = (v15 + 72 * *p_NumAllocations + 23) & 0xFFFFFFF8;
  v23 = operator new[]((unsigned int)VirtualAddress, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v103 = v23;
  if ( v23 )
  {
    *(_DWORD *)(v21 + 24) = a3;
    *(_DWORD *)(v21 + 8) = a2;
    p_Flags = &a5->Flags;
    v111 = &a5->Flags;
    v26 = (unsigned int *)(v21 + 44);
    v112 = (_DWORD *)(v21 + 44);
    Flags = a5->Flags;
    *(D3DKMT_CREATEALLOCATIONFLAGS *)(v21 + 44) = Flags;
    *(_DWORD *)(v21 + 28) = a4;
    *(_QWORD *)(v21 + 48) = a5->hPrivateRuntimeResourceHandle;
    *(_DWORD *)(v21 + 40) = *p_NumAllocations;
    v28 = a5->PrivateRuntimeDataSize;
    *(_DWORD *)(v21 + 32) = v28;
    *(_DWORD *)(v21 + 36) = a5->PrivateDriverDataSize;
    if ( v95[0] < 0x1E )
    {
      *(_BYTE *)(v21 + 56) = a11;
    }
    else
    {
      *(_QWORD *)(v21 + 56) ^= (*(_DWORD *)(v21 + 56) ^ a11) & 1;
    }
    v29 = *(_DWORD *)&Flags & 0xFFFEFFFF;
    *v26 = v29;
    if ( (*(_DWORD *)p_Flags & 0x20020) != 0 )
    {
      v29 &= 0xFFFFE7FF;
      *v26 = v29;
    }
    else if ( (v29 & 0x1000) != 0 )
    {
      WdLogSingleEntry1(2LL, 9950LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Open cross adapter allocation is not supported",
        9950LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v24) = -1073741811;
      goto LABEL_74;
    }
    v30 = *p_Flags;
    if ( (*(_DWORD *)p_Flags & 8) != 0 )
    {
      LOBYTE(v93) = 1;
      v31 = v29 & 0xFFFFFFF7;
LABEL_32:
      *v26 = v31 | 0x20;
      goto LABEL_33;
    }
    if ( (*(_BYTE *)&v30 & 0x20) != 0 )
    {
      LOBYTE(v93) = 2;
    }
    else if ( (*(_DWORD *)&v30 & 0x20000) != 0 )
    {
      LOBYTE(v93) = 2;
      v31 = v29 & 0xFFFDFFFF;
      goto LABEL_32;
    }
LABEL_33:
    v32 = (unsigned int)(v20 + 64);
    v33 = v32 + a5->PrivateRuntimeDataSize;
    if ( (_DWORD)v28 && Src )
    {
      memmove((void *)(v21 + v32), Src, v28);
    }
    v34 = *(_DWORD *)(v21 + 36);
    if ( v34 && Object )
    {
      memmove((void *)(v21 + v33), Object, v34);
    }
    v35 = (UINT *)(v21 + 64);
    v36 = v33 + *(_DWORD *)(v21 + 36);
    v37 = 0;
    for ( i = (UINT *)&v99->Flags; ; i += 24 )
    {
      v39 = p_NumAllocations;
      if ( v37 >= *p_NumAllocations )
      {
        break;
      }
      v40 = *v111;
      if ( *((_QWORD *)i - 3) )
      {
        if ( (*(_DWORD *)&v40 & 0x20000) == 0 )
        {
          *v112 |= 0x20u;
          LOBYTE(v93) = v93 | 2;
        }
      }
      else if ( (*(_BYTE *)&v40 & 0x20) != 0 )
      {
        LODWORD(v24) = -1073741811;
        WdLogSingleEntry1(2LL, 10036LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"pSysMem pointer is NULL: 0x%I64x",
          10036LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v23 = v103;
        goto LABEL_74;
      }
      *v35 = *i;
      if ( (*i & 1) != 0 && *v39 == 1 && v95[0] >= 0x1E )
      {
        v101 = 0LL;
        v102 = 0;
        Global = DXGGLOBAL::GetGlobal();
        if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestVidPnSourceId(
                    (struct _KTHREAD **)Global + 38104,
                    *(i - 1),
                    (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v101) >= 0
          && v101 == *(_DWORD **)(*((_QWORD *)v98 + 9) + 4572LL) )
        {
          v35[2] = v102;
          *(_QWORD *)(v21 + 56) |= 2uLL;
        }
        else
        {
          v35[2] = 0;
        }
      }
      else
      {
        v35[2] = *(i - 1);
      }
      if ( v36 + *(i - 2) > (unsigned int)v97 )
      {
        WdLogSingleEntry5(0LL, 275LL, 2LL, 0LL, 0LL, 0LL);
      }
      v35[1] = *(i - 2);
      if ( *(i - 2) )
      {
        if ( v92 )
        {
          v42 = v108[v37];
        }
        else
        {
          v42 = (const void *)*((_QWORD *)i - 2);
        }
        if ( v42 )
        {
          memmove((void *)(v21 + v36), v42, *(i - 2));
        }
        v36 += *(i - 2);
      }
      v35 += 3;
      ++v37;
    }
    v43 = (unsigned int)VirtualAddress;
    v95[0] = (unsigned int)VirtualAddress;
    v23 = v103;
    LODWORD(v24) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                     (struct _KTHREAD **)v98,
                     (struct DXGVMBUSMESSAGE *)&v121,
                     (char *)v103,
                     v95);
    if ( (int)v24 >= 0 )
    {
      LODWORD(v24) = -1073741823;
      if ( v95[0] >= (unsigned int)v43 )
      {
        LODWORD(v24) = 0;
        v44 = v23;
        v101 = v23;
        v23[3] = v93;
        v116 = (char *)v23 + v43;
        v45 = p_NumAllocations;
        v109 = &v23[18 * *p_NumAllocations + 4];
        p_hAllocation = &v99->hAllocation;
        for ( j = 0; ; ++j )
        {
          v94 = j;
          Src = p_hAllocation;
          if ( j >= *v45 )
          {
            break;
          }
          v48 = (__int64)*v111;
          if ( ((*v112 & 0x20020) != 0 || (v48 & 8) != 0) && (int)v24 >= 0 )
          {
            v49 = 9LL * j;
            v50 = &v44[18 * j];
            v97 = v50;
            v51 = v50 + 8;
            v107 = v50 + 8;
            v52 = *((_QWORD *)v50 + 4);
            if ( (v48 & 8) != 0 )
            {
              PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v52, MmCached, 4u);
              v54 = PagesForMdl;
              if ( !PagesForMdl )
              {
                LODWORD(v24) = -1073741801;
                WdLogSingleEntry1(6LL, 10137LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262145LL,
                  0xFFFFFFFFLL,
                  L"Failed to allocate memory for protecter allocation",
                  10137LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                break;
              }
              v55 = (__int64 *)(p_hAllocation + 2);
              *v55 = (__int64)PagesForMdl;
              if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1776) & 1) == 0 )
              {
                v56 = DXGGLOBAL::GetGlobal();
                LODWORD(v24) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(
                                 *((struct _KTHREAD ***)v56 + 214),
                                 v54,
                                 v50 + 7);
              }
            }
            else
            {
              VirtualAddress = 0LL;
              v106 = 0LL;
              v57 = 0;
              v55 = (__int64 *)(p_hAllocation + 2);
              v114 = v55;
              if ( (v48 & 0x20000) != 0 )
              {
                v58 = (void *)*v55;
                Object = 0LL;
                v59 = ObReferenceObjectByHandle(v58, 0x20000u, MmSectionObjectType, 1, &Object, 0LL);
                v24 = v59;
                v106 = Object;
                if ( v59 >= 0 )
                {
                  v110 = 0LL;
                  *(_QWORD *)v95 = *v107;
                  v62 = *(_QWORD *)v95;
                  CurrentProcess = PsGetCurrentProcess(v61, v60);
                  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v65, v64);
                  *(_QWORD *)CacheType = v62;
                  v67 = v106;
                  LODWORD(v24) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, MEMORY_CACHING_TYPE *, _MDL **, unsigned int *, int, _DWORD, int))VirtualMemoryInterface
                                  + 3))(
                                   v106,
                                   CurrentProcess,
                                   &VirtualAddress,
                                   0LL,
                                   *(MEMORY_CACHING_TYPE **)CacheType,
                                   &v110,
                                   v95,
                                   2,
                                   0,
                                   4);
                  if ( (int)v24 >= 0 )
                  {
                    v57 = 1;
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, *(__int64 *)v95);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to map allocation view. Size: 0x%I64x",
                      *(__int64 *)v95,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    ObfDereferenceObject(v67);
                  }
                  v50 = v97;
                }
                else
                {
                  WdLogSingleEntry2(2LL, *v55, v59);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x",
                    *v55,
                    v24,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              else
              {
                VirtualAddress = (PVOID)*v55;
              }
              if ( (int)v24 >= 0 )
              {
                if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1776) & 1) != 0 )
                {
                  Mdl = IoAllocateMdl(VirtualAddress, v52, 0, 0, 0LL);
                  v110 = Mdl;
                  if ( Mdl )
                  {
                    v50[6] &= ~0x200000u;
                    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
                    v50[6] |= 0x200000u;
                  }
                  else
                  {
                    LODWORD(v24) = -1073741801;
                    WdLogSingleEntry1(2LL, -1073741801LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to allocate MDL for sysmem: 0x%I64x",
                      -1073741801LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  *v55 = (__int64)Mdl;
                }
                else
                {
                  v68 = DXGGLOBAL::GetGlobal();
                  LODWORD(v24) = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromBuffer(
                                   *((struct _KTHREAD ***)v68 + 214),
                                   VirtualAddress,
                                   v52,
                                   v50 + 7);
                }
              }
              if ( v57 )
              {
                v70 = VirtualAddress;
                v71 = PsGetCurrentProcess(v49, v48);
                v74 = DxgkGetVirtualMemoryInterface(v73, v72);
                (*((void (__fastcall **)(__int64, PVOID))v74 + 4))(v71, v70);
                ObfDereferenceObject(v106);
              }
              v51 = v107;
              v50 = v97;
            }
            if ( (int)v24 >= 0 )
            {
              if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1776) & 1) != 0 )
              {
                v79 = (unsigned int)(*v51 + 4095) >> 12;
                *(_OWORD *)v117 = 0LL;
                v118 = 0;
                v80 = (struct _KTHREAD **)v98;
                DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v117, v98, 0x1EFF0u, 0LL, 0LL, 0LL);
                v81 = v117[0];
                if ( !v117[0] )
                {
                  LODWORD(v24) = -1073741801;
                  WdLogSingleEntry1(2LL, 10278LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to allocate DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES",
                    10278LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v81 = v117[0];
                }
                v82 = 0;
                v83 = (__int64 *)(*v55 + 48);
                while ( v82 < v79 && (int)v24 >= 0 )
                {
                  v84 = (_QWORD *)((char *)v81 + 40);
                  v85 = 15865;
                  if ( v79 - v82 < 0x3DF9 )
                  {
                    v85 = v79 - v82;
                  }
                  v86 = v97[4];
                  *(_QWORD *)v81 = 0LL;
                  *((_DWORD *)v81 + 2) = a2;
                  *((_BYTE *)v81 + 12) = 0;
                  *((_DWORD *)v81 + 3) &= 0x1FFu;
                  *((_QWORD *)v81 + 2) = 66LL;
                  *((_DWORD *)v81 + 6) = a3;
                  *((_DWORD *)v81 + 7) = v86;
                  *((_DWORD *)v81 + 8) = v85;
                  *((_DWORD *)v81 + 9) = v82;
                  for ( k = 0; k < v85; ++k )
                  {
                    v88 = *v83++;
                    *v84++ = v88;
                  }
                  v89 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                          v80,
                          (unsigned __int8 *)v117[1],
                          v117[0],
                          v118);
                  v24 = v89;
                  if ( v89 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v89);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"DXGKVMB_COMMAND_SETEXISTINGSYSMEMPAGES failed: 0x%I64x",
                      v24,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v80 = (struct _KTHREAD **)v98;
                  }
                  v82 += v85;
                  v81 = v117[0];
                }
                DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v117);
              }
              else
              {
                *(_OWORD *)v119 = 0LL;
                v120 = 0;
                DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v119, v98, 0x28u, 0LL, 0LL, 0LL);
                v75 = v119[0];
                v76 = v50[7];
                v77 = v50[4];
                *(_QWORD *)v119[0] = 0LL;
                *((_DWORD *)v75 + 2) = a2;
                *((_BYTE *)v75 + 12) = 0;
                *((_DWORD *)v75 + 3) &= 0x1FFu;
                *((_QWORD *)v75 + 2) = 45LL;
                *((_DWORD *)v75 + 6) = a3;
                *((_DWORD *)v75 + 7) = v77;
                *((_DWORD *)v75 + 8) = v76;
                v78 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                        (struct _KTHREAD **)v98,
                        (unsigned __int8 *)v119[1],
                        v119[0],
                        v120);
                v24 = v78;
                if ( v78 < 0 )
                {
                  WdLogSingleEntry1(2LL, v78);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to set existing sysmem Gpadl: 0x%I64x",
                    v24,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v119);
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, (int)v24);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to allocate existing sysmem Gpadl: 0x%I64x",
                (int)v24,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            j = v94;
            p_hAllocation = &v99->hAllocation;
          }
          v90 = v109;
          if ( (char *)v109 + p_hAllocation[6] > v116 )
          {
            WdLogSingleEntry5(0LL, 275LL, 2LL, 0LL, 0LL, 0LL);
          }
          memmove(v108[j], v90, p_hAllocation[6]);
          v109 = (char *)v109 + p_hAllocation[6];
          p_hAllocation += 24;
          v99 = (struct _D3DDDI_ALLOCATIONINFO2 *)p_hAllocation;
          v44 = v101;
          v45 = p_NumAllocations;
        }
        *v113 = (unsigned __int8 *)v103;
        v23 = 0LL;
      }
    }
    goto LABEL_74;
  }
  LODWORD(v24) = -1073741801;
LABEL_74:
  operator delete(v23);
  if ( (int)v24 < 0 )
  {
    WdLogSingleEntry1(2LL, (int)v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCreateAllocation failed: 0x%I64x",
      (int)v24,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v121);
  return (unsigned int)v24;
}
