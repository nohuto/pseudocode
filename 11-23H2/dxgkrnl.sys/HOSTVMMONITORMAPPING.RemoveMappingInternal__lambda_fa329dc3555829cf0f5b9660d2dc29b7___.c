/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAX_N@Z
 * Callees:
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___(
        HOST_VMMONITOR_MAPPING_ENTRY *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdi
  unsigned int v5; // r15d
  __int64 v6; // r8
  HOST_VMMONITOR_MAPPING_ENTRY *v7; // rsi
  HOST_VMMONITOR_MAPPING_ENTRY *v8; // rdi
  __int64 v9; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v10; // rax
  HOST_VMMONITOR_MAPPING_ENTRY **v11; // rcx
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

  v2 = (_QWORD *)((char *)a1 + 16);
  v24 = 0;
  v22 = (_QWORD *)((char *)a1 + 16);
  v21[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v21;
  v21[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v21;
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 2, &LockHandle);
  v2[1] = KeGetCurrentThread();
  v7 = *(HOST_VMMONITOR_MAPPING_ENTRY **)a1;
  v24 = 1;
  if ( v7 == a1 )
  {
    goto LABEL_11;
  }
  do
  {
    v8 = v7;
    v7 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v7;
    v9 = *((_QWORD *)v8 + 4);
    if ( v9 == *a2 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
      {
        LODWORD(v20) = *((_DWORD *)v8 + 6);
        McTemplateK0xqpp_EtwWriteTransfer(
          v9,
          &RemoteMonitorRemoveMapping,
          v6,
          *((_QWORD *)v8 + 2),
          v20,
          *((_QWORD *)v8 + 6),
          *((_QWORD *)v8 + 4));
      }
      v10 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v8;
      if ( *(HOST_VMMONITOR_MAPPING_ENTRY **)(*(_QWORD *)v8 + 8LL) != v8
        || (v11 = (HOST_VMMONITOR_MAPPING_ENTRY **)*((_QWORD *)v8 + 1), *v11 != v8)
        || (*v11 = v10, *((_QWORD *)v10 + 1) = v11, v12 = v21[0], *((HOST_VMMONITOR_MAPPING_ENTRY ***)v21[0] + 1) != v21) )
      {
LABEL_24:
        __fastfail(3u);
      }
      *(HOST_VMMONITOR_MAPPING_ENTRY **)v8 = v21[0];
      *((_QWORD *)v8 + 1) = v21;
      v5 = 0;
      *((_QWORD *)v12 + 1) = v8;
      v21[0] = v8;
    }
  }
  while ( v7 != a1 );
  if ( v24 )
  {
LABEL_11:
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
      DXGADAPTER::DecrementVSyncWaiter(v14[9], *((_DWORD *)v14 + 16), v6);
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
      goto LABEL_24;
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
