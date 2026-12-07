/*
 * XREFs of ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateAllocation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // si
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r14
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  const wchar_t *v9; // r9
  unsigned int v10; // edx
  __int64 v11; // r9
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ebx
  unsigned int v17; // edx
  unsigned int v18; // edi
  unsigned int v19; // r11d
  SIZE_T v20; // rax
  SIZE_T v21; // rax
  _DWORD *v22; // r12
  unsigned int v23; // r13d
  UINT v24; // ecx
  unsigned int v25; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v26; // ecx
  char *pAllocationInfo; // r8
  void *v28; // rax
  UINT v29; // r9d
  unsigned int v30; // edi
  __int64 v31; // rdx
  int v32; // eax
  UINT v33; // ecx
  int v34; // eax
  char Flags; // al
  unsigned int v36; // r13d
  unsigned __int64 *v37; // rdx
  unsigned int v38; // ebx
  unsigned int v39; // eax
  __int64 v40; // r8
  int v41; // ecx
  _EX_RUNDOWN_REF *v42; // rdx
  unsigned __int64 *v43; // rax
  _EX_RUNDOWN_REF *v44; // r8
  __int64 v45; // rdi
  int v46; // edx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  int v50; // edx
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  int v54; // edx
  int v55; // ecx
  int v56; // edx
  int v57; // ecx
  D3DDDI_ALLOCATIONINFO *v58; // rdx
  __int64 v59; // rcx
  char *v60; // rbx
  __int64 v61; // r8
  char v62; // cl
  struct DXGDEVICE *Count; // rbx
  __int64 v64; // r9
  __int64 v65; // rdi
  int v66; // eax
  __int64 v67; // rbx
  __int64 v68; // rbx
  _EX_RUNDOWN_REF *v70; // [rsp+58h] [rbp-B0h] BYREF
  void *v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+68h] [rbp-A0h]
  __int64 v73; // [rsp+70h] [rbp-98h] BYREF
  __int64 v74; // [rsp+78h] [rbp-90h]
  void *v75; // [rsp+80h] [rbp-88h]
  struct DXGPROCESS *v76; // [rsp+88h] [rbp-80h]
  __int64 v77; // [rsp+90h] [rbp-78h] BYREF
  __int64 v78; // [rsp+98h] [rbp-70h] BYREF
  PULONG_PTR PushLock; // [rsp+A0h] [rbp-68h]
  void *v80; // [rsp+A8h] [rbp-60h]
  struct _D3DKMT_CREATEALLOCATION v81; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v82; // [rsp+108h] [rbp+0h]
  __int64 v83; // [rsp+110h] [rbp+8h]
  __int64 v84; // [rsp+118h] [rbp+10h] BYREF
  struct DXGADAPTER_VMBUS_PACKET *v85; // [rsp+120h] [rbp+18h]
  _BYTE v86[16]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v87[8]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v88[64]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v89[88]; // [rsp+180h] [rbp+78h] BYREF

  v85 = a1;
  v2 = 0;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>((__int64)a1);
  if ( v5 )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    v7 = *(unsigned int *)(v5 + 40);
    v76 = Current;
    v83 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
    LODWORD(v72) = *((_DWORD *)a1 + 38);
    if ( !(_DWORD)v7 )
    {
      v8 = 1296LL;
      WdLogSingleEntry1(2LL, 1296LL);
      goto LABEL_82;
    }
    if ( (*(_DWORD *)(v5 + 44) & 0x1000) != 0 )
    {
      v8 = 1302LL;
      WdLogSingleEntry1(2LL, 1302LL);
      v9 = L"OpenCrossAdapter is not supported";
      goto LABEL_83;
    }
    v10 = 12 * v7;
    if ( 12 * v7 > 0xFFFFFFFF )
    {
      v8 = 1309LL;
      WdLogSingleEntry1(2LL, 1309LL);
    }
    else
    {
      v11 = *((unsigned int *)a1 + 36);
      if ( v11 - 64 < (unsigned __int64)v10 )
      {
        v8 = 1315LL;
        WdLogSingleEntry1(2LL, 1315LL);
        goto LABEL_82;
      }
      v12 = v10 + 64;
      v13 = *(_DWORD *)(v5 + 32);
      LODWORD(v73) = v12;
      if ( (unsigned int)v11 - v12 < v13 )
      {
        v8 = 1321LL;
        WdLogSingleEntry1(2LL, 1321LL);
        goto LABEL_82;
      }
      v14 = v13 + v12;
      v15 = *(_DWORD *)(v5 + 36);
      LODWORD(v71) = v14;
      if ( (unsigned int)v11 - v14 < v15 )
      {
        v8 = 1327LL;
        WdLogSingleEntry1(2LL, 1327LL);
        goto LABEL_82;
      }
      v16 = v15 + v14;
      v17 = 0;
      v18 = v16;
      while ( 1 )
      {
        v19 = *(_DWORD *)(v5 + 12LL * v17 + 68);
        if ( (unsigned int)v11 - v18 < v19 )
        {
          break;
        }
        v18 += v19;
        if ( ++v17 >= (unsigned int)v7 )
        {
          v20 = 96 * v7;
          if ( !is_mul_ok(v7, 0x60uLL) )
          {
            v20 = -1LL;
          }
          v80 = operator new[](v20, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !v80 )
          {
            v8 = 1349LL;
            WdLogSingleEntry1(2LL, 1349LL);
            v9 = L"Failed to allocate pAllocationInfo";
            goto LABEL_83;
          }
          v21 = 8LL * *(unsigned int *)(v5 + 40);
          v22 = 0LL;
          if ( !is_mul_ok(*(unsigned int *)(v5 + 40), 8uLL) )
          {
            v21 = -1LL;
          }
          v75 = operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
          if ( !v75 )
          {
            WdLogSingleEntry1(6LL, 1357LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to allocate pAllocationSizes",
              1357LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_80;
          }
          LODWORD(v70) = 72 * *(_DWORD *)(v5 + 40) + 16;
          v23 = v18 + (_DWORD)v70 - v16;
          LODWORD(v74) = v23;
          v22 = operator new[](v23, 0x4B677844u, POOL_FLAG_NON_PAGED);
          if ( !v22 )
          {
            WdLogSingleEntry1(2LL, 1367LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to allocate pOutput",
              1367LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_80;
          }
          memset(&v81, 0, sizeof(v81));
          v24 = *(_DWORD *)(v5 + 32);
          v81.hDevice = *(_DWORD *)(v5 + 24);
          v81.hResource = *(_DWORD *)(v5 + 28);
          if ( v24 )
          {
            v81.PrivateRuntimeDataSize = v24;
            v81.pPrivateRuntimeData = (const void *)(v5 + (unsigned int)v73);
          }
          v25 = *(_DWORD *)(v5 + 36);
          if ( v25 )
          {
            v81.PrivateDriverDataSize = *(_DWORD *)(v5 + 36);
            v81.pStandardAllocation = (D3DKMT_CREATESTANDARDALLOCATION *)(v5 + (unsigned int)v71);
          }
          v26 = *(D3DKMT_CREATEALLOCATIONFLAGS *)(v5 + 44);
          pAllocationInfo = (char *)v80;
          v28 = *(void **)(v5 + 48);
          v29 = *(_DWORD *)(v5 + 40);
          v81.pAllocationInfo = (D3DDDI_ALLOCATIONINFO *)v80;
          v81.hPrivateRuntimeResourceHandle = v28;
          v81.NumAllocations = v29;
          v81.Flags = v26;
          if ( (*(_DWORD *)&v26 & 0x10000) != 0 )
          {
            if ( v25 < 0x18 )
            {
              WdLogSingleEntry1(2LL, 1394LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Standard allocation does not have valid data",
                1394LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_80;
            }
            v81.PrivateDriverDataSize = 0;
          }
          v30 = 0;
          if ( v29 )
          {
            while ( 1 )
            {
              v31 = 96LL * v30;
              v32 = *(_DWORD *)(v5 + 44);
              v33 = *(_DWORD *)(v5 + 12LL * v30 + 68);
              LODWORD(v71) = v33;
              if ( (v32 & 0x20) != 0 )
              {
                *(_QWORD *)&pAllocationInfo[v31 + 8] = 4096LL;
                pAllocationInfo = (char *)v81.pAllocationInfo;
              }
              *(_DWORD *)&pAllocationInfo[v31 + 32] = *(_DWORD *)(v5 + 12LL * v30 + 64);
              *(UINT *)((char *)&v81.pAllocationInfo->PrivateDriverDataSize + v31) = v33;
              if ( v33 )
              {
                *(void **)((char *)&v81.pAllocationInfo->pPrivateDriverData + v31) = (void *)(v5 + v16);
              }
              if ( (unsigned int)v72 >= 0x1E && (*(_BYTE *)(v5 + 56) & 2) != 0 )
              {
                if ( (*(UINT *)((_BYTE *)&v81.pAllocationInfo->Flags.Value + v31) & 1) == 0 || *(_DWORD *)(v5 + 40) != 1 )
                {
                  WdLogSingleEntry1(2LL, 1420LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"bVidPnSourceIsActuallyHostVidPnTarget must be used only with swapchain buffer",
                    1420LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_80;
                }
                if ( (int)DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(
                            *(unsigned int *)(v5 + 24),
                            *(unsigned int *)(v5 + 12LL * v30 + 72),
                            (unsigned int *)((char *)&v81.pAllocationInfo->VidPnSourceId + v31)) < 0 )
                {
                  WdLogSingleEntry1(2LL, 1429LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Fail to locate VidPnSourceId",
                    1429LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_80;
                }
              }
              else
              {
                *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v81.pAllocationInfo->VidPnSourceId + v31) = *(_DWORD *)(v5 + 12LL * v30 + 72);
              }
              v16 += (unsigned int)v71;
              if ( ++v30 >= *(_DWORD *)(v5 + 40) )
              {
                break;
              }
              pAllocationInfo = (char *)v81.pAllocationInfo;
            }
          }
          v34 = DxgkCreateAllocationInternal(&v81, (struct DXGALLOCATION **)v75, (__int64)pAllocationInfo);
          if ( v34 < 0 )
          {
            v68 = v34;
            WdLogSingleEntry2(2LL, v34, 1547LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to create allocation: 0x%I64x",
              v68,
              1547LL,
              0LL,
              0LL,
              0LL);
          }
          else
          {
            Flags = (char)v81.Flags;
            *v22 = v81.Flags;
            if ( (Flags & 0x40) != 0 )
            {
              if ( v81.hGlobalShare )
              {
                WdLogSingleEntry1(1LL, 1447LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL == Args.hGlobalShare",
                  1447LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              v22[2] = v81.hGlobalShare;
            }
            v22[1] = v81.hResource;
            v71 = (char *)v22 + (unsigned int)v70;
            if ( *(_DWORD *)(v5 + 40) )
            {
              v36 = 0;
              v37 = (unsigned __int64 *)((char *)v76 + 248);
              PushLock = (PULONG_PTR)((char *)v76 + 248);
              while ( 1 )
              {
                v82 = 96LL * v36;
                v38 = *(D3DKMT_HANDLE *)((char *)&v81.pAllocationInfo->hAllocation + v82);
                DXGPUSHLOCK::AcquireShared(v37);
                v39 = (v38 >> 6) & 0xFFFFFF;
                if ( v39 < *((_DWORD *)v76 + 74) )
                {
                  v40 = *((_QWORD *)v76 + 35);
                  if ( ((v38 >> 25) & 0x60) == (*(_BYTE *)(v40 + 16LL * v39 + 8) & 0x60)
                    && (*(_DWORD *)(v40 + 16LL * v39 + 8) & 0x2000) == 0 )
                  {
                    v41 = *(_DWORD *)(v40 + 16LL * v39 + 8) & 0x1F;
                    if ( v41 )
                    {
                      if ( v41 == 5 )
                      {
                        v42 = *(_EX_RUNDOWN_REF **)(v40 + 16LL * v39);
                        goto LABEL_64;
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
                    }
                  }
                }
                v42 = 0LL;
LABEL_64:
                DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v70, v42);
                v43 = PushLock;
                _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 0xFFFFFFFF);
                ExReleasePushLockSharedEx(v43, 0);
                KeLeaveCriticalRegion();
                v44 = v70;
                v45 = 9LL * v36;
                v46 = v22[18 * v36 + 6] ^ ((unsigned __int8)v22[18 * v36 + 6] ^ (unsigned __int8)*(_DWORD *)(v70[6].Count + 4)) & 1;
                v22[2 * v45 + 6] = v46;
                v47 = v46 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v46) & 2;
                v22[2 * v45 + 6] = v47;
                v48 = v47 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v47) & 4;
                v22[2 * v45 + 6] = v48;
                v49 = v48 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v48) & 8;
                v22[2 * v45 + 6] = v49;
                v50 = v49 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v49) & 0x20;
                v22[2 * v45 + 6] = v50;
                v51 = v50 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v50) & 0x800;
                v22[2 * v45 + 6] = v51;
                v52 = v51 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v51) & 0x1000;
                v22[2 * v45 + 6] = v52;
                v53 = v52 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v52) & 0x2000;
                v22[2 * v45 + 6] = v53;
                v54 = v53 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v53) & 0x4000;
                v22[2 * v45 + 6] = v54;
                v55 = v54 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v54) & 0x40000;
                v22[2 * v45 + 6] = v55;
                v56 = v55 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v55) & 0x80000;
                v22[2 * v45 + 6] = v56;
                v57 = v56 ^ (*(_DWORD *)(v44[6].Count + 4) ^ v56) & 0x100000;
                v58 = v81.pAllocationInfo;
                v22[2 * v45 + 6] = v57;
                v59 = v82;
                v22[2 * v45 + 4] = *(D3DKMT_HANDLE *)((char *)&v58->hAllocation + v82);
                v22[2 * v45 + 5] = *(_DWORD *)(v5 + 12LL * v36 + 68);
                *(_QWORD *)&v22[2 * v45 + 8] = *((_QWORD *)v75 + v36);
                memmove(
                  v71,
                  *(const void **)((char *)&v58->pPrivateDriverData + v59),
                  *(unsigned int *)(v5 + 12LL * v36 + 68));
                v60 = (char *)&v22[18 * v36];
                v71 = (char *)v71 + *(unsigned int *)(v5 + 12LL * v36 + 68);
                *((_QWORD *)v60 + 5) = *(_QWORD *)(v70[6].Count + 16);
                ADAPTER_RENDER::DdiDescribeAllocation(
                  *(ADAPTER_RENDER **)(v83 + 2928),
                  (struct _DXGKARG_DESCRIBEALLOCATION *)(v60 + 40),
                  v61);
                *((_QWORD *)v60 + 5) = 0LL;
                v62 = *(_BYTE *)(v5 + 56) & 1;
                if ( (unsigned int)v72 < 0x1E )
                {
                  v62 = *(_BYTE *)(v5 + 56);
                }
                if ( v62 )
                {
                  Count = (struct DXGDEVICE *)v70[1].Count;
                  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
                    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v86,
                    Count);
                  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v87, (__int64)Count, 0, v64, 0);
                  if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v87, 0LL) >= 0
                    && DXGDEVICE::UmdManagesResidency(Count) )
                  {
                    v65 = *((_QWORD *)Count + 2);
                    v73 = 0LL;
                    v78 = 0LL;
                    (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v65 + 760)
                                                                                             + 8LL)
                                                                                 + 976LL))(
                      *((_QWORD *)Count + 99),
                      0LL,
                      &v73,
                      &v78);
                    v77 = 0LL;
                    v84 = 0LL;
                    v66 = (*(__int64 (__fastcall **)(_QWORD, __int64, _EX_RUNDOWN_REF *, __int64, int, __int64 *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v65 + 760) + 8LL) + 768LL))(
                            *(_QWORD *)(v65 + 768),
                            v73,
                            v70 + 3,
                            1LL,
                            3,
                            &v77,
                            &v84);
                    if ( v66 >= 0 )
                    {
                      if ( v66 == 259 )
                      {
                        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int64))(*(_QWORD *)(*(_QWORD *)(v65 + 760)
                                                                                                  + 8LL)
                                                                                      + 984LL))(
                          *(_QWORD *)(v65 + 768),
                          &v78,
                          &v77,
                          1LL);
                      }
                    }
                    else
                    {
                      v67 = v66;
                      WdLogSingleEntry1(2LL, v66);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to make staging allocation resident. Returning 0x%I64x",
                        v67,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                  }
                  COREACCESS::~COREACCESS((COREACCESS *)v89);
                  COREACCESS::~COREACCESS((COREACCESS *)v88);
                  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v86);
                }
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v70);
                v37 = PushLock;
                if ( ++v36 >= *(_DWORD *)(v5 + 40) )
                {
                  v23 = v74;
                  break;
                }
              }
            }
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v85 + 16), v22, v23);
            v2 = 1;
          }
LABEL_80:
          operator delete(v80);
          operator delete(v75);
          operator delete(v22);
          return v2;
        }
      }
      v8 = 1338LL;
      WdLogSingleEntry1(2LL, 1338LL);
    }
LABEL_82:
    v9 = L"Invalid packet size";
LABEL_83:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
  }
  return 0;
}
