/*
 * XREFs of ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 *     ?CreateVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGADAPTER@@@Z
 *     ?EnsureVmBusInterface@DXGGLOBAL@@QEAAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMmioSpaceInfo@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEA_K0@Z
 *     ?HandleVirtualMachineReset@DXGGLOBAL@@QEAAXXZ
 *     ?VmBusSendGetInternalAdapterInfo19h1@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1@@@Z
 *     ?VmBusSendGetInternalAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     ?VmBusSendLogEvent@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXJW4DXGKVMB_EVENT_SCENARIO@@I_K1@Z
 *     ?VmBusSendOpenAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIPEBU_LUID@@@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     ?VmBusSendSetIoSpaceRegion@DXG_GUEST_GLOBAL_VMBUS@@QEAAJ_K0I@Z
 *     __security_check_cookie
 *     DpiGetAdapterInfo
 *     DpiSetDriverVersion
 *     DpReadDeviceSpace
 *     DpWriteDeviceSpace
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGADAPTER::InitializeParavirtualizedAdapter(DXGADAPTER *this, struct DRIVER_WORKAROUNDS *a2)
{
  __int64 v4; // rcx
  char v5; // r13
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  struct DXGGLOBAL *Global; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // ebx
  int v14; // eax
  struct DXGGLOBAL *v15; // rax
  DXG_GUEST_VIRTUALGPU_VMBUS *v16; // rcx
  struct DXGGLOBAL *v17; // rax
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  char v21; // cl
  bool v22; // cf
  int v23; // eax
  DXGGLOBAL *v24; // rax
  DXGGLOBAL *v25; // rax
  int v26; // eax
  DXG_GUEST_GLOBAL_VMBUS *v27; // rbx
  struct DXGGLOBAL *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  ULONG v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+54h] [rbp-ACh] BYREF
  int v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v47; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v48[89]; // [rsp+88h] [rbp-78h] BYREF

  *((_BYTE *)this + 209) = 1;
  v43 = 0;
  v4 = *((_QWORD *)this + 27);
  v42 = 0;
  v5 = 0;
  v6 = DpReadDeviceSpace(v4, 0LL, &v43, 0xD0u, 4u, &v42);
  if ( v6 < 0 || v42 != 4 )
  {
    goto LABEL_8;
  }
  if ( v43 >= 0x28 )
  {
    v8 = 42;
    if ( v43 < 0x2A )
    {
      v8 = v43;
    }
    v44 = v8;
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) = v8;
    v6 = DpWriteDeviceSpace(*((_QWORD *)this + 27), 0LL, &v44, 0xD0u, 4u, &v42);
    if ( v6 < 0 || v42 != 4 )
    {
LABEL_8:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = v6;
      v43 = 0;
    }
  }
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 443) = v43;
  Global = DXGGLOBAL::GetGlobal();
  v10 = DpReadDeviceSpace(*((_QWORD *)this + 27), 0LL, (char *)Global + 1776, 0xDCu, 4u, &v42);
  if ( v10 < 0 || v42 != 4 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = v10;
  }
  LODWORD(v12) = DXG_GUEST_VIRTUALGPU_VMBUS::CreateVmBusChannel((struct VMBCHANNEL__ **)this + 559, this);
  v13 = 2;
  if ( (int)v12 >= 0 )
  {
    v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendOpenAdapter(
            (DXGADAPTER *)((char *)this + 4472),
            (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 2672LL));
    *((_DWORD *)this + 1140) = v14;
    if ( v14 )
    {
      memset(v48, 0, sizeof(v48));
      v15 = DXGGLOBAL::GetGlobal();
      v16 = (DXGADAPTER *)((char *)this + 4472);
      if ( *((_DWORD *)v15 + 442) <= 0x10u )
      {
        LODWORD(v12) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo19h1(
                         v16,
                         (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN1 *)v48);
        if ( (int)v12 < 0 )
        {
          v13 = 4;
          goto LABEL_56;
        }
      }
      else
      {
        LODWORD(v12) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(
                         v16,
                         (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)v48);
        if ( (int)v12 < 0 )
        {
          v13 = 3;
          goto LABEL_56;
        }
      }
      *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ (HIDWORD(v48[1]) << 14)) & 0x20000;
      v17 = DXGGLOBAL::GetGlobal();
      v18 = *(_DWORD *)a2;
      if ( *((_DWORD *)v17 + 442) < 0x26u )
      {
        if ( (v48[1] & 0x1000000000LL) != 0 )
        {
          v19 = v18 & 0xFFFE7FFF | 0x10000;
        }
        else
        {
          v19 = v18 & 0xFFFE7FFF;
        }
      }
      else
      {
        v19 = v18 ^ (v18 ^ (HIDWORD(v48[1]) << 8)) & 0x18000;
      }
      *(_DWORD *)a2 = v19;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) < 0x29u )
      {
        v20 = *(_DWORD *)a2 & 0xFFE3FFFF;
      }
      else
      {
        v20 = (*(_DWORD *)a2 & 0xFFF3FFFF ^ (HIDWORD(v48[1]) << 11)) & 0x100000 ^ (*(_DWORD *)a2 & 0xFFF3FFFF | ((WORD2(v48[1]) & 0xC00) << 8));
      }
      *(_DWORD *)a2 = v20;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) >= 0x22u )
      {
        *(_QWORD *)((char *)this + 4580) = v48[88];
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) >= 0x28u && (v48[1] & 0x4000000000LL) != 0 )
      {
        *((_BYTE *)DXGGLOBAL::GetGlobal() + 1780) = 1;
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) >= 0x10u )
      {
        DpiSetDriverVersion(*((_QWORD *)this + 27), v48[1], &v48[3], &v48[23]);
      }
      LODWORD(v12) = DpiGetAdapterInfo(
                       *((PDEVICE_OBJECT *)this + 27),
                       (__int64)this + 1568,
                       (_QWORD *)this + 35,
                       (DXGADAPTER *)((char *)this + 2104));
      if ( (int)v12 < 0 )
      {
        goto LABEL_37;
      }
      v21 = BYTE4(v48[1]);
      *((_DWORD *)this + 109) ^= (*((_DWORD *)this + 109) ^ LODWORD(v48[0])) & 0x18;
      *((_BYTE *)this + 210) = v21 & 1;
      v22 = HIDWORD(v48[0]) < 2;
      *((_BYTE *)this + 211) = (v21 & 4) != 0;
      v23 = 2;
      if ( v22 )
      {
        v23 = HIDWORD(v48[0]);
      }
      *((_DWORD *)this + 721) = v23;
      *(_QWORD *)((char *)this + 4572) = v48[2];
      if ( (v21 & 2) != 0 )
      {
        v24 = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::HandleVirtualMachineReset(v24);
      }
      v25 = DXGGLOBAL::GetGlobal();
      LODWORD(v12) = DXGGLOBAL::EnsureVmBusInterface(v25);
      if ( (int)v12 < 0 )
      {
LABEL_37:
        v13 = 5;
      }
      else
      {
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1780) )
        {
          *((_QWORD *)this + 560) = **((_QWORD **)DXGGLOBAL::GetGlobal() + 214);
        }
        v44 = 0;
        v47.pPrivateDriverData = &v44;
        v47.hAdapter = 0;
        *(_QWORD *)&v47.PrivateDriverDataSize = 4LL;
        v47.Type = KMTQAITYPE_PHYSICALADAPTERCOUNT;
        v26 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo((DXGADAPTER *)((char *)this + 4472), 0LL, &v47);
        v12 = v26;
        if ( v26 >= 0 )
        {
          *((_DWORD *)this + 72) = v44;
          v46 = 0LL;
          v45 = 0LL;
          v27 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 214);
          LODWORD(v12) = DXG_GUEST_GLOBAL_VMBUS::GetMmioSpaceInfo(v27, &v46, &v45);
          if ( (int)v12 >= 0 )
          {
            v28 = DXGGLOBAL::GetGlobal();
            LODWORD(v12) = DXG_GUEST_GLOBAL_VMBUS::VmBusSendSetIoSpaceRegion(v27, v46, v45, *((_DWORD *)v28 + 435));
            if ( (int)v12 >= 0 )
            {
              if ( (*((_DWORD *)this + 109) & 8) != 0
                || (LODWORD(v12) = DXGADAPTER::CopyDriverStore(this), (int)v12 >= 0) )
              {
                LODWORD(v12) = DXGADAPTER::CopyRegistryKeys(this);
                if ( (int)v12 >= 0 )
                {
                  return (unsigned int)v12;
                }
                v13 = 9;
                v5 = 1;
              }
              else
              {
                v13 = 8;
              }
            }
            else
            {
              v13 = 7;
            }
          }
          else
          {
            v13 = 6;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v26);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"KMTQAITYPE_PHYSICALADAPTERCOUNT failed: 0x%I64x",
            v12,
            0LL,
            0LL,
            0LL,
            0LL);
          v13 = 11;
        }
      }
    }
    else
    {
      LODWORD(v12) = -1073741823;
    }
  }
  else
  {
    v13 = 1;
  }
LABEL_56:
  if ( v5 )
  {
    WdLogSingleEntry2(3LL, (int)v12, v13);
    LODWORD(v12) = 0;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v40) = v13;
      LODWORD(v38) = 0;
      LODWORD(v36) = 0;
      LODWORD(v34) = 0;
      McTemplateK0pqqqqxx_EtwWriteTransfer(0LL, &VirtualGpuGuestEvent, v29, this, v34, v36, v38, v40, 0LL, 0LL);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, (int)v12, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status:0x%I64x Reason: 0x%I64x ",
      (int)v12,
      v13,
      0LL,
      0LL,
      0LL);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      LODWORD(v41) = v13;
      LODWORD(v39) = 0;
      LODWORD(v37) = v12;
      LODWORD(v35) = 0;
      McTemplateK0pqqqqxx_EtwWriteTransfer(v30, &VirtualGpuGuestEventFailure, v31, this, v35, v37, v39, v41, 0LL, 0LL);
    }
  }
  if ( v13 != 1 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) >= 0x1Au )
  {
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLogEvent((DXGADAPTER *)((char *)this + 4472), v12, v32, v13);
  }
  return (unsigned int)v12;
}
