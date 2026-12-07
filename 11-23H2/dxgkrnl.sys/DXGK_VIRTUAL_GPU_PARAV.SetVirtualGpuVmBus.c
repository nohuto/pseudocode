/*
 * XREFs of ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?ActivateVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?AddVirtualGpu@DXGVIRTUALMACHINE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CreateVmBusChannel@DXG_HOST_VIRTUALGPU_VMBUS@@QEAAJPEAXPEAUDXGK_VIRTUAL_GPU_PARAV@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SetVmGuid@DXGVIRTUALMACHINE@@QEAAXPEBU_GUID@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v7; // rdx
  DXGPROCESS **v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  struct _EPROCESS *v11; // r15
  struct DXGVIRTUALMACHINE *v12; // r13
  __int64 CurrentProcess; // rax
  __int64 v14; // rcx
  __int64 ProcessDxgProcess; // rbx
  int DxgProcess; // eax
  struct DXGPROCESS *Current; // rax
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rdx
  const wchar_t *v21; // r9
  int v22; // ecx
  __int64 v23; // rcx
  DXGPROCESSVMWP *v24; // rdi
  unsigned __int8 v25; // bl
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _EPROCESS *v28; // rax
  int v29; // eax
  struct DXGPROCESSVMWP **v30; // rcx
  _BYTE v32[8]; // [rsp+50h] [rbp-20h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-18h]
  int v34; // [rsp+60h] [rbp-10h]
  struct DXGPROCESS *v35; // [rsp+B0h] [rbp+40h] BYREF
  struct _EPROCESS *v36; // [rsp+B8h] [rbp+48h] BYREF

  v2 = (__int64 *)((char *)this + 176);
  LODWORD(v5) = DXG_HOST_VIRTUALGPU_VMBUS::CreateVmBusChannel(
                  (struct VMBCHANNEL__ **)this + 22,
                  (__int64)a2->VmBusHandle,
                  this);
  if ( (int)v5 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32, (struct _KTHREAD **)Global + 57, 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v8 = (DXGPROCESS **)((char *)this + 96);
    v9 = *((_QWORD *)this + 12);
    v34 = 2;
    if ( v9 )
    {
      if ( !*(_BYTE *)(v9 + 632) )
      {
        v19 = 404LL;
        WdLogSingleEntry1(2LL, 404LL);
        v21 = L"VMWP process failed to reset";
        LODWORD(v5) = -1073741823;
        goto LABEL_38;
      }
      LODWORD(v5) = DXGVIRTUALMACHINE::InitializeVirtualMachine(
                      *((struct DXGPROCESSVMWP ***)this + 13),
                      a2->VmBusHandle,
                      1);
      if ( (int)v5 < 0 )
      {
        v19 = 416LL;
        WdLogSingleEntry1(2LL, 416LL);
        goto LABEL_37;
      }
      DXGVIRTUALMACHINE::ActivateVirtualGpu(*((struct _KTHREAD ***)this + 13));
LABEL_41:
      *((_BYTE *)this + 156) = 0;
      goto LABEL_42;
    }
    v10 = *v2;
    v36 = 0LL;
    if ( g_VgpuDisableVaBackedVm
      || (int)((__int64 (__fastcall *)(__int64, struct _EPROCESS **))qword_1C0142158)(v10, &v36) < 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
    }
    else
    {
      v11 = v36;
      v12 = 0LL;
      if ( v36 )
      {
        CurrentProcess = PsGetCurrentProcess(v10, v7);
        ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
        if ( ProcessDxgProcess )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v14) + 24) = ProcessDxgProcess;
          if ( (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
          {
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            goto LABEL_13;
          }
          *v8 = (DXGPROCESS *)ProcessDxgProcess;
          v12 = *(struct DXGVIRTUALMACHINE **)(ProcessDxgProcess + 608);
          if ( !v12 )
          {
            goto LABEL_11;
          }
          if ( !*((_QWORD *)v12 + 34) )
          {
            *(_QWORD *)(ProcessDxgProcess + 608) = 0LL;
            *((_QWORD *)v12 + 7) = 0LL;
LABEL_11:
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            *v8 = 0LL;
          }
        }
LABEL_13:
        if ( *v8
          || (DxgProcess = DXGPROCESS::CreateDxgProcess(
                             (struct DXGPROCESS **)this + 12,
                             0LL,
                             0LL,
                             a2->VmBusHandle != 0LL,
                             v11),
              v5 = DxgProcess,
              DxgProcess >= 0) )
        {
LABEL_28:
          DXGPROCESS::AcquireReference(*v8);
          v24 = *v8;
          v25 = *((_BYTE *)this + 153);
          v28 = (struct _EPROCESS *)PsGetCurrentProcess(v27, v26);
          v29 = DXGPROCESSVMWP::InitializeVmwpProcess(
                  v24,
                  a2->VmBusHandle,
                  *((struct DXGPROCESS **)this + 11),
                  v28,
                  v11,
                  v25,
                  v12);
          LODWORD(v5) = v29;
          if ( v29 < 0 )
          {
            v19 = v29;
            WdLogSingleEntry1(2LL, v29);
            v21 = L"Failed to setup VM worker process: 0x%I64x";
LABEL_38:
            v20 = 0x40000LL;
            goto LABEL_39;
          }
          v30 = (struct DXGPROCESSVMWP **)*((_QWORD *)*v8 + 76);
          *((_QWORD *)this + 13) = v30;
          LODWORD(v5) = DXGVIRTUALMACHINE::InitializeVirtualMachine(v30, a2->VmBusHandle, 1);
          if ( (int)v5 < 0 )
          {
            v19 = 389LL;
            WdLogSingleEntry1(2LL, 389LL);
LABEL_37:
            v21 = L"Failed to initalize virtual machine";
            goto LABEL_38;
          }
          DXGVIRTUALMACHINE::SetVmGuid(*((struct _GUID **)this + 13), (const struct _GUID *)this + 22);
          DXGVIRTUALMACHINE::AddVirtualGpu(
            *((struct _KTHREAD ***)this + 13),
            (struct _LIST_ENTRY *)((char *)this + 136));
          goto LABEL_41;
        }
LABEL_22:
        v19 = v5;
        WdLogSingleEntry1(6LL, v5);
        v20 = 262145LL;
        v21 = L"Failed to create DXGPROCESS for VMWP process: 0x%I64x";
LABEL_39:
        DxgkLogInternalTriageEvent(0LL, v20, 0xFFFFFFFFLL, v21, v19, 0LL, 0LL, 0LL, 0LL);
LABEL_42:
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v32);
        return (unsigned int)v5;
      }
    }
    Current = DXGPROCESS::GetCurrent(v10, v7);
    v35 = Current;
    if ( !Current )
    {
      goto LABEL_21;
    }
    if ( (*((_DWORD *)Current + 106) & 0x80) == 0 )
    {
      DXGPROCESS::DestroyDxgProcess(Current);
      Current = 0LL;
      v35 = 0LL;
    }
    if ( !Current )
    {
LABEL_21:
      v18 = DXGPROCESS::CreateDxgProcess(&v35, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
      v5 = v18;
      if ( v18 < 0 )
      {
        goto LABEL_22;
      }
      Current = v35;
    }
    v22 = *((_DWORD *)Current + 106);
    if ( (v22 & 0x100) != 0 )
    {
      v23 = *((_QWORD *)Current + 76);
    }
    else
    {
      v23 = (unsigned __int64)Current & -(__int64)((v22 & 0x80u) != 0);
    }
    *v8 = (DXGPROCESS *)v23;
    goto LABEL_28;
  }
  return (unsigned int)v5;
}
