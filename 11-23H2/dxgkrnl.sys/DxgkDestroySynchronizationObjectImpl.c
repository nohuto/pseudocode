/*
 * XREFs of ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 * Callers:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?VmBusDestroySyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroySynchronizationObject
 *     DxgkOpenSyncObjectFromNtHandle
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDestroySynchronizationObjectImpl(
        const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *a1,
        int a2,
        __int64 a3)
{
  const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *v4; // rbx
  DXGDEVICESYNCOBJECT *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r15
  unsigned int hSyncObject; // edi
  __int64 v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // r9
  char *v14; // rdx
  unsigned int v15; // r9d
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // r9
  struct DXGSYNCOBJECT *v21; // rbx
  __int64 v22; // r8
  int v23; // edx
  PERESOURCE *Global; // rax
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // r8
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  bool v31; // sf
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // [rsp+50h] [rbp-148h] BYREF
  __int64 v35; // [rsp+58h] [rbp-140h]
  char v36; // [rsp+60h] [rbp-138h]
  D3DKMT_HANDLE v37; // [rsp+68h] [rbp-130h]
  _QWORD v38[2]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v39[24]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v40[24]; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v41[32]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v42[160]; // [rsp+D0h] [rbp-C8h] BYREF

  v4 = a1;
  v34 = -1;
  v5 = 0LL;
  v35 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2042;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2042);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v34, 2042);
  Current = DXGPROCESS::GetCurrent(v7, v6);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      v31 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_62;
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *)MmUserProbeAddress;
    }
    hSyncObject = v4->hSyncObject;
    v37 = v4->hSyncObject;
  }
  else
  {
    hSyncObject = v4->hSyncObject;
    v37 = v4->hSyncObject;
  }
  v10 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v39, Current);
  v11 = (hSyncObject >> 6) & 0xFFFFFF;
  if ( v11 < *((_DWORD *)Current + 74)
    && (v20 = *((_QWORD *)Current + 35), ((hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v20 + 16LL * v11 + 8) & 0x60))
    && (*(_DWORD *)(v20 + 16LL * v11 + 8) & 0x2000) == 0
    && (*(_DWORD *)(v20 + 16LL * v11 + 8) & 0x1F) == 0xB )
  {
    v12 = *(_QWORD *)(v20 + 16LL * v11);
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v12 )
  {
LABEL_11:
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v39);
    if ( v10 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v38,
        (struct DXGDEVICE *)v10);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v42, v10, 2, v13, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v42, v14);
      DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v41, Current);
      v15 = *((_DWORD *)Current + 74);
      if ( v11 < v15 )
      {
        v16 = *((_QWORD *)Current + 35);
        if ( ((hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v16 + 16LL * v11 + 8) & 0x60)
          && (*(_DWORD *)(v16 + 16LL * v11 + 8) & 0x2000) == 0
          && (*(_DWORD *)(v16 + 16LL * v11 + 8) & 0x1F) == 0xB )
        {
          v5 = *(DXGDEVICESYNCOBJECT **)(v16 + 16LL * v11);
        }
        else
        {
          v5 = 0LL;
        }
      }
      if ( v5 )
      {
        if ( v11 < v15 )
        {
          v25 = *((_QWORD *)Current + 35);
          v26 = *(_DWORD *)(v25 + 16LL * v11 + 8);
          if ( ((hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v25 + 16LL * v11 + 8) & 0x60)
            && (v26 & 0x2000) == 0
            && (v26 & 0x1F) != 0 )
          {
            *(_DWORD *)(v25 + 16LL * ((hSyncObject >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
          }
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
        DXGDEVICESYNCOBJECT::~DXGDEVICESYNCOBJECT(v5);
        ExFreePoolWithTag(v5, 0);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
        if ( v38[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
        }
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v10 + 16), (struct DXGDEVICE *)v10);
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, hSyncObject);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
        if ( v38[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v38);
        }
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v10 + 16), (struct DXGDEVICE *)v10);
        }
      }
LABEL_23:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v34);
        }
      }
      return 0LL;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v40, Current);
    if ( v11 < *((_DWORD *)Current + 74) )
    {
      v27 = *((_QWORD *)Current + 35);
      if ( ((hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v27 + 16LL * v11 + 8) & 0x60)
        && (*(_DWORD *)(v27 + 16LL * v11 + 8) & 0x2000) == 0 )
      {
        v28 = *(_DWORD *)(v27 + 16LL * v11 + 8) & 0x1F;
        if ( v28 )
        {
          if ( v28 == 8 )
          {
            v21 = *(struct DXGSYNCOBJECT **)(v27 + 16LL * v11);
LABEL_31:
            if ( v21 )
            {
              if ( v11 < *((_DWORD *)Current + 74) )
              {
                v22 = *((_QWORD *)Current + 35);
                v23 = *(_DWORD *)(v22 + 16LL * v11 + 8);
                if ( ((hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v22 + 16LL * v11 + 8) & 0x60)
                  && (v23 & 0x2000) == 0
                  && (v23 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v22 + 16LL * ((hSyncObject >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                }
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
              Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
              DXGGLOBAL::DestroySyncObject(Global, v21, hSyncObject);
              goto LABEL_23;
            }
            WdLogSingleEntry2(3LL, hSyncObject, -1073741811LL);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
            if ( v36 )
            {
              LOBYTE(v29) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
              v31 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_62:
              if ( v31 )
              {
                McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v34);
              }
              return 3221225485LL;
            }
            return 3221225485LL;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v21 = 0LL;
    goto LABEL_31;
  }
  if ( (*(_BYTE *)(v12 + 92) & 2) != 0 )
  {
    v10 = *(_QWORD *)(v12 + 16);
    _InterlockedIncrement64((volatile signed __int64 *)(v10 + 64));
    hSyncObject = v37;
    goto LABEL_11;
  }
  WdLogSingleEntry1(3LL, hSyncObject);
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v34);
  }
  return 3221225506LL;
}
