/*
 * XREFs of ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callers:
 *     NtDxgkDuplicateHandle
 * Callees:
 *     ??0DXGKVMB_GUEST_TRANSACTION@@QEAA@PEAXI@Z
 *     ?BeginTransaction@DXGVIRTUALMACHINE@@QEAAXPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 *     ?CancelTransaction@DXGVIRTUALMACHINE@@QEAAXPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 *     ?DxgkpCreateSharedVmObjectsForExistingResource@@YAJPEAVDXGPROCESSVMWP@@PEAXPEAU_DXGSHAREDALLOCOBJECT@@PEAPEAVDXGSHAREDVMOBJECT@@PEAI@Z
 *     ?EndTransaction@DXGVIRTUALMACHINE@@QEAAJPEAUDXGKVMB_GUEST_TRANSACTION@@PEAT_LARGE_INTEGER@@@Z
 *     ?FindVirtualMachineByGuidAndAcquireLock@@YAPEAVDXGVIRTUALMACHINE@@PEAU_GUID@@@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusSendDuplicateHandle@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEBU_DXGSHAREDALLOCOBJECT@@IPEAXKPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 */

__int64 __fastcall DxgkpDuplicateHandleToVm(struct _D3DKMT_DUPLICATEHANDLE *a1)
{
  struct DXGVIRTUALMACHINE *v1; // rdi
  void *v3; // rcx
  unsigned int v4; // r15d
  NTSTATUS v5; // eax
  struct _DXGSHAREDALLOCOBJECT *v6; // r12
  int v7; // ebx
  ACCESS_MASK GrantedAccess; // r14d
  struct DXGVIRTUALMACHINE *VirtualMachineByGuidAndAcquireLock; // rax
  int v10; // eax
  int v11; // eax
  DXGSHAREDVMOBJECT *v12; // r14
  DXGSHAREDVMOBJECT *v14; // [rsp+30h] [rbp-39h] BYREF
  union _LARGE_INTEGER v15; // [rsp+38h] [rbp-31h] BYREF
  struct DXGKVMB_GUEST_TRANSACTION **v16[16]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+E0h] [rbp+77h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = 0LL;
  v1 = 0LL;
  v14 = 0LL;
  v3 = *(void **)a1;
  v4 = 0;
  HandleInformation = 0LL;
  Object = 0LL;
  v17 = 0;
  v5 = ObReferenceObjectByHandle(v3, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, &HandleInformation);
  v6 = (struct _DXGSHAREDALLOCOBJECT *)Object;
  v7 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3LL, *(_QWORD *)a1);
    goto LABEL_15;
  }
  GrantedAccess = HandleInformation.GrantedAccess;
  if ( (*((_DWORD *)a1 + 11) & 1) == 0 )
  {
    GrantedAccess = *((_DWORD *)a1 + 10);
  }
  VirtualMachineByGuidAndAcquireLock = FindVirtualMachineByGuidAndAcquireLock((struct _GUID *)((char *)a1 + 8));
  v1 = VirtualMachineByGuidAndAcquireLock;
  if ( !VirtualMachineByGuidAndAcquireLock )
  {
    WdLogSingleEntry4(
      3LL,
      *((unsigned int *)a1 + 2),
      *((unsigned __int16 *)a1 + 6),
      *((unsigned __int16 *)a1 + 7),
      *((_QWORD *)a1 + 2));
    v7 = -1073741275;
    goto LABEL_19;
  }
  if ( *((_DWORD *)VirtualMachineByGuidAndAcquireLock + 98) < 0x14u )
  {
    v7 = -1073741823;
    WdLogSingleEntry1(3LL, -1073741823LL);
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)v1 + 20);
    ExReleasePushLockSharedEx((PULONG_PTR)v1 + 8, 0);
    KeLeaveCriticalRegion();
    goto LABEL_19;
  }
  v7 = DxgkpCreateSharedVmObjectsForExistingResource(
         *((struct DXGPROCESSVMWP **)VirtualMachineByGuidAndAcquireLock + 7),
         *(_QWORD *)a1,
         v6,
         &v14,
         &v17);
  if ( v7 < 0 )
  {
    v4 = v17;
  }
  else
  {
    DXGKVMB_GUEST_TRANSACTION::DXGKVMB_GUEST_TRANSACTION((DXGKVMB_GUEST_TRANSACTION *)v16, &v18);
    DXGVIRTUALMACHINE::BeginTransaction(v1, (struct DXGKVMB_GUEST_TRANSACTION *)v16);
    v4 = v17;
    v10 = DXG_HOST_GLOBAL_VMBUS::VmBusSendDuplicateHandle(
            (struct DXGVIRTUALMACHINE *)((char *)v1 + 160),
            v6,
            v17,
            *((void **)a1 + 3),
            GrantedAccess,
            (struct DXGKVMB_GUEST_TRANSACTION *)v16);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v15.QuadPart = -50000000LL;
      v11 = DXGVIRTUALMACHINE::EndTransaction(v1, (struct DXGKVMB_GUEST_TRANSACTION *)v16, &v15);
      v7 = v11;
      if ( v11 >= 0 )
      {
        goto LABEL_18;
      }
      WdLogSingleEntry2(3LL, v11, 3137LL);
    }
    else
    {
      WdLogSingleEntry2(3LL, v10, 3127LL);
      DXGVIRTUALMACHINE::CancelTransaction(v1, v16);
    }
  }
LABEL_15:
  v18 = 0LL;
  v12 = v14;
  if ( v14 )
  {
    DXGPROCESS::FreeHandleSafe(*((DXGPROCESS **)v1 + 7), v4);
    DXGSHAREDVMOBJECT::ReleaseReference(v12);
  }
  if ( v1 )
  {
    goto LABEL_18;
  }
LABEL_19:
  *((_QWORD *)a1 + 4) = v18;
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  return (unsigned int)v7;
}
