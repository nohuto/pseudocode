/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAXU_LUID@@I0_N@Z
 * Callees:
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  unsigned int v5; // r15d
  __int64 v6; // r8
  _QWORD *v7; // rdi
  _DWORD *v8; // r12
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v13; // rax
  HOST_VMMONITOR_MAPPING_ENTRY *v14; // rdi
  DXGADAPTER **v15; // rbx
  volatile __int32 *v16; // rcx
  DXGADAPTER *v17; // rcx
  DXGADAPTER ***v18; // rax
  DXGKVMB_SINGLEPACKETCONTEXT *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v22[3]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v23; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  char v25; // [rsp+78h] [rbp-8h]

  v2 = a1 + 2;
  v25 = 0;
  v23 = a1 + 2;
  v22[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock(a1 + 2, &LockHandle);
  v2[1] = KeGetCurrentThread();
  v7 = (_QWORD *)*a1;
  v25 = 1;
  if ( v7 == a1 )
  {
    goto LABEL_16;
  }
  v8 = *(_DWORD **)(a2 + 8);
  do
  {
    v9 = v7;
    v7 = (_QWORD *)*v7;
    if ( *((_DWORD *)v9 + 4) == *v8 && *((_DWORD *)v9 + 5) == v8[1] )
    {
      v10 = *((unsigned int *)v9 + 6);
      if ( (_DWORD)v10 == **(_DWORD **)(a2 + 16) && v9[4] == **(_QWORD **)a2 )
      {
        v6 = v9[6];
        if ( v6 == **(_QWORD **)(a2 + 24) )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
          {
            LODWORD(v21) = *((_DWORD *)v9 + 6);
            McTemplateK0xqpp_EtwWriteTransfer(v10, &RemoteMonitorRemoveMapping, v6, v9[2], v21, v6, v9[4]);
          }
          v11 = *v9;
          if ( *(_QWORD **)(*v9 + 8LL) != v9
            || (v12 = (_QWORD *)v9[1], (_QWORD *)*v12 != v9)
            || (*v12 = v11,
                *(_QWORD *)(v11 + 8) = v12,
                v13 = v22[0],
                *((HOST_VMMONITOR_MAPPING_ENTRY ***)v22[0] + 1) != v22) )
          {
LABEL_29:
            __fastfail(3u);
          }
          *v9 = v22[0];
          v9[1] = v22;
          v5 = 0;
          *((_QWORD *)v13 + 1) = v9;
          v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v9;
        }
      }
    }
  }
  while ( v7 != a1 );
  if ( v25 )
  {
LABEL_16:
    v25 = 0;
    v23[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v14 = v22[0];
  while ( v14 != (HOST_VMMONITOR_MAPPING_ENTRY *)v22 )
  {
    v15 = (DXGADAPTER **)v14;
    v14 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v14;
    if ( v15[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v15[9], *((_DWORD *)v15 + 16), v6);
    }
    else
    {
      v16 = (volatile __int32 *)v15[7];
      if ( v16 )
      {
        _InterlockedExchange(v16, 0);
        _InterlockedExchange64((volatile __int64 *)v15[7] + 1, 0LL);
      }
    }
    v17 = *v15;
    v18 = (DXGADAPTER ***)v15[1];
    if ( *((DXGADAPTER ***)*v15 + 1) != v15 || *v18 != v15 )
    {
      goto LABEL_29;
    }
    *v18 = (DXGADAPTER **)v17;
    *((_QWORD *)v17 + 1) = v18;
    v19 = v15[11];
    if ( v19 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v19);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v15);
  }
  return v5;
}
