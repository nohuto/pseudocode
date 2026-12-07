/*
 * XREFs of ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@HPEAXPEAI@Z
 *     ?CreateSynchObject@MonitoredFenceHelper@@AEAAJPEAVDXGDEVICE@@_K@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SetHostHandle@DXGSYNCOBJECT@@QEAAJII@Z
 *     ?VmBusSendCreateSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAUDXGKVMB_COMMAND_CREATESYNCOBJECT_RETURN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSynchronizationObjectInternal(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        DXGSYNCOBJECT **a7,
        struct DXGDEVICESYNCOBJECT **a8,
        struct DXGADAPTERSYNCOBJECT **a9)
{
  unsigned int v9; // edi
  __int64 v11; // r14
  DXGSYNCOBJECT **v13; // r12
  int *v14; // r15
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  struct DXGGLOBAL *Global; // rax
  __int64 v19; // rbx
  struct DXGGLOBAL *v20; // rax
  int v21; // ebx
  __int64 v22; // rdx
  DXGSYNCOBJECT *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r12
  DXGPROCESS *Current; // rax
  __int64 v27; // rdx
  __int64 v29; // rbx
  const wchar_t *v30; // r9
  int v31; // ecx
  int HostProcess; // eax
  struct DXG_VMBUS_CHANNEL_BASE *v33; // rcx
  int v34; // r8d
  int SyncObject; // eax
  struct DXGDEVICESYNCOBJECT *v36; // r8
  __int64 v37; // rax
  __int64 *v38; // rbx
  int v39; // eax
  __int64 v40; // rax
  unsigned int v41; // eax
  unsigned int v42[4]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v43[2]; // [rsp+70h] [rbp-10h]
  DXGSYNCOBJECT *v44; // [rsp+C0h] [rbp+40h] BYREF
  char v45; // [rsp+C8h] [rbp+48h]
  __int64 v46; // [rsp+D0h] [rbp+50h]

  v46 = a3;
  v45 = a2;
  v9 = 0;
  v11 = a3;
  if ( a1 && !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(a3 + 16)) )
  {
    WdLogSingleEntry1(1LL, 38LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice == NULL || pAdapter->IsCoreResourceSharedOwner()",
      38LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = a7;
  v14 = (int *)(a4 + 8);
  LODWORD(a7) = 0;
  v44 = 0LL;
  *v13 = 0LL;
  v15 = *(_DWORD *)(a4 + 12);
  if ( (v15 & 0x100) != 0 )
  {
    if ( *v14 == 4 )
    {
      if ( (v15 & 5) == 0 )
      {
        goto LABEL_5;
      }
      v29 = 55LL;
      WdLogSingleEntry1(2LL, 55LL);
      v30 = L"SignalByKmd cannot be used with CrossAdapter or Shared";
    }
    else
    {
      v29 = 50LL;
      WdLogSingleEntry1(2LL, 50LL);
      v30 = L"SignalByKmd can only be set for D3DDDI_CPU_NOTIFICATION objects";
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
LABEL_5:
  v16 = *v14;
  if ( *v14 == 5 )
  {
    v9 = *(_DWORD *)(a4 + 40);
  }
  else
  {
    if ( v16 != 6 )
    {
      goto LABEL_11;
    }
    v9 = *(_DWORD *)(a4 + 48);
  }
  v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 288LL);
  if ( v17 == 1 )
  {
    v9 = 1;
  }
  else if ( v9 >= 1 << v17 )
  {
    v9 = (1 << v17) - 1;
  }
  if ( v16 == 6 )
  {
    *(_DWORD *)(a4 + 12) = v15 | 0x17;
  }
LABEL_11:
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42, Global, 0);
  if ( LOBYTE(v42[2]) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v42, 0LL, 0LL);
  }
  v19 = *(_QWORD *)v42;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 600), 1u);
  LOBYTE(v42[2]) = 1;
  v20 = DXGGLOBAL::GetGlobal();
  v21 = a5;
  LODWORD(v11) = DXGGLOBAL::CreateSyncObject(
                   (__int64)v20,
                   (struct ADAPTER_RENDER *)v11,
                   (struct DXGDEVICE *)a1,
                   v9,
                   a4 + 8,
                   a5,
                   v45,
                   0LL,
                   &v44,
                   a8,
                   (unsigned int *)((unsigned __int64)&a7 & -(__int64)(a1 != 0)),
                   a9);
  if ( LOBYTE(v42[2]) )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v42);
  }
  if ( (int)v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v23 = v44;
  *(_DWORD *)(a4 + 88) = (_DWORD)a7;
  v24 = *((unsigned int *)v23 + 20);
  *(_DWORD *)(a4 + 80) = v24;
  *v13 = v23;
  if ( (*(_DWORD *)(a4 + 12) & 0x100) != 0 )
  {
    *((_DWORD *)v23 + 51) |= 0x20u;
    *((_DWORD *)v23 + 51) |= 0x10u;
  }
  v25 = *((_QWORD *)v23 + 11);
  Current = DXGPROCESS::GetCurrent(v24, v22);
  v27 = v46;
  if ( !*(_BYTE *)(*(_QWORD *)(v46 + 16) + 209LL) )
  {
    return (unsigned int)v11;
  }
  v31 = a6;
  if ( a6 )
  {
    *((_DWORD *)v23 + 71) |= 8u;
    *((_DWORD *)v23 + 21) = v31;
    return (unsigned int)v11;
  }
  if ( !a1 )
  {
    HostProcess = 0;
LABEL_36:
    if ( v25 )
    {
      *(_QWORD *)(a4 + 16) = v25;
    }
    v33 = (struct DXG_VMBUS_CHANNEL_BASE *)(*(_QWORD *)(v27 + 16) + 4472LL);
    *(_OWORD *)v42 = 0LL;
    *(_OWORD *)v43 = 0LL;
    if ( a1 )
    {
      v34 = *(_DWORD *)(a1 + 472);
    }
    else
    {
      v34 = 0;
    }
    SyncObject = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateSyncObject(v33, HostProcess, v34, (__int128 *)a4, v21, v42);
    v11 = SyncObject;
    if ( SyncObject >= 0 )
    {
      if ( (unsigned int)(*v14 - 5) <= 1 )
      {
        v36 = *a8;
        *((_DWORD *)v36 + 11) = v42[0];
        v37 = *(_QWORD *)&v42[2];
        *((_QWORD *)v36 + 6) = *(_QWORD *)&v42[2];
        if ( *v14 == 5 )
        {
          *(_QWORD *)(a4 + 32) = v37;
        }
        else
        {
          *(_QWORD *)(a4 + 40) = v37;
        }
        v38 = (__int64 *)((char *)v36 + 56);
        v39 = MapGuestFenceCpuVaToHost(v43[0], (void **)v36 + 7, (unsigned __int64 *)v36 + 10, (unsigned int *)v36 + 22);
        v11 = v39;
        if ( v39 >= 0 )
        {
          v40 = *v38;
          if ( *v14 == 5 )
          {
            *(_QWORD *)(a4 + 24) = v40;
          }
          else
          {
            *(_QWORD *)(a4 + 32) = v40;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v39, 208LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"MapCpuVaForParavirtualization failed, returning 0x%I64x",
            v11,
            208LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else if ( v42[0] )
      {
        LODWORD(v11) = DXGSYNCOBJECT::SetHostHandle(v23, (int)a7, v42[0]);
      }
      if ( (*((_BYTE *)v23 + 204) & 1) != 0 )
      {
        v41 = v42[1];
        *((_DWORD *)v23 + 71) &= ~8u;
        *((_DWORD *)v23 + 21) = v41;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, SyncObject, 183LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateSyncObject failed, returning 0x%I64x",
        v11,
        183LL,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v11;
  }
  HostProcess = DXGPROCESS::GetHostProcess(Current);
  if ( HostProcess )
  {
    v27 = v46;
    goto LABEL_36;
  }
  WdLogSingleEntry1(2LL, -1073741823LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get host adapter process, returning 0x%I64x",
    -1073741823LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225473LL;
}
