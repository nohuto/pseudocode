/*
 * XREFs of NtfsAddToNewThread
 * Callers:
 *     NtfsPostRequest
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToNewThread(char *StartContext, PIRP Irp)
{
  char *v4; // rbx
  NTSTATUS ActivityIdIrp; // eax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  LPCGUID ActivityIdThread; // rax
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-50h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+10h] BYREF

  ThreadHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  if ( Irp )
  {
    v4 = StartContext + 120;
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)(StartContext + 120));
    v8 = 0LL;
    if ( ActivityIdIrp >= 0 )
    {
      v8 = (const GUID *)v4;
    }
    goto LABEL_7;
  }
  ActivityIdThread = IoGetActivityIdThread();
  if ( ActivityIdThread )
  {
    v8 = (const GUID *)(StartContext + 120);
    *(GUID *)(StartContext + 120) = *ActivityIdThread;
LABEL_7:
    *((_QWORD *)StartContext + 14) = v8;
    goto LABEL_9;
  }
  *((_QWORD *)StartContext + 14) = 0LL;
  v8 = 0LL;
LABEL_9:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = 0;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_QUEUE, v8, v7, v15);
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)NtfsFspDispatch,
          StartContext);
  v14 = v10;
  if ( v10 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
    {
      McTemplateK0pqd_EtwWriteTransfer(v12, v11, *((const GUID **)StartContext + 14), v13, 0, v10);
    }
    if ( NtfsStatusDebugFlags
      && v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && v14 + 2147483643 > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)StartContext, v14, 0x25044Eu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, Irp, v14, Irp != 0LL, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
