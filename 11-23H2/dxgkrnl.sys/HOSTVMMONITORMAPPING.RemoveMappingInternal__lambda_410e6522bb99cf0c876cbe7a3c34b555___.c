/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_410e6522bb99cf0c876cbe7a3c34b555___
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_410e6522bb99cf0c876cbe7a3c34b555___(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned int v4; // r15d
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v12; // rax
  __int64 v13; // r8
  HOST_VMMONITOR_MAPPING_ENTRY *v14; // rdi
  DXGADAPTER **v15; // rbx
  volatile __int32 *v16; // rcx
  DXGADAPTER *v17; // rcx
  DXGADAPTER ***v18; // rax
  DXGKVMB_SINGLEPACKETCONTEXT *v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v22[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v23[48]; // [rsp+50h] [rbp-30h] BYREF

  v22[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v22;
  v4 = -1073741275;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v23, a1 + 2, 1);
  v5 = (_QWORD *)*a1;
  while ( v5 != a1 )
  {
    v6 = *a2;
    v7 = v5;
    v5 = (_QWORD *)*v5;
    if ( v7[4] == *(_DWORD *)(*a2 + 16) && v7[5] == *(_DWORD *)(v6 + 20) && v7[6] == *(_DWORD *)(v6 + 24) )
    {
      v8 = *((_QWORD *)v7 + 4);
      if ( v8 == *(_QWORD *)(v6 + 32) )
      {
        v9 = *((_QWORD *)v7 + 6);
        if ( v9 == *(_QWORD *)(v6 + 48) )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
          {
            LODWORD(v21) = v7[6];
            McTemplateK0xqpp_EtwWriteTransfer(
              v6,
              &RemoteMonitorRemoveMapping,
              v8,
              *((_QWORD *)v7 + 2),
              v21,
              v9,
              *((_QWORD *)v7 + 4));
          }
          v10 = *(_QWORD *)v7;
          if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) != v7
            || (v11 = (_QWORD *)*((_QWORD *)v7 + 1), (_DWORD *)*v11 != v7)
            || (*v11 = v10,
                *(_QWORD *)(v10 + 8) = v11,
                v12 = v22[0],
                *((HOST_VMMONITOR_MAPPING_ENTRY ***)v22[0] + 1) != v22) )
          {
LABEL_26:
            __fastfail(3u);
          }
          *(HOST_VMMONITOR_MAPPING_ENTRY **)v7 = v22[0];
          *((_QWORD *)v7 + 1) = v22;
          v4 = 0;
          *((_QWORD *)v12 + 1) = v7;
          v22[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v7;
        }
      }
    }
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v23);
  v14 = v22[0];
  while ( v14 != (HOST_VMMONITOR_MAPPING_ENTRY *)v22 )
  {
    v15 = (DXGADAPTER **)v14;
    v14 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v14;
    if ( v15[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v15[9], *((_DWORD *)v15 + 16), v13);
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
      goto LABEL_26;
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
  return v4;
}
