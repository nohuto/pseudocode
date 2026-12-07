/*
 * XREFs of RtlQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     LdrAddRefDll
 *     LdrUnloadDll
 *     NtClose
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackEnqueue
 *     RtlpTpInitializeData
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlpTpWorkUnposted
 *     RtlpxLookupFunctionTable
 *     RtlQueryInformationActivationContext
 *     RtlReleaseActivationContext
 *     TpPostTask
 *     TpReserveTaskPost
 *     TpUnreserveTaskPost
 */

NTSTATUS RtlQueueWorkItem(PRTL_WORK_CALLBACK Function, PVOID Context, ULONG Flags)
{
  NTSTATUS v5; // edi
  HANDLE *Heap; // rax
  __int64 v7; // rbx
  HANDLE *v8; // rsi
  NTSTATUS InformationActivationContext; // eax
  PACTIVATION_CONTEXT *v10; // rdi
  PVOID *v11; // r12
  __int64 *v12; // rsi
  int v13; // eax
  PVOID v14; // rdx
  _BYTE *v15; // rcx
  _ACTIVATION_CONTEXT *v17; // rcx
  void *v18; // rcx
  char v19; // [rsp+40h] [rbp-D8h]
  char v20; // [rsp+41h] [rbp-D7h]
  char v21; // [rsp+42h] [rbp-D6h]
  char v22; // [rsp+43h] [rbp-D5h]
  int v23; // [rsp+44h] [rbp-D4h]
  HANDLE *BaseAddress; // [rsp+48h] [rbp-D0h]
  PACTIVATION_CONTEXT ActivationContext[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 *v26; // [rsp+60h] [rbp-B8h]
  int v27; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-A0h]
  __int64 v29; // [rsp+80h] [rbp-98h]
  __int64 v30; // [rsp+88h] [rbp-90h]
  __int128 v31; // [rsp+90h] [rbp-88h]
  __int64 v32; // [rsp+A0h] [rbp-78h]
  int v33; // [rsp+A8h] [rbp-70h]
  int v34; // [rsp+ACh] [rbp-6Ch]
  int v35; // [rsp+B0h] [rbp-68h]
  PVOID DllHandle[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-48h]
  struct _TEB *v38; // [rsp+D8h] [rbp-40h]
  struct _TEB *v39; // [rsp+E0h] [rbp-38h]
  struct _TEB *v40; // [rsp+E8h] [rbp-30h]
  HANDLE v42; // [rsp+138h] [rbp+20h] BYREF

  *(_OWORD *)ActivationContext = 0LL;
  v19 = 0;
  v21 = 0;
  v22 = 0;
  v20 = 0;
  v42 = 0LL;
  BaseAddress = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v5 = RtlpTpRevertCapture(&v42, Flags & 0x100);
  v23 = v5;
  if ( v5 < 0 )
  {
    v7 = 0LL;
  }
  else
  {
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x78uLL);
    v7 = (__int64)Heap;
    BaseAddress = Heap;
    v8 = Heap;
    if ( Heap )
    {
      v5 = RtlpTpInitializeData(Heap + 5, Flags, v42);
      v23 = v5;
      if ( v5 >= 0 )
      {
        v22 = 1;
        v38 = NtCurrentTeb();
        BaseAddress[12] = v38->SubProcessTag;
        v39 = NtCurrentTeb();
        v7 = (__int64)BaseAddress;
        *(_GUID *)(BaseAddress + 13) = v39->ActivityId;
        InformationActivationContext = RtlQueryInformationActivationContext(
                                         1u,
                                         0LL,
                                         0LL,
                                         ActivationContextBasicInformation,
                                         ActivationContext,
                                         0x10uLL,
                                         0LL);
        v5 = InformationActivationContext;
        v23 = InformationActivationContext;
        if ( InformationActivationContext >= 0 )
        {
          v10 = (PACTIVATION_CONTEXT *)(v8 + 9);
LABEL_7:
          if ( ((__int64)ActivationContext[1] & 1) != 0 )
          {
            RtlReleaseActivationContext(ActivationContext[0]);
            ActivationContext[0] = (PACTIVATION_CONTEXT)-1LL;
          }
          *v10 = ActivationContext[0];
          v19 = 1;
          *((_DWORD *)BaseAddress + 22) = 2;
          v11 = BaseAddress + 7;
          BaseAddress[7] = Function;
          v26 = (__int64 *)(BaseAddress + 8);
          BaseAddress[8] = Context;
          v12 = (__int64 *)(BaseAddress + 4);
          BaseAddress[4] = 0LL;
          v27 = 3;
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          v32 = 0LL;
          v33 = 0;
          v34 = 1;
          v35 = 72;
          v13 = 0;
          if ( (Flags & 0xC0) != 0 )
          {
            v13 = 2;
          }
          v33 = v13;
          *BaseAddress = &RtlpTpWorkTaskCallbacks;
          *((_DWORD *)BaseAddress + 2) = 0;
          v5 = TpReserveTaskPost(0LL, (__int64)BaseAddress, (__int64)&v27);
          v23 = v5;
          if ( v5 >= 0 )
          {
            v20 = 1;
            if ( (unsigned __int64)*v11 < *((_QWORD *)&xmmword_18019C530 + 1)
              || (unsigned __int64)*v11 >= *((_QWORD *)&xmmword_18019C530 + 1)
                                         + (unsigned __int64)(unsigned int)qword_18019C540 )
            {
              RtlpxLookupFunctionTable(*v11, (__int64 *)DllHandle);
            }
            else
            {
              *(_OWORD *)DllHandle = xmmword_18019C530;
              v37 = qword_18019C540;
            }
            v14 = DllHandle[1];
            BaseAddress[10] = DllHandle[1];
            if ( v14 )
            {
              LdrAddRefDll(0, v14);
              v21 = 1;
              if ( RtlGetCurrentServiceSessionId() )
              {
                v15 = (char *)NtCurrentPeb()->SharedData + 556;
                v7 = (__int64)BaseAddress;
              }
              else
              {
                v15 = (_BYTE *)(&SharedUserData + 902);
              }
              if ( *v15 )
              {
                v40 = NtCurrentTeb();
                v7 = (__int64)BaseAddress;
                RtlpTpETWCallbackEnqueue(*v12, (__int64)BaseAddress, (__int64)*v11, *v26, (__int64)v40->SubProcessTag);
              }
              TpPostTask(v7, (char *)*v12, 1, (__int64)&v27);
              if ( !_InterlockedDecrement((volatile signed __int32 *)BaseAddress + 22) )
              {
                RtlpTpWorkUnposted((__int64)BaseAddress, *v12);
              }
              v7 = 0LL;
              BaseAddress = 0LL;
              v5 = 0;
              v23 = 0;
            }
          }
          goto LABEL_29;
        }
        if ( InformationActivationContext == STATUS_SXS_THREAD_QUERIES_DISABLED )
        {
          v10 = (PACTIVATION_CONTEXT *)(BaseAddress + 9);
          BaseAddress[9] = (HANDLE)-1LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v5 = STATUS_NO_MEMORY;
      v23 = -1073741801;
    }
  }
LABEL_29:
  if ( v7 )
  {
    if ( v19 )
    {
      v17 = *(_ACTIVATION_CONTEXT **)(v7 + 72);
      if ( v17 != (_ACTIVATION_CONTEXT *)-1LL )
      {
        RtlReleaseActivationContext(v17);
      }
    }
    if ( v20 )
    {
      TpUnreserveTaskPost(*(char **)(v7 + 32), (__int64)&v27);
    }
    if ( v21 )
    {
      LdrUnloadDll(*(PVOID *)(v7 + 80));
    }
    if ( v22 )
    {
      v18 = *(void **)(v7 + 40);
      if ( v18 )
      {
        NtClose(v18);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    v5 = v23;
  }
  RtlpTpResumeImpersonation(v42);
  return v5;
}
