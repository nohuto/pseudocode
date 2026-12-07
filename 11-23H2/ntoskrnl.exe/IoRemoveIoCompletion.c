/*
 * XREFs of IoRemoveIoCompletion
 * Callers:
 *     NtRemoveIoCompletion
 *     NtRemoveIoCompletionEx
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoFreeIrp
 *     IopCompleteRequest
 *     IopDropIrp
 *     IopFreeMiniCompletionPacket
 *     IopFreeWaitCompletionPacket
 *     IopInterlockedAdd
 *     KeRemoveQueueEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 */

NTSTATUS IoRemoveIoCompletion(
        PVOID IoCompletionPtr,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        PLIST_ENTRY *EntryArray,
        ULONG Count,
        PULONG NumEntriesRemoved,
        KPROCESSOR_MODE PreviousMode,
        PLARGE_INTEGER CapturedTimeout,
        BOOLEAN Alertable)
{
  PLIST_ENTRY *v8; // rsi
  PFILE_IO_COMPLETION_INFORMATION v9; // r12
  PVOID v10; // r13
  ULONG v11; // edi
  __int64 i; // rbx
  ULONG_PTR v13; // rcx
  char v14; // al
  ULONG_PTR v15; // rsi
  int v16; // eax
  unsigned __int64 v17; // r15
  void *v18; // r15
  void *v19; // rsi
  __int64 v20; // r14
  NTSTATUS result; // eax
  void *v23; // [rsp+38h] [rbp-E0h]
  void *v24; // [rsp+40h] [rbp-D8h]
  __int64 v25; // [rsp+50h] [rbp-C8h] BYREF
  PVOID v26; // [rsp+58h] [rbp-C0h]
  __int128 v27; // [rsp+60h] [rbp-B8h]
  ULONG v28; // [rsp+70h] [rbp-A8h]
  PLIST_ENTRY *v29; // [rsp+78h] [rbp-A0h]
  char v30[8]; // [rsp+80h] [rbp-98h] BYREF
  PVOID v31; // [rsp+88h] [rbp-90h]
  PFILE_IO_COMPLETION_INFORMATION v32; // [rsp+90h] [rbp-88h]
  PLIST_ENTRY *v33; // [rsp+98h] [rbp-80h]
  PULONG v34; // [rsp+A0h] [rbp-78h]
  _OWORD v35[3]; // [rsp+A8h] [rbp-70h] BYREF

  v8 = EntryArray;
  v29 = EntryArray;
  v9 = IoCompletionInformation;
  v10 = IoCompletionPtr;
  v26 = IoCompletionPtr;
  v31 = IoCompletionPtr;
  v32 = IoCompletionInformation;
  v33 = EntryArray;
  v34 = NumEntriesRemoved;
  v27 = 0LL;
  v11 = KeRemoveQueueEx((PKQUEUE)IoCompletionPtr, PreviousMode, Alertable, CapturedTimeout, EntryArray, Count);
  v28 = v11;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v11 )
    {
      result = 0;
      goto LABEL_14;
    }
    v13 = (ULONG_PTR)v8[i];
    if ( v13 - 257 <= 1 || v13 == 192 || v13 == 128 )
    {
      break;
    }
    v14 = *(_BYTE *)(v13 + 16);
    if ( v14 )
    {
      if ( v14 == 2 )
      {
        v19 = *(void **)(v13 + 56);
        v18 = *(void **)(v13 + 48);
        LODWORD(v27) = *(_DWORD *)(v13 + 72);
        *((_QWORD *)&v27 + 1) = *(_QWORD *)(v13 + 64);
        IopFreeWaitCompletionPacket((_QWORD *)v13, v10);
      }
      else
      {
        v19 = *(void **)(v13 + 32);
        v18 = *(void **)(v13 + 24);
        LODWORD(v27) = *(_DWORD *)(v13 + 40);
        *((_QWORD *)&v27 + 1) = *(_QWORD *)(v13 + 48);
        IopFreeMiniCompletionPacket(v13);
      }
    }
    else
    {
      v15 = v13 - 168;
      v23 = *(void **)(v13 - 168 + 96);
      v24 = *(void **)(v13 - 168 + 120);
      v27 = *(_OWORD *)(v13 - 168 + 48);
      v16 = *(_DWORD *)(v13 - 168 + 16);
      if ( (v16 & 0x2000) != 0 )
      {
        v25 = 0LL;
        v17 = *(_QWORD *)(v15 + 88) & 0xFFFFFFFFFFFFFFF9uLL;
        memset(v35, 0, sizeof(v35));
        *(_QWORD *)(v15 + 96) = 0LL;
        if ( (_KPROCESS *)v17 == KeGetCurrentThread()->ApcState.Process )
        {
          IopCompleteRequest((char **)(v15 + 120), (__int64)v30, &v25, (ULONG_PTR *)(v15 + 192), &v25);
        }
        else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v17 + 1112)) )
        {
          KiStackAttachProcess((_KPROCESS *)v17, 0, (__int64)v35);
          IopCompleteRequest((char **)(v15 + 120), (__int64)v30, &v25, (ULONG_PTR *)(v15 + 192), &v25);
          KiUnstackDetachProcess((__int64 *)v35, 0);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v17 + 1112));
        }
        else
        {
          IopDropIrp((PIRP)v15, *(_QWORD *)(v15 + 192));
          LODWORD(v27) = -1073741536;
          *((_QWORD *)&v27 + 1) = 0LL;
        }
        v10 = v26;
      }
      else if ( (v16 & 0x8000) == 0 || !(unsigned int)IopInterlockedAdd((volatile signed __int64 *)(v15 + 88), -1) )
      {
        IoFreeIrp((PIRP)v15);
      }
      v9 = IoCompletionInformation;
      v18 = v24;
      v19 = v23;
    }
    v20 = (unsigned int)i;
    v9[v20].KeyContext = v18;
    v9[v20].ApcContext = v19;
    *(_OWORD *)&v9[v20].IoStatusBlock.Status = v27;
    v8 = v29;
  }
  v11 = 0;
  result = (unsigned int)v8[i];
LABEL_14:
  *v34 = v11;
  return result;
}
