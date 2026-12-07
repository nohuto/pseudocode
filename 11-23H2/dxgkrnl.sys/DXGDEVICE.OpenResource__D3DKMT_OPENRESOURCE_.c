/*
 * XREFs of ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?VmBusSendOpenResource@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EIIIPEAI2@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
        struct DXGDEVICE *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        UINT a5,
        struct COREDEVICEACCESS *a6,
        unsigned int a7,
        struct _EPROCESS *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  __int64 v11; // r12
  __int64 v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct DXGPROCESS *v17; // rsi
  char v18; // r15
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rsi
  __int64 v21; // rax
  __int64 v22; // rax
  SIZE_T v23; // rax
  D3DDDI_ALLOCATIONINFO *v24; // rax
  __int64 v25; // rcx
  D3DDDI_ALLOCATIONINFO *v26; // r8
  D3DKMT_HANDLE v27; // eax
  D3DKMT_CREATESTANDARDALLOCATION *v28; // r9
  size_t v29; // rdx
  char *v30; // r15
  __int64 v31; // r12
  _QWORD *v32; // rbx
  unsigned int v33; // ecx
  const void *v34; // rdx
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // rax
  unsigned int v39; // r12d
  int v40; // eax
  int v41; // ebx
  D3DKMT_HANDLE hResource; // eax
  unsigned __int64 v43; // rcx
  unsigned int v44; // r10d
  _DWORD *v45; // r9
  __int64 v46; // rax
  int v48; // eax
  __int64 v49; // rbx
  unsigned int v50; // eax
  __int64 v51; // r8
  int v52; // edx
  bool v53; // zf
  __int64 v54; // rax
  const wchar_t *v55; // r9
  __int64 v56; // r8
  SIZE_T v57; // rax
  unsigned int *v58; // r13
  __int64 v59; // rax
  unsigned int v60; // r8d
  unsigned int v61; // r9d
  DXG_GUEST_VIRTUALGPU_VMBUS *v62; // rcx
  int v63; // eax
  unsigned int v64; // edx
  struct DXGPROCESS *v65; // rsi
  unsigned int v66; // eax
  __int64 v67; // r9
  int v68; // ecx
  _EX_RUNDOWN_REF *v69; // rdx
  unsigned int v70; // eax
  __int64 v71; // r9
  int v72; // ecx
  _EX_RUNDOWN_REF *v73; // rdx
  _EX_RUNDOWN_REF *v74; // rsi
  unsigned int v75; // eax
  ULONG_PTR Count; // r15
  HANDLE CurrentProcessId; // rax
  _BYTE v78[8]; // [rsp+80h] [rbp-80h] BYREF
  char v79; // [rsp+88h] [rbp-78h]
  void *v80; // [rsp+90h] [rbp-70h]
  _EX_RUNDOWN_REF *v81; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h]
  unsigned int *v83; // [rsp+A8h] [rbp-58h]
  struct DXGPROCESS *Current; // [rsp+B0h] [rbp-50h]
  _EX_RUNDOWN_REF *v85; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h]
  struct _D3DKMT_CREATEALLOCATION v87; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v88[80]; // [rsp+120h] [rbp+20h] BYREF

  v80 = 0LL;
  v11 = a3;
  memset(&v87, 0, sizeof(v87));
  v13 = *((_QWORD *)a1 + 2);
  v14 = 0;
  a7 = 0;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v13 + 16)) )
  {
    WdLogSingleEntry1(1LL, 7781LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      7781LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v16, v15);
  v17 = Current;
  v18 = BYTE1(*((_DWORD *)Current + 106)) & 1;
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v78);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v78);
  if ( !(_DWORD)v11 )
  {
    v41 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
    v55 = L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x";
    goto LABEL_106;
  }
  if ( !v18 )
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, v11, 2);
    goto LABEL_6;
  }
  v48 = *((_DWORD *)v17 + 106);
  if ( (v48 & 0x100) != 0 )
  {
    v49 = *((_QWORD *)v17 + 76);
  }
  else
  {
    v49 = (unsigned __int64)v17 & -(__int64)((v48 & 0x80u) != 0);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v49 + 248));
  v50 = ((unsigned int)v11 >> 6) & 0xFFFFFF;
  if ( v50 < *(_DWORD *)(v49 + 296) )
  {
    v51 = *(_QWORD *)(v49 + 280);
    if ( (((unsigned int)v11 >> 25) & 0x60) == (*(_BYTE *)(v51 + 16LL * v50 + 8) & 0x60)
      && (*(_DWORD *)(v51 + 16LL * v50 + 8) & 0x2000) == 0 )
    {
      v52 = *(_DWORD *)(v51 + 16LL * v50 + 8) & 0x1F;
      if ( v52 )
      {
        if ( v52 == 2 )
        {
          ObjectA = *(_QWORD *)(v51 + 16LL * v50);
          goto LABEL_46;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  ObjectA = 0LL;
LABEL_46:
  _InterlockedAdd((volatile signed __int32 *)(v49 + 264), 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)(v49 + 248), 0);
  KeLeaveCriticalRegion();
  v14 = a7;
LABEL_6:
  if ( !ObjectA )
  {
    v41 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)a1, v11, -1073741811LL);
LABEL_50:
    v53 = v79 == 0;
    goto LABEL_107;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(ObjectA + 136) - 44LL) & 2) != 0 )
  {
    v54 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL);
    if ( v54 )
    {
      if ( !(*(unsigned int (**)(void))(v54 + 208))() )
      {
        v41 = -1073741790;
        WdLogSingleEntry1(4LL, -1073741790LL);
        goto LABEL_50;
      }
    }
  }
  v21 = *(unsigned int *)(ObjectA + 132);
  if ( (_DWORD)v21 != *(_DWORD *)(a2 + 8) )
  {
    v41 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)a1, v21, *(unsigned int *)(a2 + 8), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller specified incorrect number of allocations, should have been 0x%I64x but was 0x%I64x, returning 0x%I64x",
      (__int64)a1,
      *(unsigned int *)(ObjectA + 132),
      *(unsigned int *)(a2 + 8),
      -1073741811LL,
      0LL);
    goto LABEL_50;
  }
  if ( (*(_DWORD *)(ObjectA + 12) & 4) != 0 )
  {
    v41 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
    v55 = L"Device 0x%I64x: PrivateRuntimeData has been marked as invalid, returning 0x%I64x";
LABEL_106:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v55, (__int64)a1, -1073741811LL, 0LL, 0LL, 0LL);
    v53 = v79 == 0;
LABEL_107:
    if ( !v53 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v78);
    }
    goto LABEL_35;
  }
  if ( !v18 )
  {
    v22 = *(unsigned int *)(ObjectA + 112);
    if ( *(_DWORD *)(a2 + 32) != (_DWORD)v22 )
    {
      v56 = *(unsigned int *)(a2 + 32);
LABEL_58:
      v41 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)a1, v56, v22, -1073741811LL);
      goto LABEL_50;
    }
    if ( (_DWORD)v22 )
    {
      memmove(*(void **)(a2 + 24), *(const void **)(ObjectA + 104), (unsigned int)v22);
    }
  }
  v23 = 96LL * *(unsigned int *)(a2 + 8);
  if ( !is_mul_ok(*(unsigned int *)(a2 + 8), 0x60uLL) )
  {
    v23 = -1LL;
  }
  v24 = (D3DDDI_ALLOCATIONINFO *)operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
  v25 = *(unsigned int *)(a2 + 8);
  v26 = v24;
  v80 = v24;
  if ( !v24 )
  {
    WdLogSingleEntry3(3LL, (__int64)a1, v25, -1073741801LL);
LABEL_61:
    v41 = -1073741801;
    goto LABEL_50;
  }
  v27 = *(_DWORD *)a2;
  v28 = *(D3DKMT_CREATESTANDARDALLOCATION **)(a2 + 40);
  v29 = *(unsigned int *)(a2 + 48);
  v87.NumAllocations = v25;
  v87.hDevice = v27;
  v87.pStandardAllocation = v28;
  v87.PrivateDriverDataSize = v29;
  v87.hGlobalShare = v11;
  v87.pAllocationInfo = v26;
  v87.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v87.Flags & 0xFFEFFF3F | (32
                                                                                 * (*(_DWORD *)(ObjectA + 12) & 0x8000)) | 1);
  if ( !v18 )
  {
    v22 = *(unsigned int *)(ObjectA + 128);
    if ( (_DWORD)v29 != (_DWORD)v22 )
    {
      v56 = v29;
      goto LABEL_58;
    }
  }
  if ( (_DWORD)v29 )
  {
    memmove(v28, *(const void **)(ObjectA + 120), v29);
    v26 = (D3DDDI_ALLOCATIONINFO *)v80;
  }
  v30 = *(char **)(a2 + 56);
  v31 = 0LL;
  v32 = *(_QWORD **)(ObjectA + 136);
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( 1 )
    {
      v33 = *((_DWORD *)v32 - 2);
      if ( v33 + v14 < v14 )
      {
        v41 = -1073741675;
        WdLogSingleEntry2(3LL, (__int64)a1, -1073741675LL);
        goto LABEL_50;
      }
      if ( v33 + v14 > *(_DWORD *)(a2 + 64) )
      {
        break;
      }
      v34 = (const void *)*(v32 - 2);
      if ( v34 )
      {
        memmove(v30, v34, v33);
        v26 = (D3DDDI_ALLOCATIONINFO *)v80;
      }
      v35 = 3 * v31;
      v31 = (unsigned int)(v31 + 1);
      v35 *= 32LL;
      *(D3DKMT_HANDLE *)((char *)&v26->hAllocation + v35) = 0;
      *(const void **)((char *)&v26->pSystemMem + v35) = 0LL;
      v36 = *((_DWORD *)v32 - 11);
      *(UINT *)((char *)&v26->Flags.Value + v35) = 0;
      *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v26->VidPnSourceId + v35) = (v36 >> 6) & 0xF;
      v37 = *((_DWORD *)v32 - 11);
      *(void **)((char *)&v26->pPrivateDriverData + v35) = v30;
      *(UINT *)((char *)&v26->Flags.Value + v35) = v37 & 1 | (((v37 | (v37 >> 12)) & 2) != 0);
      *(UINT *)((char *)&v26->PrivateDriverDataSize + v35) = *((_DWORD *)v32 - 2);
      v38 = *((unsigned int *)v32 - 2);
      v32 = (_QWORD *)*v32;
      v14 += v38;
      v30 += v38;
      if ( (unsigned int)v31 >= *(_DWORD *)(a2 + 8) )
      {
        goto LABEL_27;
      }
    }
    WdLogSingleEntry2(3LL, (__int64)a1, -1073741801LL);
    goto LABEL_61;
  }
LABEL_27:
  v39 = 0;
  if ( v79 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v78);
  }
  v40 = DXGDEVICE::CreateAllocation(a1, &v87, 0, 1, 0LL, 0LL, a6, a5, a8, a9, a10, 0LL, 0LL, 0LL, 0);
  v41 = v40;
  if ( v40 < 0 )
  {
    WdLogSingleEntry1(3LL, v40);
    goto LABEL_35;
  }
  hResource = v87.hResource;
  if ( !v87.hResource )
  {
    WdLogSingleEntry1(1LL, 7998LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"KMCreateAlloc.hResource != 0", 7998LL, 0LL, 0LL, 0LL, 0LL);
    hResource = v87.hResource;
    v39 = 0;
  }
  v43 = *(unsigned int *)(a2 + 8);
  v44 = 0;
  v45 = *(_DWORD **)(a2 + 16);
  *(_DWORD *)(a2 + 64) = v14;
  for ( *(_DWORD *)(a2 + 68) = hResource; v44 < (unsigned int)v43; v43 = *(unsigned int *)(a2 + 8) )
  {
    v46 = v44++;
    *v45 = *(&v87.pAllocationInfo->hAllocation + 24 * v46);
    v45 += 20;
    *((_QWORD *)v45 - 9) = *(_QWORD *)(a2 + 56)
                         + (unsigned int)(*((_DWORD *)&v87.pAllocationInfo->pPrivateDriverData + 24 * v46)
                                        - *(_DWORD *)(a2 + 56));
    *(v45 - 16) = *(&v87.pAllocationInfo->PrivateDriverDataSize + 24 * v46);
  }
  if ( (*((_BYTE *)a1 + 1901) & 1) != 0 )
  {
    v57 = 4 * v43;
    if ( !is_mul_ok(v43, 4uLL) )
    {
      v57 = -1LL;
    }
    v83 = (unsigned int *)operator new[](v57, 0x4B677844u, POOL_FLAG_PAGED);
    v58 = v83;
    if ( !v83 )
    {
      v41 = -1073741801;
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(ObjectA + 12) & 8) != 0 )
    {
      WdLogSingleEntry1(1LL, 8027LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!pSharedResource->m_NtSecuritySharing || pSharedAllocObject",
        8027LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v59 = *((_QWORD *)a1 + 2);
    v60 = *(_DWORD *)(a2 + 64);
    v61 = *(_DWORD *)(a2 + 8);
    a7 = 0;
    v62 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(v59 + 16) + 4472LL);
    v63 = *(_DWORD *)(ObjectA + 12) >> 3;
    if ( (*(_DWORD *)(ObjectA + 12) & 8) != 0 )
    {
      v64 = MEMORY[0x28];
    }
    else
    {
      v64 = *(_DWORD *)(ObjectA + 28);
    }
    v65 = Current;
    v41 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(v62, Current, a1, v63 & 1, v64, v61, v60, &a7, v58);
    if ( v41 < 0 )
    {
LABEL_104:
      operator delete(v58);
      goto LABEL_35;
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v88, v65);
    v66 = (*(_DWORD *)(a2 + 68) >> 6) & 0xFFFFFF;
    if ( v66 < *((_DWORD *)v65 + 74) )
    {
      v67 = *((_QWORD *)v65 + 35);
      if ( ((*(_DWORD *)(a2 + 68) >> 25) & 0x60) == (*(_BYTE *)(v67 + 16LL * v66 + 8) & 0x60)
        && (*(_DWORD *)(v67 + 16LL * v66 + 8) & 0x2000) == 0 )
      {
        v68 = *(_DWORD *)(v67 + 16LL * v66 + 8) & 0x1F;
        if ( v68 )
        {
          if ( v68 == 4 )
          {
            v69 = *(_EX_RUNDOWN_REF **)(v67 + 16LL * v66);
            goto LABEL_80;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v69 = 0LL;
LABEL_80:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v85, v69);
    if ( v85 )
    {
      HIDWORD(v85[2].Ptr) = a7;
      if ( *(_DWORD *)(a2 + 8) )
      {
        while ( 1 )
        {
          v70 = (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 80LL * v39) >> 6) & 0xFFFFFF;
          if ( v70 < *((_DWORD *)v65 + 74)
            && (v71 = *((_QWORD *)v65 + 35),
                ((*(_DWORD *)(*(_QWORD *)(a2 + 16) + 80LL * v39) >> 25) & 0x60) == (*(_BYTE *)(v71 + 16LL * v70 + 8) & 0x60))
            && (*(_DWORD *)(v71 + 16LL * v70 + 8) & 0x2000) == 0
            && (v72 = *(_DWORD *)(v71 + 16LL * v70 + 8) & 0x1F) != 0 )
          {
            if ( v72 == 5 )
            {
              v73 = *(_EX_RUNDOWN_REF **)(v71 + 16LL * v70);
            }
            else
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
              v73 = 0LL;
            }
          }
          else
          {
            v73 = 0LL;
          }
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v81, v73);
          v74 = v81;
          if ( !v81 )
          {
            break;
          }
          v75 = v58[v39];
          LOBYTE(v81[16].Count) |= 4u;
          v53 = bTracingEnabled == 0;
          HIDWORD(v74[2].Ptr) = v75;
          if ( !v53 )
          {
            Count = v74[5].Count;
            if ( Count )
            {
              v82 = *(_QWORD *)(Count + 48);
              a7 = *(_DWORD *)(Count + 16);
            }
            else
            {
              v82 = 0LL;
              a7 = 0;
            }
            v86 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
            CurrentProcessId = PsGetCurrentProcessId();
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
            {
              McTemplateK0ppppppppppppq_EtwWriteTransfer(
                v86,
                &EventCreateDeviceAllocation,
                v82,
                CurrentProcessId,
                a1,
                v86,
                v74);
            }
            v58 = v83;
          }
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v81);
          v65 = Current;
          if ( ++v39 >= *(_DWORD *)(a2 + 8) )
          {
            goto LABEL_103;
          }
        }
        WdLogSingleEntry1(3LL, 8055LL);
        v41 = -1073741811;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v81);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, 8044LL);
      v41 = -1073741811;
    }
LABEL_103:
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v85);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v88);
    goto LABEL_104;
  }
LABEL_35:
  operator delete(v80);
  return (unsigned int)v41;
}
