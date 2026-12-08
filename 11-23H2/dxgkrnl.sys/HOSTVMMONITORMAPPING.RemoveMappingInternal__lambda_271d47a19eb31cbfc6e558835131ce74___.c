/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_271d47a19eb31cbfc6e558835131ce74___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJU_LUID@@_N@Z
 * Callees:
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_271d47a19eb31cbfc6e558835131ce74___(
        _QWORD *a1,
        struct _LUID *a2)
{
  _QWORD *v2; // rdi
  unsigned int v5; // r15d
  HOST_VMMONITOR_MAPPING_ENTRY **v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rsi
  _DWORD *v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v12; // rax
  HOST_VMMONITOR_MAPPING_ENTRY *v13; // rdi
  DXGADAPTER **v14; // rbx
  volatile __int32 *v15; // rcx
  DXGADAPTER *v16; // rcx
  DXGADAPTER ***v17; // rax
  DXGKVMB_SINGLEPACKETCONTEXT *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v21[3]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  char v24; // [rsp+78h] [rbp-8h]

  v2 = a1 + 2;
  v24 = 0;
  v22 = a1 + 2;
  v21[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v21;
  v21[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v21;
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock(a1 + 2, &LockHandle);
  v2[1] = KeGetCurrentThread();
  v8 = (_QWORD *)*a1;
  v24 = 1;
  if ( v8 == a1 )
  {
    goto LABEL_12;
  }
  do
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    if ( v9[4] == a2->LowPart && v9[5] == a2->HighPart )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
      {
        LODWORD(v20) = v9[6];
        McTemplateK0xqpp_EtwWriteTransfer(
          (__int64)v6,
          &RemoteMonitorRemoveMapping,
          v7,
          *((_QWORD *)v9 + 2),
          v20,
          *((_QWORD *)v9 + 6),
          *((_QWORD *)v9 + 4));
      }
      v10 = *(_QWORD *)v9;
      if ( *(_DWORD **)(*(_QWORD *)v9 + 8LL) != v9
        || (v11 = (_QWORD *)*((_QWORD *)v9 + 1), (_DWORD *)*v11 != v9)
        || (*v11 = v10, *(_QWORD *)(v10 + 8) = v11, v12 = v21[0], *((HOST_VMMONITOR_MAPPING_ENTRY ***)v21[0] + 1) != v21) )
      {
LABEL_25:
        __fastfail(3u);
      }
      *(HOST_VMMONITOR_MAPPING_ENTRY **)v9 = v21[0];
      v6 = v21;
      *((_QWORD *)v9 + 1) = v21;
      v5 = 0;
      *((_QWORD *)v12 + 1) = v9;
      v21[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v9;
    }
  }
  while ( v8 != a1 );
  if ( v24 )
  {
LABEL_12:
    v24 = 0;
    v22[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v13 = v21[0];
  while ( v13 != (HOST_VMMONITOR_MAPPING_ENTRY *)v21 )
  {
    v14 = (DXGADAPTER **)v13;
    v13 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v13;
    if ( v14[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v14[9], *((_DWORD *)v14 + 16), v7);
    }
    else
    {
      v15 = (volatile __int32 *)v14[7];
      if ( v15 )
      {
        _InterlockedExchange(v15, 0);
        _InterlockedExchange64((volatile __int64 *)v14[7] + 1, 0LL);
      }
    }
    v16 = *v14;
    v17 = (DXGADAPTER ***)v14[1];
    if ( *((DXGADAPTER ***)*v14 + 1) != v14 || *v17 != v14 )
    {
      goto LABEL_25;
    }
    *v17 = (DXGADAPTER **)v16;
    *((_QWORD *)v16 + 1) = v17;
    v18 = v14[11];
    if ( v18 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v18);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v14);
  }
  return v5;
}
