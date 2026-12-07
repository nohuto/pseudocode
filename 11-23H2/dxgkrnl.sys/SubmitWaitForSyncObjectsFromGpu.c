/*
 * XREFs of ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 * Callers:
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$03$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$03@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendWaitForSyncObjectFromGpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBIPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEB_K_KIPEAVDXGHWQUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1XR1_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall SubmitWaitForSyncObjectsFromGpu(
        unsigned int a1,
        const unsigned int *a2,
        unsigned __int64 *a3,
        unsigned int a4,
        struct DXGPROCESS *a5,
        bool a6,
        bool a7)
{
  __int64 v7; // rsi
  __int64 Src; // rdi
  const unsigned int *v10; // r14
  __int64 v11; // r9
  struct DXGHWQUEUE *v12; // r15
  unsigned int v13; // edi
  __int64 v14; // rsi
  int v15; // ebx
  PVOID v17; // rcx
  size_t v18; // r8
  PVOID v19; // rbx
  struct DXGGLOBAL *Global; // rax
  _DWORD *v21; // r15
  const unsigned int *v22; // rdi
  struct DXGPROCESS *v23; // rax
  unsigned int v24; // ebx
  unsigned int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rdx
  DXGSYNCOBJECT **v30; // rcx
  unsigned int v31; // ebx
  unsigned int v32; // eax
  __int64 v33; // r8
  DXGSYNCOBJECT *v34; // rbx
  int HostHandle; // eax
  unsigned int v36; // r14d
  _QWORD *v37; // r12
  _BYTE *v38; // rax
  struct DXGSYNCOBJECT *v39; // rbx
  __int64 v40; // r9
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // rbx
  __int64 v44; // rdi
  const unsigned int *v45; // r14
  struct DXGSYNCOBJECT **v46; // [rsp+20h] [rbp-228h]
  char v47; // [rsp+50h] [rbp-1F8h]
  unsigned int v48; // [rsp+54h] [rbp-1F4h]
  unsigned int v49; // [rsp+54h] [rbp-1F4h]
  DXGSYNCOBJECT **v50; // [rsp+58h] [rbp-1F0h]
  char v51[8]; // [rsp+60h] [rbp-1E8h] BYREF
  char v52; // [rsp+68h] [rbp-1E0h]
  __int64 v53; // [rsp+70h] [rbp-1D8h] BYREF
  int v54; // [rsp+78h] [rbp-1D0h]
  struct DXGHWQUEUE *VidSchSyncObject; // [rsp+80h] [rbp-1C8h] BYREF
  PVOID v56; // [rsp+88h] [rbp-1C0h] BYREF
  _BYTE v57[32]; // [rsp+90h] [rbp-1B8h] BYREF
  int v58; // [rsp+B0h] [rbp-198h]
  char *v59; // [rsp+B8h] [rbp-190h]
  _BYTE *v60; // [rsp+C0h] [rbp-188h]
  struct DXGPROCESS *i; // [rsp+C8h] [rbp-180h]
  unsigned int v62; // [rsp+D0h] [rbp-178h]
  const unsigned __int64 *v63; // [rsp+D8h] [rbp-170h]
  const unsigned int *v64; // [rsp+E0h] [rbp-168h]
  _BYTE v65[16]; // [rsp+E8h] [rbp-160h] BYREF
  _QWORD v66[3]; // [rsp+F8h] [rbp-150h] BYREF
  PVOID v67; // [rsp+110h] [rbp-138h] BYREF
  _BYTE v68[16]; // [rsp+118h] [rbp-130h] BYREF
  int v69; // [rsp+128h] [rbp-120h]
  PVOID P; // [rsp+130h] [rbp-118h] BYREF
  _BYTE v71[32]; // [rsp+138h] [rbp-110h] BYREF
  unsigned int v72; // [rsp+158h] [rbp-F0h]
  _BYTE v73[160]; // [rsp+160h] [rbp-E8h] BYREF

  v7 = a4;
  Src = (__int64)a3;
  v64 = a2;
  v62 = a1;
  v63 = a3;
  i = a5;
  v10 = 0LL;
  VidSchSyncObject = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v65, a4, a5, &VidSchSyncObject, a7);
  v12 = VidSchSyncObject;
  if ( !VidSchSyncObject )
  {
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a5, (unsigned int)v7, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)a5,
      v7,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_8;
  }
  v14 = *(_QWORD *)(*((_QWORD *)VidSchSyncObject + 2) + 16LL);
  v53 = v14;
  v54 = 0;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v73, v14, 0, v11, a7);
  if ( !a7 )
  {
    v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v73, 0LL);
    if ( v15 < 0 )
    {
      goto LABEL_5;
    }
  }
  P = 0LL;
  v72 = 0;
  if ( a6 )
  {
    NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements(&P, a1);
    v17 = P;
    if ( !P )
    {
      P = 0LL;
      v72 = 0;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      if ( v14 )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
      }
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v65);
      return 3221225495LL;
    }
    v18 = 8LL * v72;
    v66[2] = v18;
    v66[0] = P;
    if ( Src + v18 < Src || Src + v18 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v17, (const void *)Src, v18);
    Src = (__int64)P;
    v63 = (const unsigned __int64 *)P;
  }
  v56 = 0LL;
  v58 = 0;
  v19 = 0LL;
  v60 = 0LL;
  v67 = 0LL;
  v69 = 0;
  v59 = (char *)v12 + 16;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 16LL) + 16LL) + 16LL) + 209LL) )
  {
    v47 = 1;
    v10 = (const unsigned int *)PagedPoolZeroedArray<unsigned int,4>::AllocateElements(&v67, a1);
    if ( v10 )
    {
      goto LABEL_20;
    }
LABEL_28:
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v69 = (int)v19;
    v67 = v19;
    if ( v56 != v57 && v56 )
    {
      ExFreePoolWithTag(v56, 0);
    }
    v58 = (int)v19;
    v56 = v19;
    if ( P != v71 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = v19;
    v72 = (unsigned int)v19;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
    if ( v14 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
    }
    v13 = -1073741801;
    goto LABEL_8;
  }
  v47 = 0;
  v19 = PagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,4>::AllocateElements(&v56, a1);
  v60 = v19;
  if ( !v19 )
  {
    goto LABEL_28;
  }
LABEL_20:
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v51);
  v48 = 0;
  if ( a1 )
  {
    v50 = (DXGSYNCOBJECT **)v19;
    v21 = v10;
    v22 = v64;
    v23 = (struct DXGPROCESS *)((char *)v64 - (char *)v10);
    for ( i = (struct DXGPROCESS *)((char *)v64 - (char *)v10); ; v23 = i )
    {
      v24 = *(_DWORD *)((char *)v21 + (_QWORD)v23);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a5 + 31);
      v25 = (v24 >> 6) & 0xFFFFFF;
      if ( v25 < *((_DWORD *)a5 + 74)
        && (v26 = *((_QWORD *)a5 + 35), ((v24 >> 25) & 0x60) == (*(_BYTE *)(v26 + 16LL * v25 + 8) & 0x60))
        && (*(_DWORD *)(v26 + 16LL * v25 + 8) & 0x2000) == 0
        && (*(_DWORD *)(v26 + 16LL * v25 + 8) & 0x1F) == 0xB )
      {
        v27 = *(_QWORD *)(v26 + 16LL * v25);
      }
      else
      {
        v27 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)a5 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a5 + 31, 0);
      KeLeaveCriticalRegion();
      if ( v27 )
      {
        v28 = *(_QWORD *)(v27 + 16);
        v29 = *(_QWORD *)(*(_QWORD *)v59 + 16LL);
        if ( v28 != v29 )
        {
          WdLogSingleEntry2(2LL, v29, v28);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"WaitForSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
            *(_QWORD *)(*(_QWORD *)v59 + 16LL),
            *(_QWORD *)(v27 + 16),
            0LL,
            0LL,
            0LL);
          goto LABEL_78;
        }
        if ( (*(_DWORD *)(v27 + 72) & 0x20) != 0 )
        {
          WdLogSingleEntry1(2LL, v22[v48]);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%x object is opened as signal only and thus cannot be waited on.",
            v22[v48],
            0LL,
            0LL,
            0LL,
            0LL);
          if ( v52 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
          }
          if ( v67 != v68 && v67 )
          {
            ExFreePoolWithTag(v67, 0);
          }
          v67 = 0LL;
          v69 = 0;
          if ( v56 != v57 && v56 )
          {
            ExFreePoolWithTag(v56, 0);
          }
          v56 = 0LL;
          v58 = 0;
          if ( P != v71 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v72 = 0;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
          if ( v14 )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
          }
          v13 = -1073741790;
          goto LABEL_8;
        }
        v30 = v50;
        if ( v47 )
        {
          *v21 = *(_DWORD *)(v27 + 44);
        }
        else
        {
          *v50 = *(DXGSYNCOBJECT **)(v27 + 32);
        }
      }
      else
      {
        v31 = *(_DWORD *)((char *)v21 + (_QWORD)i);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)a5 + 31);
        v32 = (v31 >> 6) & 0xFFFFFF;
        if ( v32 < *((_DWORD *)a5 + 74)
          && (v33 = *((_QWORD *)a5 + 35), ((v31 >> 25) & 0x60) == (*(_BYTE *)(v33 + 16LL * v32 + 8) & 0x60))
          && (*(_DWORD *)(v33 + 16LL * v32 + 8) & 0x2000) == 0
          && (*(_DWORD *)(v33 + 16LL * v32 + 8) & 0x1F) == 8 )
        {
          v34 = *(DXGSYNCOBJECT **)(v33 + 16LL * v32);
        }
        else
        {
          v34 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)a5 + 66);
        ExReleasePushLockSharedEx((PULONG_PTR)a5 + 31, 0);
        KeLeaveCriticalRegion();
        if ( !v34 && !v47 )
        {
          WdLogSingleEntry3(1LL, (__int64)a5, v22[v48], v48);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"0x%p failed to wait with invalid hSyncObject 0x%x at index %d",
            (__int64)a5,
            v22[v48],
            v48,
            0LL,
            0LL);
LABEL_78:
          if ( v52 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
          }
          if ( v67 != v68 && v67 )
          {
            ExFreePoolWithTag(v67, 0);
          }
          v69 = 0;
          v67 = 0LL;
          if ( v56 != v57 && v56 )
          {
            ExFreePoolWithTag(v56, 0);
          }
          v58 = 0;
          v56 = 0LL;
          if ( P != v71 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v72 = 0;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
          if ( v14 )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
          }
          v13 = -1073741811;
LABEL_8:
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v65);
          return v13;
        }
        if ( v47 )
        {
          HostHandle = *(_DWORD *)((char *)v21 + (char *)v22 - (char *)v10);
          if ( v34 )
          {
            HostHandle = DXGSYNCOBJECT::GetHostHandle(v34, HostHandle);
          }
          *v21 = HostHandle;
          v30 = v50;
        }
        else
        {
          *v50 = v34;
          v30 = v50;
        }
      }
      ++v48;
      ++v21;
      v50 = v30 + 1;
      if ( v48 >= a1 )
      {
        v12 = VidSchSyncObject;
        Src = (__int64)v63;
        break;
      }
    }
  }
  if ( v47 )
  {
    v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v59 + 16LL) + 16LL) + 16LL)
                                         + 4472LL),
            a5,
            0LL,
            v10,
            0LL,
            0LL,
            (void *)Src,
            0LL,
            a1,
            v12);
    if ( v52 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
    }
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v67 = 0LL;
    v69 = 0;
    if ( v56 != v57 && v56 )
    {
      ExFreePoolWithTag(v56, 0);
    }
    v56 = 0LL;
    v58 = 0;
    if ( P != v71 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v72 = 0;
LABEL_5:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
    if ( v14 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
    }
    v13 = v15;
    goto LABEL_8;
  }
  v36 = 0;
  if ( a1 )
  {
    v37 = (_QWORD *)Src;
    v38 = &v60[-Src];
    v60 -= Src;
    while ( 1 )
    {
      v39 = *(struct DXGSYNCOBJECT **)((char *)v37 + (_QWORD)v38);
      DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v66, v39);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v66);
      VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                           v39,
                           *(struct ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)v59 + 16LL) + 16LL));
      v41 = (*(__int64 (__fastcall **)(_QWORD, struct DXGHWQUEUE *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 16LL) + 16LL) + 736LL)
                                                                                       + 8LL)
                                                                           + 632LL))(
              *((_QWORD *)v12 + 5),
              VidSchSyncObject,
              *v37);
      v49 = v41;
      if ( v41 < 0 )
      {
        break;
      }
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v46) = 1;
        McTemplateK0pqPR1XR1_EtwWriteTransfer(
          Src + 8LL * v36,
          &EventWaitForSynchronizationObjectFromGpu,
          v42,
          v12,
          v46,
          &VidSchSyncObject,
          Src + 8LL * v36);
      }
      DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v66);
      ++v36;
      ++v37;
      v38 = v60;
      if ( v36 >= v62 )
      {
        goto LABEL_113;
      }
    }
    v43 = v41;
    v44 = v36;
    v45 = v64;
    WdLogSingleEntry4(2LL, (__int64)a5, v64[v44], (unsigned int)v44, v41);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
      (__int64)a5,
      v45[v44],
      v44,
      v43,
      0LL);
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v66);
    if ( v52 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
    }
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v67 = 0LL;
    v69 = 0;
    if ( v56 != v57 && v56 )
    {
      ExFreePoolWithTag(v56, 0);
    }
    v56 = 0LL;
    v58 = 0;
    if ( P != v71 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v72 = 0;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
    if ( v14 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
    }
    v13 = v49;
    goto LABEL_8;
  }
LABEL_113:
  if ( v52 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
  }
  if ( v67 != v68 && v67 )
  {
    ExFreePoolWithTag(v67, 0);
  }
  v67 = 0LL;
  v69 = 0;
  if ( v56 != v57 && v56 )
  {
    ExFreePoolWithTag(v56, 0);
  }
  v56 = 0LL;
  v58 = 0;
  if ( P != v71 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v72 = 0;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
  if ( v14 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
  }
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v65);
  return 0LL;
}
