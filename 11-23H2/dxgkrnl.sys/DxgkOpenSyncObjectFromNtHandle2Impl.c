/*
 * XREFs of ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 * Callers:
 *     DxgkOpenSyncObjectFromNtHandle2
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 *     DxgkWslOpenSyncObjectFromNtHandle
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@H@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_3021246777__private_IsEnabledDeviceUsage
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenSyncObjectFromNtHandle2Impl(
        struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r13
  ULONG64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  _DWORD *v17; // r13
  struct DXGGLOBAL *Global; // rax
  PVOID v19; // r9
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // ecx
  struct DXGADAPTERSYNCOBJECT *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // r8
  HANDLE v26; // r13
  NTSTATUS v27; // eax
  unsigned __int32 v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGGLOBAL *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  unsigned int v37; // edx
  unsigned __int64 v38; // rbx
  unsigned __int64 *v39; // rcx
  __int64 v40; // r12
  unsigned __int64 *v41; // r15
  __int64 v42; // rax
  __int64 v43; // r8
  unsigned __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // [rsp+60h] [rbp-1D8h]
  unsigned int v48; // [rsp+60h] [rbp-1D8h]
  int v49; // [rsp+60h] [rbp-1D8h]
  struct DXGDEVICE *v51; // [rsp+68h] [rbp-1D0h] BYREF
  int v52; // [rsp+70h] [rbp-1C8h] BYREF
  __int64 v53; // [rsp+78h] [rbp-1C0h]
  char v54; // [rsp+80h] [rbp-1B8h]
  _DWORD *v55; // [rsp+88h] [rbp-1B0h]
  _QWORD v56[2]; // [rsp+90h] [rbp-1A8h] BYREF
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v57[2]; // [rsp+A0h] [rbp-198h]
  struct DXGDEVICE *v58; // [rsp+A8h] [rbp-190h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-188h] BYREF
  struct DXGADAPTERSYNCOBJECT *v60; // [rsp+B8h] [rbp-180h] BYREF
  PVOID v61; // [rsp+C0h] [rbp-178h]
  HANDLE Handle[2]; // [rsp+D0h] [rbp-168h]
  void *v63[2]; // [rsp+E0h] [rbp-158h] BYREF
  unsigned int v64[4]; // [rsp+F0h] [rbp-148h] BYREF
  __int128 v65; // [rsp+100h] [rbp-138h]
  __int128 v66; // [rsp+110h] [rbp-128h]
  UINT64 v67; // [rsp+120h] [rbp-118h]
  PULONG_PTR PushLock; // [rsp+130h] [rbp-108h] BYREF
  char v69; // [rsp+138h] [rbp-100h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+140h] [rbp-F8h] BYREF
  _BYTE v71[8]; // [rsp+148h] [rbp-F0h] BYREF
  char v72; // [rsp+150h] [rbp-E8h]
  PULONG_PTR v73; // [rsp+158h] [rbp-E0h]
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *v74; // [rsp+160h] [rbp-D8h]
  _BYTE v75[160]; // [rsp+170h] [rbp-C8h] BYREF

  v6 = a1;
  v74 = a1;
  Object = a5;
  v52 = -1;
  v53 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2086;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2086);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v52, 2086);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  *(_QWORD *)&v57[0].hSyncObject = Current;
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
LABEL_45:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v52);
      }
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    v10 = (ULONG64)v6;
    if ( (unsigned __int64)v6 >= MmUserProbeAddress )
    {
      v10 = MmUserProbeAddress;
    }
    *(_OWORD *)Handle = *(_OWORD *)v10;
    *(_OWORD *)v63 = *(_OWORD *)(v10 + 16);
    *(_OWORD *)v64 = *(_OWORD *)(v10 + 32);
    v65 = *(_OWORD *)(v10 + 48);
    v66 = *(_OWORD *)(v10 + 64);
    v67 = *(_QWORD *)(v10 + 80);
  }
  else
  {
    *(_OWORD *)Handle = *(_OWORD *)&v6->hNtHandle;
    *(_OWORD *)v63 = *(_OWORD *)&v6->hSyncObject;
    *(_OWORD *)v64 = *(_OWORD *)&v6->Reserved[1];
    v65 = *(_OWORD *)&v6->Reserved[3];
    v66 = *(_OWORD *)&v6->Reserved[5];
    v67 = v6->Reserved[7];
  }
  LODWORD(v63[0]) = 0;
  if ( (HIDWORD(Handle[1]) & 0x7FFFFC00) != 0 )
  {
    WdLogSingleEntry1(3LL, 1782LL);
    goto LABEL_45;
  }
  v11 = HIDWORD(Handle[1]);
  if ( (BYTE4(Handle[1]) & 0x10) != 0 || (BYTE4(Handle[1]) & 0x20) != 0 )
  {
    WdLogSingleEntry1(3LL, 1789LL);
  }
  v58 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v51,
    (unsigned int)Handle[1],
    (struct _KTHREAD **)Current,
    &v58);
  if ( !v58 )
  {
    v12 = LODWORD(Handle[1]);
    WdLogSingleEntry2(2LL, LODWORD(Handle[1]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_42:
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
    }
    goto LABEL_45;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56, v58, 1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v75, (__int64)v58, 0, v13, 0);
  v47 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v75, 0LL);
  if ( v47 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
    if ( v56[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
    }
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v52);
    }
    return (unsigned int)v47;
  }
  v48 = v11;
  v55 = (_DWORD *)((char *)Current + 424);
  if ( (*((_DWORD *)Current + 106) & 0x10) != 0 )
  {
    v17 = (_DWORD *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    v61 = v17;
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v19 = Object;
    v20 = ((unsigned int)Object >> 6) & 0xFFFFFF;
    if ( v20 < v17[4] )
    {
      v21 = *(_DWORD *)(*(_QWORD *)v61 + 16LL * v20 + 8);
      if ( (unsigned int)Object >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 )
      {
        v22 = v21 & 0x1F;
        if ( v22 )
        {
          if ( v22 == 8 )
          {
            v23 = *(struct DXGADAPTERSYNCOBJECT **)(*(_QWORD *)v61 + 16LL * v20);
            goto LABEL_37;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          v19 = Object;
        }
      }
    }
    v23 = 0LL;
LABEL_37:
    v61 = v23;
    if ( !v23 )
    {
      WdLogSingleEntry1(3LL, (__int64)v19);
      if ( v69 )
      {
        _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 0xFFFFFFFF);
        ExReleasePushLockSharedEx(PushLock, 0);
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
      if ( v56[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
      }
      goto LABEL_42;
    }
    if ( v69 )
    {
      _InterlockedAdd((volatile signed __int32 *)PushLock + 4, 0xFFFFFFFF);
      ExReleasePushLockSharedEx(PushLock, 0);
      KeLeaveCriticalRegion();
    }
    goto LABEL_66;
  }
  HandleInformation = 0LL;
  Object = 0LL;
  v26 = Handle[0];
  v27 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSyncObjectType, 1, &Object, &HandleInformation);
  v28 = v27;
  v60 = (struct DXGADAPTERSYNCOBJECT *)Object;
  v61 = Object;
  if ( v27 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v27 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v26, v27);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
      if ( v56[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
      }
      goto LABEL_102;
    }
    v11 = v48 & 0xFFFFFFCF | ~(8 * LOBYTE(HandleInformation.GrantedAccess)) & 0x10 | ~(32
                                                                                     * LOBYTE(HandleInformation.GrantedAccess)) & 0x20;
    v23 = v60;
LABEL_66:
    v60 = 0LL;
    v31 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v71, v31, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v71);
    v49 = DXGSYNCOBJECT::Open(
            *(DXGSYNCOBJECT **)v23,
            *((struct ADAPTER_RENDER **)v58 + 2),
            v58,
            0LL,
            (unsigned int *)v63,
            &v63[1],
            (unsigned __int64 *)v64,
            v64[2],
            &v60,
            1,
            (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)v11);
    if ( v49 >= 0 )
    {
      if ( v72 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v71);
      }
      if ( bTracingEnabled )
      {
        v33 = v60 ? *((_QWORD *)v60 + 4) : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            &EventOpenSyncObject,
            v32,
            v33,
            LODWORD(v63[0]),
            v58);
        }
      }
      if ( (unsigned int)Feature_3021246777__private_IsEnabledDeviceUsage() )
      {
        v34 = *(_QWORD *)&v57[0].hSyncObject;
        v73 = (PULONG_PTR)(*(_QWORD *)&v57[0].hSyncObject + 248LL);
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(*(_QWORD *)&v57[0].hSyncObject + 248LL));
        v35 = (LODWORD(v63[0]) >> 6) & 0xFFFFFF;
        if ( (unsigned int)v35 < *(_DWORD *)(v34 + 296) )
        {
          v36 = *(_QWORD *)(v34 + 280);
          v37 = *(_DWORD *)(v36 + 16 * v35 + 8);
          if ( LODWORD(v63[0]) >> 30 == ((v37 >> 5) & 3) && (v37 & 0x1F) != 0 )
          {
            v38 = 2 * (((unsigned __int64)v63[0] >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v36 + 16 * (((unsigned __int64)v63[0] >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry1(1LL, 222LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                222LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v57[0].hSyncObject + 280LL) + 8 * v38 + 8) &= ~0x2000u;
          }
        }
        v39 = v73;
        v73[1] = 0LL;
        ExReleasePushLockExclusiveEx(v39, 0);
        KeLeaveCriticalRegion();
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
      if ( v56[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
      }
      if ( a2 && (unsigned __int64)v6 >= MmUserProbeAddress )
      {
        v6 = (struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 *)MmUserProbeAddress;
      }
      *(_OWORD *)&v6->hNtHandle = *(_OWORD *)Handle;
      *(_OWORD *)&v6->hSyncObject = *(_OWORD *)v63;
      *(_OWORD *)&v6->Reserved[1] = *(_OWORD *)v64;
      *(_OWORD *)&v6->Reserved[3] = v65;
      *(_OWORD *)&v6->Reserved[5] = v66;
      v6->Reserved[7] = v67;
      if ( !(unsigned int)Feature_3021246777__private_IsEnabledDeviceUsage() )
      {
        v40 = *(_QWORD *)&v57[0].hSyncObject;
        v41 = (unsigned __int64 *)(*(_QWORD *)&v57[0].hSyncObject + 248LL);
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(*(_QWORD *)&v57[0].hSyncObject + 248LL));
        v42 = (LODWORD(v63[0]) >> 6) & 0xFFFFFF;
        if ( (unsigned int)v42 < *(_DWORD *)(v40 + 296) )
        {
          v43 = *(_QWORD *)(v40 + 280);
          if ( ((LODWORD(v63[0]) >> 25) & 0x60) == (*(_BYTE *)(v43 + 16 * v42 + 8) & 0x60)
            && (*(_DWORD *)(v43 + 16 * v42 + 8) & 0x1F) != 0 )
          {
            v44 = 2 * (((unsigned __int64)v63[0] >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v43 + 16 * (((unsigned __int64)v63[0] >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry1(1LL, 222LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                222LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*(_QWORD *)(v40 + 280) + 8 * v44 + 8) &= ~0x2000u;
          }
        }
        v41[1] = 0LL;
        ExReleasePushLockExclusiveEx(v41, 0);
        KeLeaveCriticalRegion();
      }
    }
    else
    {
      if ( v72 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v71);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
      if ( v56[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
      }
    }
    v28 = v49;
    if ( (*v55 & 0x10) == 0 )
    {
      ObfDereferenceObject(v23);
    }
LABEL_102:
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v52);
    }
    return v28;
  }
  WdLogSingleEntry2(3LL, (__int64)v26, -1073741788LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v75);
  if ( v56[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
  }
  if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
  if ( v54 )
  {
    LOBYTE(v29) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v52);
    }
  }
  return 3221225508LL;
}
