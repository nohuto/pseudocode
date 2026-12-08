/*
 * XREFs of ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 * Callers:
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     DxgkDeviceIoctl
 * Callees:
 *     ?Create@DXGVAILOBJECT@@SAJPEAPEAV1@@Z
 *     ?CreateVmBusChannel@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAXPEAVDXGPROCESSVMWP@@@Z
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?InitializeVmBus@DXGVAILOBJECT@@QEAAJPEAX@Z
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?SetVailObject@DXGVIRTUALMACHINE@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     ?UpdateVmBus@DXGVAILOBJECT@@QEAAJPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALMACHINE::InitializeVirtualMachine(struct DXGPROCESSVMWP **this, void *a2, char a3)
{
  __int64 v6; // rdi
  struct DXGPROCESSVMWP **v7; // rcx
  int VmBusChannel; // eax
  const struct _GUID *v9; // r8
  int v10; // eax
  struct DXGPROCESSVMWP *v11; // rcx
  int v12; // eax
  const wchar_t *v13; // r9
  int updated; // eax
  struct FlipManagerObject *v16; // [rsp+78h] [rbp+10h] BYREF

  LODWORD(v6) = 0;
  if ( a2 )
  {
    v7 = this + 20;
    if ( *v7 )
    {
      return 0LL;
    }
    VmBusChannel = DXG_HOST_GLOBAL_VMBUS::CreateVmBusChannel(v7, (__int64)a2, this[7]);
    v6 = VmBusChannel;
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry1(2LL, VmBusChannel);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"CreateVmBusChannel failed: 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( !DXGVAILOBJECT::IsFeatureEnabled() )
  {
    if ( (int)v6 < 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_22;
  }
  if ( (int)v6 >= 0 )
  {
    if ( !this[41] && a3 )
    {
      v16 = 0LL;
      v10 = DXGVAILOBJECT::Create(&v16);
      v6 = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
        v13 = L"DXGVAILOBJECT::Create failed: 0x%I64x";
        goto LABEL_16;
      }
      DXGVIRTUALMACHINE::SetVailObject((DXGVIRTUALMACHINE *)this, v16);
      FlipManagerDwmReleaseFlipManagerObject(v16);
    }
    if ( a2 )
    {
      v11 = this[41];
      if ( v11 )
      {
        if ( *((_QWORD *)v11 + 14) )
        {
          updated = DXGVAILOBJECT::UpdateVmBus((DXGVMBUSCHANNEL **)v11, a2);
          v6 = updated;
          if ( updated < 0 )
          {
            WdLogSingleEntry1(2LL, updated);
            v13 = L"DXGVAILOBJECT::UpdateVmBus failed: 0x%I64x";
            goto LABEL_16;
          }
        }
        else
        {
          v12 = DXGVAILOBJECT::InitializeVmBus(v11, a2, v9);
          v6 = v12;
          if ( v12 < 0 )
          {
            WdLogSingleEntry1(2LL, v12);
            v13 = L"DXGVAILOBJECT::InitializeVmBus failed: 0x%I64x";
LABEL_16:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v6, 0LL, 0LL, 0LL, 0LL);
            return (unsigned int)v6;
          }
        }
      }
    }
LABEL_22:
    *((_BYTE *)this + 337) = 0;
  }
  return (unsigned int)v6;
}
