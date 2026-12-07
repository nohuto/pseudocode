/*
 * XREFs of ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?ReferenceAdapterByHostLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusDuplicateHandle(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rsi
  PVOID v2; // r14
  _KPROCESS *v3; // r15
  DXGGLOBAL *Global; // rax
  struct ADAPTER_RENDER **v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  struct DXG_VMBUS_CHANNEL_BASE *v12; // rbx
  struct DXGKVMB_COMMAND_BASE *v13; // rcx
  HANDLE v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  PVOID Object; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE ProcessHandle; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v21; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-98h] BYREF
  CLIENT_ID ClientId; // [rsp+78h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  struct DXGKVMB_COMMAND_BASE *v25[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v26; // [rsp+C8h] [rbp-40h]
  _KAPC_STATE ApcState; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v28[144]; // [rsp+208h] [rbp+100h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  Handle = 0LL;
  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  Object = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v5 = (struct ADAPTER_RENDER **)DXGGLOBAL::ReferenceAdapterByHostLuid(
                                   Global,
                                   *(struct _LUID *)(v1 + 24),
                                   (unsigned __int64 *)&Object);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, (struct DXGADAPTER *const)v5, 0LL);
  if ( v5
    && (v9 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL),
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v5),
        v9 >= 0) )
  {
    ClientId.UniqueProcess = *(HANDLE *)(v1 + 40);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ClientId.UniqueThread = 0LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ProcessHandle = 0LL;
    v10 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
    v8 = v10;
    if ( v10 >= 0 )
    {
      Object = 0LL;
      v11 = ObReferenceObjectByHandle(ProcessHandle, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
      v3 = (_KPROCESS *)Object;
      v8 = v11;
      ZwClose(ProcessHandle);
      if ( (int)v8 >= 0 )
      {
        LODWORD(v8) = DxgkpCreateSharedObjectFromHostDesc(
                        v5[366],
                        (const unsigned __int8 *)v1,
                        (struct _LIST_ENTRY **)&v21);
        if ( (int)v8 >= 0 )
        {
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(v3, &ApcState);
          LODWORD(v8) = ObInsertObject(v21, 0LL, *(_DWORD *)(v1 + 48), 0, 0LL, &Handle);
          KeUnstackDetachProcess(&ApcState);
          if ( (int)v8 < 0 )
          {
            WdLogSingleEntry1(2LL, 14525LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to create nt handle in guest process",
              14525LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, 14493LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create shared resource for guest",
            14493LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v2 = v21;
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 40), v8);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to reference process by handle for process id 0x%I64x, Status=0x%.8x",
          *(_QWORD *)(v1 + 40),
          v8,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 40), v10);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open process handle for process id 0x%I64x, Status=0x%.8x",
        *(_QWORD *)(v1 + 40),
        v8,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    v7 = WdLogNewEntry5_WdTrace(v6);
    LODWORD(v8) = -1073741811;
    *(_QWORD *)(v7 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v7 + 32) = *(unsigned int *)(v1 + 24);
  }
  while ( 1 )
  {
    v12 = (struct DXG_VMBUS_CHANNEL_BASE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 214);
    *(_OWORD *)v25 = 0LL;
    v26 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v25, v12, 0x38u, 0LL, 0LL, 0LL);
    v13 = v25[0];
    if ( v25[0] )
    {
      break;
    }
    LODWORD(v8) = -1073741801;
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
  }
  v14 = Handle;
  v15 = *(_QWORD *)(v1 + 32);
  *((_BYTE *)v25[0] + 12) = 1;
  *((_DWORD *)v13 + 3) &= 0x1FFu;
  *((_QWORD *)v13 + 4) = v15;
  *((_QWORD *)v13 + 6) = v14;
  *(_QWORD *)v13 = 0LL;
  *((_DWORD *)v13 + 2) = 0;
  *((_QWORD *)v13 + 2) = 1011LL;
  *((_DWORD *)v13 + 6) = v8;
  *((_DWORD *)v13 + 10) = 8;
  v16 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
          (struct _KTHREAD **)v12,
          (unsigned __int8 *)v25[1],
          v25[0],
          v26);
  if ( v16 >= 0 )
  {
    if ( (int)v8 >= 0 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v17 = v16;
    WdLogSingleEntry1(2LL, v16);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendCompleteTransaction failed: 0x%I64x",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 1);
  }
  else if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
LABEL_21:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v25);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
  return 0;
}
