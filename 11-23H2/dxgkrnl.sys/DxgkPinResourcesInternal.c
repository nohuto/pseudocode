/*
 * XREFs of ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callers:
 *     NtDxgkPinResources
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1?$PagedPoolArray@VDXGRESOURCEREFERENCE@@$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolArray@VDXGRESOURCEREFERENCE@@$03@@QEAAPEAVDXGRESOURCEREFERENCE@@I@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 *     ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkPinResourcesInternal(struct _D3DKMT_PINRESOURCES *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  char v11; // r12
  struct _D3DKMT_PINRESOURCES *v12; // rax
  __int64 v13; // r13
  __int64 v14; // rdx
  DXGDEVICE *v15; // rdi
  __int64 v16; // rcx
  unsigned int v17; // eax
  DXGPAGINGQUEUE *v18; // rbx
  __int64 v19; // rbx
  DXGPAGINGQUEUE *v20; // rcx
  __int64 v21; // rbx
  struct DXGRESOURCEREFERENCE *v22; // r8
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v27; // eax
  unsigned int v28; // r13d
  unsigned int *v29; // rdx
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  _EX_RUNDOWN_REF *v31; // r8
  unsigned int i; // ecx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  unsigned int v37; // r13d
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // edi
  _QWORD *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  struct DXGDEVICE *v44; // [rsp+50h] [rbp-1B8h] BYREF
  int v45; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-1A8h]
  char v47; // [rsp+68h] [rbp-1A0h]
  struct _D3DKMT_PINRESOURCES *v48; // [rsp+70h] [rbp-198h]
  unsigned int v49; // [rsp+78h] [rbp-190h]
  DXGPAGINGQUEUE *v50; // [rsp+80h] [rbp-188h] BYREF
  unsigned int v51; // [rsp+88h] [rbp-180h]
  unsigned int v52; // [rsp+8Ch] [rbp-17Ch]
  struct DXGPROCESS *v53; // [rsp+90h] [rbp-178h] BYREF
  struct DXGRESOURCEREFERENCE *v54; // [rsp+98h] [rbp-170h]
  unsigned int v55; // [rsp+A0h] [rbp-168h]
  _EX_RUNDOWN_REF **v56; // [rsp+A8h] [rbp-160h]
  _QWORD v57[2]; // [rsp+B0h] [rbp-158h] BYREF
  DXGDEVICE *v58; // [rsp+C0h] [rbp-148h] BYREF
  struct DXGPAGINGQUEUE *v59; // [rsp+C8h] [rbp-140h] BYREF
  struct DXGPAGINGQUEUE *v60; // [rsp+D0h] [rbp-138h]
  unsigned int v61[4]; // [rsp+D8h] [rbp-130h]
  unsigned int v62[4]; // [rsp+E8h] [rbp-120h]
  unsigned int v63; // [rsp+F8h] [rbp-110h]
  _EX_RUNDOWN_REF *v64; // [rsp+100h] [rbp-108h] BYREF
  __int64 v65[5]; // [rsp+108h] [rbp-100h] BYREF
  int v66; // [rsp+130h] [rbp-D8h]
  _BYTE v67[160]; // [rsp+140h] [rbp-C8h] BYREF

  v48 = a1;
  v45 = -1;
  v46 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v47 = 1;
    v45 = 2079;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2079);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v45, 2079);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = (struct _KTHREAD **)Current;
  v53 = Current;
  if ( !Current )
  {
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( !v47 )
    {
      return 3221225485LL;
    }
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_104:
    if ( v10 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v45);
    }
    return 3221225485LL;
  }
  v11 = (*((_DWORD *)Current + 106) & 4) == 0;
  v12 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v12 = (struct _D3DKMT_PINRESOURCES *)MmUserProbeAddress;
  }
  *(_OWORD *)v61 = *(_OWORD *)v12;
  *(_OWORD *)v62 = *((_OWORD *)v12 + 1);
  v58 = 0LL;
  v13 = v61[0];
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v44, v61[0], v7, &v58);
  v15 = v58;
  if ( !v58 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v13, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_13:
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
    goto LABEL_7;
  }
  v55 = v62[0];
  if ( (v62[0] & 1) != 0 )
  {
    if ( v62[1] )
    {
      WdLogSingleEntry1(2LL, 6209LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Pinning DirectFlip resources may not specify a paging queue",
        6209LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_13;
    }
  }
  else
  {
    v16 = *(_QWORD *)(*((_QWORD *)v58 + 2) + 16LL);
    if ( (*(_DWORD *)(v16 + 436) & 0x200) == 0 && !DxgkpIsDrtEnabled(v16, v14) )
    {
      WdLogSingleEntry1(2LL, 6220LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Pinning non-DirectFlip resources can only be done on xbox",
        6220LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_13;
    }
  }
  v57[0] = *(_QWORD *)&v61[2];
  if ( !*(_QWORD *)&v61[2] || (v17 = v61[1], (v49 = v61[1]) == 0) )
  {
    WdLogSingleEntry2(3LL, v13, -1073741811LL);
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( !v47 )
    {
      return 3221225485LL;
    }
    LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_104;
  }
  v60 = 0LL;
  v59 = 0LL;
  v18 = 0LL;
  v50 = 0LL;
  if ( v62[1] )
  {
    DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v50, v62[1], v53, &v59, 1);
    v60 = v59;
    if ( !v59 )
    {
      v19 = v62[1];
      WdLogSingleEntry1(2LL, v62[1]);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hPagingQueue (0x%.8x) specified",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_27;
    }
    if ( *((DXGDEVICE **)v59 + 2) != v15 )
    {
      v21 = v62[1];
      WdLogSingleEntry2(2LL, v13, v62[1]);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Paging queue must belong to the supplied device. hDevice=0x%.8x, hPagingQueue=0x%.8x",
        v13,
        v21,
        0LL,
        0LL,
        0LL);
LABEL_27:
      v20 = v50;
      if ( !v50 )
      {
        goto LABEL_13;
      }
LABEL_28:
      DXGPAGINGQUEUE::ReleaseReference(v20);
      goto LABEL_13;
    }
    v18 = v50;
    v17 = v49;
  }
  v65[0] = 0LL;
  v66 = 0;
  PagedPoolArray<DXGRESOURCEREFERENCE,4>::AllocateElements(v65, v17);
  v22 = (struct DXGRESOURCEREFERENCE *)v65[0];
  v54 = (struct DXGRESOURCEREFERENCE *)v65[0];
  if ( v65[0] )
  {
    v27 = 0;
    v28 = v49;
    while ( 1 )
    {
      v51 = v27;
      if ( v27 >= v28 )
      {
        if ( (*((_BYTE *)v15 + 1901) & 1) != 0 )
        {
          PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v65);
          if ( v18 )
          {
            DXGPAGINGQUEUE::ReleaseReference(v18);
          }
          if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
          if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v45);
          }
          return 0LL;
        }
        else
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57, v15);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v67, (__int64)v15, 2, v35, 0);
          v36 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v67, 0LL);
          v37 = v36;
          if ( v36 >= 0 )
          {
            if ( (v55 & 1) != 0 )
            {
              v40 = DXGDEVICE::PinDirectFlipResources(v15, v49, v54, v11);
            }
            else
            {
              v53 = 0LL;
              v40 = DXGDEVICE::PinResources(v15, v49, v54, v60, (unsigned __int64 *)&v53);
              if ( v40 == 259 )
              {
                v41 = (_QWORD *)((char *)v48 + 24);
                if ( (unsigned __int64)v48 + 24 >= MmUserProbeAddress )
                {
                  v41 = (_QWORD *)MmUserProbeAddress;
                }
                *v41 = v53;
              }
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
            if ( v57[0] )
            {
              DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
            }
            PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v65);
            if ( v18 )
            {
              DXGPAGINGQUEUE::ReleaseReference(v18);
            }
            if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
            if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v45);
            }
            return v40;
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)v15, v36);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
            if ( v57[0] )
            {
              DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
            }
            PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v65);
            if ( v18 )
            {
              DXGPAGINGQUEUE::ReleaseReference(v18);
            }
            if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
            if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v45);
            }
            return v37;
          }
        }
      }
      v29 = (unsigned int *)(v57[0] + 4LL * v27);
      if ( v29 + 1 < v29 || (unsigned __int64)(v29 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v52 = *v29;
      v63 = v52;
      v56 = (_EX_RUNDOWN_REF **)((char *)v22 + 8 * v27);
      ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe((__int64)v53, (DXGRESOURCEREFERENCE *)&v64, v52);
      DXGRESOURCEREFERENCE::MoveAssign(v56, ResourceSafe);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v64);
      v31 = *v56;
      if ( !*v56 || (HIDWORD(v31->Ptr) & 1) == 0 || !v31[7].Count )
      {
        break;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v31[1].Count + 16) + 16LL) != *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL) )
      {
        WdLogSingleEntry3(2LL, (__int64)v15, (__int64)v31, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match resource 0x%p owner, returning 0x%I64x",
          (__int64)v15,
          (__int64)*v56,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_52;
      }
      for ( i = 0; i < v51; ++i )
      {
        if ( *((_EX_RUNDOWN_REF **)v54 + i) == v31 )
        {
          goto LABEL_58;
        }
      }
      v27 = v51 + 1;
      v22 = v54;
    }
LABEL_58:
    WdLogSingleEntry2(3LL, v52, -1073741811LL);
LABEL_52:
    PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v65);
    if ( !v18 )
    {
      goto LABEL_13;
    }
    v20 = v18;
    goto LABEL_28;
  }
  v23 = v49;
  WdLogSingleEntry2(6LL, v49, -1073741801LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate temporary buffer for %d handle, returning 0x%I64x",
    v23,
    -1073741801LL,
    0LL,
    0LL,
    0LL);
  PagedPoolArray<DXGRESOURCEREFERENCE,4>::~PagedPoolArray<DXGRESOURCEREFERENCE,4>((__int64)v65);
  if ( v18 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v18);
  }
  if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
  if ( v47 )
  {
    LOBYTE(v24) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v45);
    }
  }
  return 3221225495LL;
}
