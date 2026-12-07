/*
 * XREFs of ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_PARAV@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGK_VIRTUAL_GPU_PARAV@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetPartitionId@DXGVIRTUALGPUMANAGER@@QEAAJIPEAI@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReportState@DXGK_VIRTUAL_GPU@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::CreateVirtualGpu(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        struct _DXGKARG_CREATEVIRTUALGPU *a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        HANDLE Handle)
{
  __int64 v6; // rax
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  struct DXGPROCESS *Current; // r12
  __int64 PartitionId; // rdx
  NTSTATUS v15; // eax
  _DWORD *v16; // r14
  NTSTATUS v17; // eax
  _QWORD *v18; // rsi
  DXGK_VIRTUAL_GPU_PARAV *v19; // rax
  DXGK_VIRTUAL_GPU_PARAV *v20; // rax
  DXGK_VIRTUAL_GPU_PARAV *v21; // rbx
  unsigned int v22; // edi
  unsigned __int64 *v23; // r13
  char *v24; // r15
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v32; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v33; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  _LUID Luid; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v36; // [rsp+70h] [rbp-90h]
  struct _DXGKARG_CREATEVIRTUALGPU *v37; // [rsp+78h] [rbp-88h]
  _BYTE v38[8]; // [rsp+80h] [rbp-80h] BYREF
  PULONG_PTR PushLock; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+90h] [rbp-70h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+E0h] [rbp-20h]
  __int128 v44; // [rsp+E8h] [rbp-18h]
  __int128 v45; // [rsp+F8h] [rbp-8h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  _BYTE v47[144]; // [rsp+110h] [rbp+10h] BYREF

  v6 = *((_QWORD *)this + 4);
  v37 = a2;
  v9 = 0;
  v36 = *(struct DXGADAPTER **)(v6 + 16);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v47, v36, 0LL);
  LODWORD(v12) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v47, 0LL);
  if ( (int)v12 >= 0 )
  {
    Current = DXGPROCESS::GetCurrent(v11, v10);
    if ( !Current )
    {
      WdLogSingleEntry1(1LL, 888LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != nullptr", 888LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v38, (struct _KTHREAD **)this + 5, 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    PartitionId = a2->PartitionId;
    v40 = 2;
    v33 = 0xFFFF;
    LODWORD(v12) = DXGVIRTUALGPUMANAGER::GetTargetPartitionId(this, PartitionId, &v33);
    if ( (int)v12 < 0 )
    {
      goto LABEL_23;
    }
    Luid = 0LL;
    v15 = ZwAllocateLocallyUniqueId(&Luid);
    v12 = v15;
    if ( v15 >= 0 )
    {
      *((_DWORD *)Current + 106) |= 0x40u;
      v16 = operator new[](0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v16 )
      {
        Object = 0LL;
        v17 = ObReferenceObjectByHandle(Handle, 0x20000u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
        v18 = Object;
        LODWORD(v12) = v17;
        if ( v17 >= 0 )
        {
          v9 = 1;
          if ( *((_QWORD *)Object + 4) )
          {
            WdLogSingleEntry1(2LL, 942LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The device file handle to bind to the new vGPU has already been bound to some other object.",
              942LL,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v12) = -1073741816;
          }
          else
          {
            v19 = (DXGK_VIRTUAL_GPU_PARAV *)operator new[](0x188uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
            if ( v19 )
            {
              v20 = DXGK_VIRTUAL_GPU_PARAV::DXGK_VIRTUAL_GPU_PARAV(v19, *((struct ADAPTER_RENDER **)this + 4));
              v21 = v20;
              if ( v20 )
              {
                v22 = v33;
                *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v33) = v20;
                *((_BYTE *)v20 + 153) = a3;
                *((_BYTE *)v20 + 154) = a4;
                *((_BYTE *)v20 + 155) = a5;
                *((_BYTE *)v20 + 152) = 1;
                v23 = (unsigned __int64 *)((char *)this + 72);
                *((_QWORD *)v20 + 11) = Current;
                *((_DWORD *)v20 + 6) = v22;
                *(_OWORD *)((char *)v20 + 36) = DXGK_VRD_UMED_CLASID;
                *(_LUID *)((char *)v20 + 28) = Luid;
                *(_QWORD *)v16 = v36;
                v16[2] = v22;
                ++*((_DWORD *)this + 4);
                DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 9);
                v24 = (char *)this + 104;
                v25 = (_QWORD *)((char *)v21 + 120);
                v26 = *(_QWORD *)v24;
                if ( *(char **)(*(_QWORD *)v24 + 8LL) != v24 )
                {
                  __fastfail(3u);
                }
                *v25 = v26;
                *((_QWORD *)v21 + 16) = v24;
                *(_QWORD *)(v26 + 8) = v25;
                *(_QWORD *)v24 = v25;
                v23[1] = 0LL;
                ExReleasePushLockExclusiveEx(v23, 0);
                KeLeaveCriticalRegion();
                v32 = 1;
                QueryTable.QueryRoutine = 0LL;
                QueryTable.Name = L"GuestIoSpaceSizeInMb";
                QueryTable.Flags = 288;
                QueryTable.EntryContext = &v32;
                QueryTable.DefaultType = 67108868;
                QueryTable.DefaultData = &v32;
                QueryTable.DefaultLength = 4;
                v42 = 0LL;
                v43 = 0;
                v44 = 0LL;
                v46 = 0LL;
                v45 = 0LL;
                if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Paravirtualization", &QueryTable, 0LL, 0LL) >= 0 )
                {
                  *((_QWORD *)DXGGLOBAL::GetGlobal() + 220) = (unsigned __int64)v32 << 20;
                }
                v37->PartitionId = v22;
                v18[4] = v16;
                *((_QWORD *)v21 + 20) = v18;
                ObfDereferenceObject(v18);
                DXGK_VIRTUAL_GPU::ReportState(v21, v27, v28);
                LODWORD(v12) = 0;
                goto LABEL_23;
              }
            }
            WdLogSingleEntry1(6LL, 950LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Not enough memory to allocate the DXGK_VIRTUAL_GPU_PARAV for vGPU tracking.",
              950LL,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v12) = -1073741801;
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, v17);
        }
        operator delete(v16);
        if ( v9 )
        {
          ObfDereferenceObject(v18);
        }
      }
      else
      {
        WdLogSingleEntry1(6LL, 924LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Not enough memory to allocate the DXGSHAREDVGPUOBJECT for handle tracking.",
          924LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v12) = -1073741801;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v15);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate LUID for virtual GPU, Status: 0x%I64x",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_23:
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v38);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
  return (unsigned int)v12;
}
