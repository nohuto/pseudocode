/*
 * XREFs of VidSchCreateSyncObject
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 *     ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 * Callees:
 *     ?AllocateFenceStorageSlot@VIDMM_GLOBAL@@SAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N11_K1@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkAcquireGuestCpuEvent
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqppqi_EtwWriteTransfer
 *     McTemplateK0ppqqpqq_EtwWriteTransfer
 *     McTemplateK0ppqqpt_EtwWriteTransfer
 *     McTemplateK0ppqqpx_EtwWriteTransfer
 *     VidSchiAddSyncObjectToAdapterList
 *     VidSchiAddSyncObjectToCrossAdapterInfo
 */

__int64 __fastcall VidSchCreateSyncObject(
        __int64 a1,
        __int64 a2,
        int *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *Object,
        _OWORD *a8)
{
  __int64 *v8; // r15
  _DWORD *Pool2; // rax
  __int64 v14; // rdi
  int v15; // ecx
  char v16; // al
  struct DXGPROCESS *Current; // rax
  int v18; // edx
  int v19; // ecx
  int v20; // ecx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int64 v23; // xmm0_8
  char v24; // al
  unsigned int *v25; // rbx
  bool v26; // zf
  __int64 v27; // r9
  bool v29; // al
  unsigned __int64 v30; // r8
  int FenceStorageSlot; // eax
  __int64 v32; // rax
  unsigned int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // r8
  void *v36; // rcx
  NTSTATUS v37; // eax
  NTSTATUS v38; // ebp
  unsigned int v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  const EVENT_DESCRIPTOR *v45; // rdx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-60h]

  v8 = Object;
  *Object = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (a3[1] & 4) != 0 ? 224LL : 144LL, '8aiV');
  v14 = (__int64)Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    return 3221225495LL;
  }
  v15 = a3[1];
  *Pool2 = 945908054;
  Pool2[9] = 1;
  *((_QWORD *)Pool2 + 1) = a1;
  *((_QWORD *)Pool2 + 2) = a2;
  Pool2[10] = 0;
  v16 = a3[1] & 1;
  *(_DWORD *)(v14 + 52) = a4;
  *(_BYTE *)(v14 + 24) = v16;
  *(_BYTE *)(v14 + 27) = (v15 & 4) != 0;
  *(_BYTE *)(v14 + 26) = v15 < 0;
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    if ( (*((_DWORD *)Current + 106) & 0x100) != 0 )
    {
      *(_BYTE *)(v14 + 31) = 1;
    }
    if ( (*((_DWORD *)Current + 106) & 0x10) != 0 )
    {
      *(_WORD *)(v14 + 31) = 257;
    }
  }
  v18 = *a3;
  if ( *a3 == 1 )
  {
    v25 = (unsigned int *)(a3 + 2);
    *(_DWORD *)(v14 + 48) = 0;
    *(_BYTE *)(v14 + 25) = 0;
    if ( a3[2] )
    {
      *(_QWORD *)(v14 + 56) = 0LL;
      *(_QWORD *)(v14 + 64) = 0LL;
      goto LABEL_15;
    }
    v32 = -1LL;
LABEL_34:
    *(_QWORD *)(v14 + 64) = v32;
    *(_QWORD *)(v14 + 56) = v32;
    goto LABEL_15;
  }
  if ( *a3 != 2 )
  {
    if ( *a3 != 3 )
    {
      if ( *a3 != 4 )
      {
        if ( (unsigned int)(*a3 - 5) > 1 )
        {
          WdLogSingleEntry0(3LL);
          v33 = -1073741811;
        }
        else
        {
          v19 = a3[1];
          *(_BYTE *)(v14 + 25) = 1;
          v20 = v19 & 0x80;
          *(_DWORD *)(v14 + 48) = 5 - (v18 != 6);
          *(_BYTE *)(v14 + 30) = v20 != 0;
          v21 = a8;
          if ( a8 )
          {
            v22 = a8[1];
            *(_OWORD *)(v14 + 56) = *a8;
            v23 = *((_QWORD *)v21 + 4);
            v24 = *(_BYTE *)(a2 + 284) & 1;
            *(_OWORD *)(v14 + 72) = v22;
            *(_BYTE *)(v14 + 29) = v24;
            *(_QWORD *)(v14 + 88) = v23;
LABEL_14:
            v25 = (unsigned int *)(a3 + 2);
            goto LABEL_15;
          }
          if ( *(_BYTE *)(a1 + 48) || (v29 = 0, v20) )
          {
            v29 = 1;
          }
          *(_BYTE *)(v14 + 29) = v29;
          v30 = 0LL;
          if ( v18 != 6 )
          {
            v30 = *((_QWORD *)a3 + 1);
          }
          FenceStorageSlot = VIDMM_GLOBAL::AllocateFenceStorageSlot(
                               (struct VIDMM_MONITORED_FENCE_STORAGE *)(v14 + 56),
                               *(_BYTE *)(v14 + 24) != 0,
                               0,
                               a2 == 0,
                               v30,
                               v29);
          if ( FenceStorageSlot >= 0 )
          {
            *(_QWORD *)(v14 + 80) = a6;
            goto LABEL_14;
          }
          v33 = FenceStorageSlot;
        }
        goto LABEL_46;
      }
      if ( (a3[1] & 1) != 0 )
      {
        v33 = -1073741811;
        WdLogSingleEntry1(1LL, -1073741811LL);
        DxgkLogInternalTriageEvent(
          v34,
          0x40000LL,
          v35,
          (__int64)L"CPUNotification.Event is not sharable, returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL);
LABEL_46:
        ExFreePoolWithTag((PVOID)v14, 0);
        return v33;
      }
      v25 = (unsigned int *)(a3 + 2);
      *(_DWORD *)(v14 + 48) = 3;
      v36 = (void *)*((_QWORD *)a3 + 1);
      *(_BYTE *)(v14 + 25) = 0;
      if ( *(_BYTE *)(v14 + 31) )
      {
        *(_QWORD *)(v14 + 64) = v36;
        DxgkAcquireGuestCpuEvent();
      }
      else
      {
        Object = 0LL;
        v37 = ObReferenceObjectByHandle(v36, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, (PVOID *)&Object, 0LL);
        *(_QWORD *)(v14 + 56) = Object;
        v38 = v37;
        if ( v37 < 0 )
        {
          WdLogSingleEntry1(3LL, v37);
          v33 = v38;
          goto LABEL_46;
        }
      }
LABEL_15:
      *(_QWORD *)(v14 + 104) = v14 + 96;
      *(_QWORD *)(v14 + 96) = v14 + 96;
      *(_QWORD *)(v14 + 120) = v14 + 112;
      *(_QWORD *)(v14 + 112) = v14 + 112;
      if ( *(_BYTE *)(v14 + 27) )
      {
        *(_QWORD *)(v14 + 208) = a5;
        *(_QWORD *)(v14 + 216) = VidSchPostSignalCrossAdapter;
        VidSchiAddSyncObjectToAdapterList(a1, v14);
        VidSchiAddSyncObjectToCrossAdapterInfo(v14);
      }
      v26 = bTracingEnabled == 0;
      *v8 = v14;
      if ( v26 )
      {
        return 0LL;
      }
      v27 = *(_QWORD *)(a1 + 16);
      if ( *a3 == 1 )
      {
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(HandleInformation) = 0;
          McTemplateK0ppqqpt_EtwWriteTransfer(
            (__int64)&DxgkControlGuid_Context,
            &EventCreateSynchronizationMutex,
            0LL,
            v27,
            v14,
            HandleInformation,
            a3[1],
            (unsigned int)a3[18],
            *v25);
        }
        return 0LL;
      }
      if ( *a3 == 2 )
      {
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          LODWORD(HandleInformation) = 0;
          McTemplateK0ppqqpqq_EtwWriteTransfer(
            (__int64)&DxgkControlGuid_Context,
            &EventCreateSemaphore,
            0LL,
            v27,
            v14,
            HandleInformation,
            a3[1],
            (unsigned int)a3[18],
            *v25,
            a3[3]);
        }
        return 0LL;
      }
      if ( *a3 == 3 )
      {
        if ( (byte_1C0076A41 & 1) == 0 )
        {
          return 0LL;
        }
        v45 = (const EVENT_DESCRIPTOR *)&EventCreateFence;
      }
      else
      {
        if ( *a3 == 4 )
        {
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            LODWORD(HandleInformation) = 0;
            McTemplateK0ppqqpx_EtwWriteTransfer(
              (__int64)&DxgkControlGuid_Context,
              &EventCreateCPUNotification,
              0LL,
              v27,
              v14,
              HandleInformation,
              a3[1],
              (unsigned int)a3[18],
              *(_QWORD *)v25);
          }
          return 0LL;
        }
        if ( *a3 != 5 )
        {
          if ( *a3 == 6 )
          {
            if ( (byte_1C0076A41 & 1) != 0 )
            {
              LODWORD(HandleInformation) = 0;
              McTemplateK0ppqqppqi_EtwWriteTransfer(
                (__int64)&DxgkControlGuid_Context,
                &EventCreatePeriodicMonitoredFence,
                0LL,
                v27,
                v14,
                HandleInformation,
                a3[1],
                (unsigned int)a3[18],
                *v25,
                a3[3],
                *((_QWORD *)a3 + 2));
            }
          }
          else
          {
            WdLogSingleEntry1(1LL, 1053LL);
            DxgkLogInternalTriageEvent(v43, 262146LL, v44, (__int64)L"FALSE", 1053LL, 0LL, 0LL, 0LL);
          }
          return 0LL;
        }
        if ( (byte_1C0076A41 & 1) == 0 )
        {
          return 0LL;
        }
        v45 = (const EVENT_DESCRIPTOR *)&EventCreateMonitoredFence;
      }
      LODWORD(HandleInformation) = 0;
      McTemplateK0ppqqpx_EtwWriteTransfer(
        (__int64)&DxgkControlGuid_Context,
        v45,
        0LL,
        v27,
        v14,
        HandleInformation,
        a3[1],
        (unsigned int)a3[18],
        *(_QWORD *)v25);
      return 0LL;
    }
    v25 = (unsigned int *)(a3 + 2);
    *(_DWORD *)(v14 + 48) = 2;
    v32 = *((_QWORD *)a3 + 1);
    *(_QWORD *)(v14 + 72) = v32;
    *(_BYTE *)(v14 + 25) = 1;
    goto LABEL_34;
  }
  v39 = a3[3];
  v25 = (unsigned int *)(a3 + 2);
  v40 = a3[2];
  if ( v39 <= v40 )
  {
    *(_DWORD *)(v14 + 48) = 1;
    *(_BYTE *)(v14 + 25) = 0;
    *(_DWORD *)(v14 + 56) = v39;
    *(_DWORD *)(v14 + 64) = v39;
    *(_DWORD *)(v14 + 60) = v40;
    goto LABEL_15;
  }
  WdLogSingleEntry0(1LL);
  DxgkLogInternalTriageEvent(
    v41,
    0x40000LL,
    v42,
    (__int64)L"Can't initialize semaphore to larger value than specified maximum",
    10433LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag((PVOID)v14, 0);
  return -1073741811LL;
}
