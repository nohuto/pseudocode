/*
 * XREFs of NtfsAddToNewThread @ 0x1C006C1D8
 * Callers:
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C004E7EC (McTemplateK0pqd_EtwWriteTransfer.c)
 */

void __fastcall NtfsAddToNewThread(char *StartContext, _IRP *a2)
{
  const GUID *v4; // rbx
  int ActivityIdIrp; // eax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  _OWORD *ActivityIdThread; // rax
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+10h] BYREF

  ThreadHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  if ( a2 )
  {
    v4 = (const GUID *)(StartContext + 120);
    ActivityIdIrp = IoGetActivityIdIrp(a2, StartContext + 120);
    v8 = 0LL;
    if ( ActivityIdIrp >= 0 )
      v8 = v4;
    goto LABEL_7;
  }
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(StartContext);
  if ( ActivityIdThread )
  {
    v8 = (const GUID *)(StartContext + 120);
    *(_OWORD *)(StartContext + 120) = *ActivityIdThread;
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
  ObjectAttributes.Attributes = 512;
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
      McTemplateK0pqd_EtwWriteTransfer(v12, v11, *((const GUID **)StartContext + 14), v13, 0, v10);
    if ( NtfsStatusDebugFlags
      && v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && v14 + 2147483643 > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v14, 0x25044Eu);
    }
    LOBYTE(v13) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v14, v13, 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
