/*
 * XREFs of ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?ActivateVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?AddVirtualGpu@DXGVIRTUALMACHINE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DdiSetVirtualGpuVmBus@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  DXGPROCESS **Current; // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rdx
  const wchar_t *v13; // r9
  int v14; // ecx
  DXGPROCESS *v15; // rcx
  DXGPROCESSVMWP *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  int v20; // eax
  struct DXGPROCESSVMWP **v21; // rcx
  ULONG v22; // eax
  __int64 v23; // r8
  struct DXGPROCESS *v25; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v26[8]; // [rsp+58h] [rbp-D0h] BYREF
  PULONG_PTR PushLock; // [rsp+60h] [rbp-C8h]
  int v28; // [rsp+68h] [rbp-C0h]
  _BYTE v29[144]; // [rsp+70h] [rbp-B8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26, (struct _KTHREAD **)Global + 57, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v7 = *((_QWORD *)this + 12);
  v28 = 2;
  if ( v7 )
  {
    if ( !*(_BYTE *)(v7 + 632) )
    {
      v11 = 249LL;
      WdLogSingleEntry1(2LL, 249LL);
      v13 = L"VMWP process failed to reset";
      v10 = -1073741823;
      goto LABEL_22;
    }
    v10 = DXGVIRTUALMACHINE::InitializeVirtualMachine(*((struct DXGPROCESSVMWP ***)this + 13), 0LL, 0);
    if ( v10 < 0 )
    {
      v11 = 260LL;
      WdLogSingleEntry1(2LL, 260LL);
      goto LABEL_21;
    }
    DXGVIRTUALMACHINE::ActivateVirtualGpu(*((struct _KTHREAD ***)this + 13));
  }
  else
  {
    Current = (DXGPROCESS **)DXGPROCESS::GetCurrent(v6, v5);
    v25 = (struct DXGPROCESS *)Current;
    if ( !Current )
    {
      goto LABEL_6;
    }
    if ( ((_DWORD)Current[53] & 0x80) == 0 )
    {
      DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)Current);
      Current = 0LL;
      v25 = 0LL;
    }
    if ( !Current )
    {
LABEL_6:
      v9 = DXGPROCESS::CreateDxgProcess(&v25, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = v9;
        WdLogSingleEntry1(6LL, v9);
        v12 = 262145LL;
        v13 = L"Failed to create DXGPROCESS for VMWP process: 0x%I64x";
LABEL_23:
        DxgkLogInternalTriageEvent(0LL, v12, 0xFFFFFFFFLL, v13, v11, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_28;
      }
      Current = (DXGPROCESS **)v25;
    }
    v14 = *((_DWORD *)Current + 106);
    if ( (v14 & 0x100) != 0 )
    {
      v15 = Current[76];
    }
    else
    {
      v15 = (DXGPROCESS *)((unsigned __int64)Current & -(__int64)((v14 & 0x80u) != 0));
    }
    *((_QWORD *)this + 12) = v15;
    DXGPROCESS::AcquireReference(v15);
    v16 = (DXGPROCESSVMWP *)*((_QWORD *)this + 12);
    CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v18, v17);
    v20 = DXGPROCESSVMWP::InitializeVmwpProcess(
            v16,
            a2->VmBusHandle,
            *((struct DXGPROCESS **)this + 11),
            CurrentProcess,
            0LL,
            0,
            0LL);
    v10 = v20;
    if ( v20 < 0 )
    {
      v11 = v20;
      WdLogSingleEntry1(2LL, v20);
      v13 = L"Failed to setup VM worker process: 0x%I64x";
LABEL_22:
      v12 = 0x40000LL;
      goto LABEL_23;
    }
    v21 = *(struct DXGPROCESSVMWP ***)(*((_QWORD *)this + 12) + 608LL);
    *((_QWORD *)this + 13) = v21;
    v10 = DXGVIRTUALMACHINE::InitializeVirtualMachine(v21, 0LL, 0);
    if ( v10 < 0 )
    {
      v11 = 235LL;
      WdLogSingleEntry1(2LL, 235LL);
LABEL_21:
      v13 = L"Failed to initalize virtual machine";
      goto LABEL_22;
    }
    DXGVIRTUALMACHINE::AddVirtualGpu(*((struct _KTHREAD ***)this + 13), (struct _LIST_ENTRY *)((char *)this + 136));
  }
  v22 = *((_DWORD *)this + 6);
  *((_BYTE *)this + 156) = 0;
  a2->VirtualGpuIndex = v22;
  COREADAPTERACCESS::COREADAPTERACCESS(
    (COREADAPTERACCESS *)v29,
    *(struct DXGADAPTER *const *)(*((_QWORD *)this + 1) + 16LL),
    0LL);
  v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v29, 0LL);
  if ( v10 >= 0 )
  {
    v10 = ADAPTER_RENDER::DdiSetVirtualGpuVmBus(*((ADAPTER_RENDER **)this + 1), a2, v23);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v29);
LABEL_28:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v26);
  return (unsigned int)v10;
}
