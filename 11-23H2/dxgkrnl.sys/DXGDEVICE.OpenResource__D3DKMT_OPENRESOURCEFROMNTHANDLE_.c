/*
 * XREFs of ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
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

__int64 __fastcall DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
        struct DXGDEVICE *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        UINT a5,
        struct COREDEVICEACCESS *a6,
        char a7,
        struct _EPROCESS *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  unsigned int v10; // r12d
  D3DDDI_ALLOCATIONINFO *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // bl
  struct DXGGLOBAL *Global; // rax
  __int64 v20; // r14
  __int64 v21; // rax
  __int64 v22; // rax
  SIZE_T v23; // rax
  D3DDDI_ALLOCATIONINFO *v24; // r8
  D3DKMT_HANDLE v25; // eax
  D3DKMT_CREATESTANDARDALLOCATION *v26; // r9
  size_t v27; // rdx
  __int64 v28; // rax
  char *v29; // r15
  _QWORD *v30; // rbx
  unsigned int v31; // edx
  unsigned int v32; // ecx
  const void *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  int v38; // ebx
  D3DKMT_HANDLE hResource; // eax
  __int64 v40; // r10
  _DWORD *v41; // r9
  unsigned __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v45; // rax
  const wchar_t *v46; // r9
  bool v47; // zf
  SIZE_T v48; // rax
  unsigned int *v49; // r12
  __int64 v50; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v51; // rcx
  int v52; // eax
  unsigned int v53; // edx
  struct DXGPROCESS *v54; // r14
  unsigned int v55; // eax
  __int64 v56; // r9
  int v57; // ecx
  _EX_RUNDOWN_REF *v58; // rdx
  unsigned int v59; // r12d
  unsigned int v60; // eax
  __int64 v61; // r9
  int v62; // ecx
  _EX_RUNDOWN_REF *v63; // rdx
  _EX_RUNDOWN_REF *v64; // r14
  unsigned int v65; // eax
  ULONG_PTR Count; // r15
  HANDLE CurrentProcessId; // rax
  __int64 v68; // [rsp+28h] [rbp-D8h]
  __int64 v69; // [rsp+30h] [rbp-D0h]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  D3DDDI_ALLOCATIONINFO *v71; // [rsp+80h] [rbp-80h]
  char v72[8]; // [rsp+88h] [rbp-78h] BYREF
  char v73; // [rsp+90h] [rbp-70h]
  unsigned int *v74; // [rsp+98h] [rbp-68h]
  _EX_RUNDOWN_REF *v75; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-58h]
  struct DXGPROCESS *Current; // [rsp+B0h] [rbp-50h]
  _EX_RUNDOWN_REF *v78; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v79; // [rsp+C0h] [rbp-40h]
  struct _D3DKMT_CREATEALLOCATION v80; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v81[80]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v82; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v83; // [rsp+198h] [rbp+98h]

  v82 = a3;
  v10 = 0;
  v14 = 0LL;
  memset(&v80, 0, sizeof(v80));
  v15 = *((_QWORD *)a1 + 2);
  v82 = 0;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v15 + 16)) )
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
  Current = DXGPROCESS::GetCurrent(v17, v16);
  v18 = BYTE1(*((_DWORD *)Current + 106)) & 1;
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v72, (struct DXGGLOBAL *)((char *)Global + 288), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v72);
  if ( a4 )
  {
    v20 = *(_QWORD *)(a4 + 16);
    if ( !v20 )
    {
      v38 = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)a1, a4, -1073741811LL);
      goto LABEL_38;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v20 + 136) - 44LL) & 2) != 0 )
    {
      v45 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL);
      if ( v45 )
      {
        if ( !(*(unsigned int (**)(void))(v45 + 208))() )
        {
          v38 = -1073741790;
          WdLogSingleEntry1(4LL, -1073741790LL);
          goto LABEL_38;
        }
      }
    }
    v21 = *(unsigned int *)(v20 + 132);
    if ( (_DWORD)v21 == *(_DWORD *)(a2 + 16) )
    {
      if ( (*(_DWORD *)(v20 + 12) & 4) == 0 )
      {
        if ( !v18 )
        {
          v22 = *(unsigned int *)(v20 + 112);
          if ( *(_DWORD *)(a2 + 32) != (_DWORD)v22 )
          {
            v38 = -1073741811;
            WdLogSingleEntry4(3LL, (__int64)a1, *(unsigned int *)(a2 + 32), v22, -1073741811LL);
            goto LABEL_38;
          }
          if ( (_DWORD)v22 )
          {
            memmove(*(void **)(a2 + 40), *(const void **)(v20 + 104), (unsigned int)v22);
          }
        }
        v23 = 96LL * *(unsigned int *)(a2 + 16);
        if ( !is_mul_ok(*(unsigned int *)(a2 + 16), 0x60uLL) )
        {
          v23 = -1LL;
        }
        v24 = (D3DDDI_ALLOCATIONINFO *)operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
        v71 = v24;
        if ( v24 )
        {
          v25 = *(_DWORD *)a2;
          v26 = *(D3DKMT_CREATESTANDARDALLOCATION **)(a2 + 56);
          v27 = *(unsigned int *)(a2 + 48);
          v80.NumAllocations = *(_DWORD *)(a2 + 16);
          v80.hDevice = v25;
          v80.pStandardAllocation = v26;
          v80.PrivateDriverDataSize = v27;
          v80.hGlobalShare = 0;
          v80.pAllocationInfo = v24;
          v80.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v80.Flags & 0xFFEFFF7F | (32
                                                                                         * (*(_DWORD *)(v20 + 12) & 0x8000 | (4 * (a7 & 1)))) | 0x41);
          if ( v18 || (v28 = *(unsigned int *)(v20 + 128), (_DWORD)v27 == (_DWORD)v28) )
          {
            if ( (_DWORD)v27 )
            {
              memmove(v26, *(const void **)(v20 + 120), v27);
              v24 = v71;
            }
            v29 = *(char **)(a2 + 72);
            v30 = *(_QWORD **)(v20 + 136);
            if ( *(_DWORD *)(a2 + 16) )
            {
              v31 = 0;
              while ( 1 )
              {
                v32 = *((_DWORD *)v30 - 2);
                if ( v32 + v31 < v31 )
                {
                  break;
                }
                if ( v32 + v31 > *(_DWORD *)(a2 + 64) )
                {
                  WdLogSingleEntry2(3LL, (__int64)a1, -1073741801LL);
                  v38 = -1073741801;
                  goto LABEL_51;
                }
                v33 = (const void *)*(v30 - 2);
                if ( v33 )
                {
                  memmove(v29, v33, v32);
                  v24 = v71;
                }
                v34 = v10++;
                v35 = 96 * v34;
                *(D3DKMT_HANDLE *)((char *)&v24->hAllocation + v35) = 0;
                *(const void **)((char *)&v24->pSystemMem + v35) = 0LL;
                LODWORD(v34) = *((_DWORD *)v30 - 11);
                *(UINT *)((char *)&v24->Flags.Value + v35) = 0;
                *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v24->VidPnSourceId + v35) = ((unsigned int)v34 >> 6) & 0xF;
                LODWORD(v34) = *((_DWORD *)v30 - 11);
                *(void **)((char *)&v24->pPrivateDriverData + v35) = v29;
                *(UINT *)((char *)&v24->Flags.Value + v35) = v34 & 1 | ((((unsigned int)v34 | ((unsigned int)v34 >> 12)) & 2) != 0);
                *(UINT *)((char *)&v24->PrivateDriverDataSize + v35) = *((_DWORD *)v30 - 2);
                v36 = *((unsigned int *)v30 - 2);
                v29 += v36;
                v30 = (_QWORD *)*v30;
                v31 = v36 + v82;
                v82 += v36;
                if ( v10 >= *(_DWORD *)(a2 + 16) )
                {
                  goto LABEL_26;
                }
              }
              v38 = -1073741675;
              WdLogSingleEntry2(3LL, (__int64)a1, -1073741675LL);
LABEL_51:
              v47 = v73 == 0;
LABEL_52:
              if ( !v47 )
              {
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v72);
              }
              goto LABEL_34;
            }
LABEL_26:
            if ( v73 )
            {
              DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v72);
            }
            v37 = DXGDEVICE::CreateAllocation(
                    a1,
                    &v80,
                    0,
                    1,
                    (struct _DXGSHAREDALLOCOBJECT *)a4,
                    0LL,
                    a6,
                    a5,
                    a8,
                    a9,
                    a10,
                    0LL,
                    0LL,
                    0LL,
                    0);
            v38 = v37;
            if ( v37 < 0 )
            {
              WdLogSingleEntry1(3LL, v37);
              goto LABEL_34;
            }
            hResource = v80.hResource;
            if ( !v80.hResource )
            {
              WdLogSingleEntry1(1LL, 7998LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"KMCreateAlloc.hResource != 0",
                7998LL,
                0LL,
                0LL,
                0LL,
                0LL);
              hResource = v80.hResource;
            }
            v40 = 0LL;
            v41 = *(_DWORD **)(a2 + 24);
            *(_DWORD *)(a2 + 64) = v82;
            v42 = *(unsigned int *)(a2 + 16);
            *(_DWORD *)(a2 + 80) = hResource;
            if ( (_DWORD)v42 )
            {
              do
              {
                v43 = 96 * v40;
                v40 = (unsigned int)(v40 + 1);
                *v41 = *(D3DKMT_HANDLE *)((char *)&v80.pAllocationInfo->hAllocation + v43);
                v41 += 20;
                *((_QWORD *)v41 - 9) = *(_QWORD *)(a2 + 72)
                                     + (unsigned int)(*(_DWORD *)((char *)&v80.pAllocationInfo->pPrivateDriverData + v43)
                                                    - *(_DWORD *)(a2 + 72));
                *(v41 - 16) = *(UINT *)((char *)&v80.pAllocationInfo->PrivateDriverDataSize + v43);
                v42 = *(unsigned int *)(a2 + 16);
              }
              while ( (unsigned int)v40 < (unsigned int)v42 );
            }
            if ( (*((_BYTE *)a1 + 1901) & 1) == 0 )
            {
LABEL_34:
              v14 = v71;
              goto LABEL_35;
            }
            v48 = 4 * v42;
            if ( !is_mul_ok(v42, 4uLL) )
            {
              v48 = -1LL;
            }
            v74 = (unsigned int *)operator new[](v48, 0x4B677844u, POOL_FLAG_PAGED);
            v49 = v74;
            if ( !v74 )
            {
              v38 = -1073741801;
              goto LABEL_34;
            }
            v50 = *((_QWORD *)a1 + 2);
            v82 = 0;
            v51 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(v50 + 16) + 4472LL);
            v52 = *(_DWORD *)(v20 + 12) >> 3;
            if ( (*(_DWORD *)(v20 + 12) & 8) != 0 )
            {
              v53 = *(_DWORD *)(a4 + 40);
            }
            else
            {
              v53 = *(_DWORD *)(v20 + 28);
            }
            v54 = Current;
            v38 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenResource(
                    v51,
                    Current,
                    a1,
                    v52 & 1,
                    v53,
                    *(_DWORD *)(a2 + 16),
                    *(_DWORD *)(a2 + 64),
                    &v82,
                    v74);
            if ( v38 < 0 )
            {
              goto LABEL_95;
            }
            DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v81, v54);
            v55 = (*(_DWORD *)(a2 + 80) >> 6) & 0xFFFFFF;
            if ( v55 < *((_DWORD *)v54 + 74) )
            {
              v56 = *((_QWORD *)v54 + 35);
              if ( ((*(_DWORD *)(a2 + 80) >> 25) & 0x60) == (*(_BYTE *)(v56 + 16LL * v55 + 8) & 0x60)
                && (*(_DWORD *)(v56 + 16LL * v55 + 8) & 0x2000) == 0 )
              {
                v57 = *(_DWORD *)(v56 + 16LL * v55 + 8) & 0x1F;
                if ( v57 )
                {
                  if ( v57 == 4 )
                  {
                    v58 = *(_EX_RUNDOWN_REF **)(v56 + 16LL * v55);
                    goto LABEL_71;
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
            v58 = 0LL;
LABEL_71:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v78, v58);
            if ( !v78 )
            {
              WdLogSingleEntry1(3LL, 8044LL);
              v38 = -1073741811;
              goto LABEL_94;
            }
            v59 = 0;
            HIDWORD(v78[2].Ptr) = v82;
            if ( !*(_DWORD *)(a2 + 16) )
            {
              goto LABEL_93;
            }
            while ( 1 )
            {
              v60 = (*(_DWORD *)(*(_QWORD *)(a2 + 24) + 80LL * v59) >> 6) & 0xFFFFFF;
              if ( v60 >= *((_DWORD *)v54 + 74) )
              {
                goto LABEL_81;
              }
              v61 = *((_QWORD *)v54 + 35);
              if ( ((*(_DWORD *)(*(_QWORD *)(a2 + 24) + 80LL * v59) >> 25) & 0x60) != (*(_BYTE *)(v61 + 16LL * v60 + 8) & 0x60) )
              {
                goto LABEL_81;
              }
              if ( (*(_DWORD *)(v61 + 16LL * v60 + 8) & 0x2000) != 0 )
              {
                goto LABEL_81;
              }
              v62 = *(_DWORD *)(v61 + 16LL * v60 + 8) & 0x1F;
              if ( !v62 )
              {
                goto LABEL_81;
              }
              if ( v62 != 5 )
              {
                break;
              }
              v63 = *(_EX_RUNDOWN_REF **)(v61 + 16LL * v60);
LABEL_82:
              DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v75, v63);
              v64 = v75;
              if ( !v75 )
              {
                WdLogSingleEntry1(3LL, 8055LL);
                v38 = -1073741811;
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v75);
LABEL_93:
                v49 = v74;
LABEL_94:
                DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v78);
                DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v81);
LABEL_95:
                operator delete(v49);
                goto LABEL_34;
              }
              v65 = v74[v59];
              LOBYTE(v75[16].Count) |= 4u;
              v47 = bTracingEnabled == 0;
              v83 = v65;
              HIDWORD(v64[2].Ptr) = v65;
              if ( !v47 )
              {
                Count = v64[5].Count;
                if ( Count )
                {
                  v76 = *(_QWORD *)(Count + 48);
                  v82 = *(_DWORD *)(Count + 16);
                }
                else
                {
                  v76 = 0LL;
                  v82 = 0;
                }
                v79 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
                CurrentProcessId = PsGetCurrentProcessId();
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
                {
                  McTemplateK0ppppppppppppq_EtwWriteTransfer(
                    v79,
                    &EventCreateDeviceAllocation,
                    v76,
                    CurrentProcessId,
                    a1,
                    v79,
                    v64);
                }
              }
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v75);
              v54 = Current;
              if ( ++v59 >= *(_DWORD *)(a2 + 16) )
              {
                goto LABEL_93;
              }
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_81:
            v63 = 0LL;
            goto LABEL_82;
          }
          v38 = -1073741811;
          WdLogSingleEntry4(3LL, (__int64)a1, v27, v28, -1073741811LL);
        }
        else
        {
          WdLogSingleEntry3(3LL, (__int64)a1, *(unsigned int *)(a2 + 16), -1073741801LL);
          v38 = -1073741801;
        }
        v47 = v73 == 0;
        goto LABEL_52;
      }
      v38 = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
      v46 = L"Device 0x%I64x: PrivateRuntimeData has been marked as invalid, returning 0x%I64x";
      v70 = 0LL;
      v69 = 0LL;
      v68 = -1073741811LL;
    }
    else
    {
      v38 = -1073741811;
      WdLogSingleEntry4(2LL, (__int64)a1, v21, *(unsigned int *)(a2 + 16), -1073741811LL);
      v46 = L"Device 0x%I64x: Caller specified incorrect number of allocations, should have been 0x%I64x but was 0x%I64x, "
             "returning 0x%I64x";
      v70 = -1073741811LL;
      v69 = *(unsigned int *)(a2 + 16);
      v68 = *(unsigned int *)(v20 + 132);
    }
  }
  else
  {
    v38 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
    v46 = L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x";
    v70 = 0LL;
    v69 = 0LL;
    v68 = -1073741811LL;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v46, (__int64)a1, v68, v69, v70, 0LL);
LABEL_38:
  if ( v73 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v72);
  }
LABEL_35:
  operator delete(v14);
  return (unsigned int)v38;
}
