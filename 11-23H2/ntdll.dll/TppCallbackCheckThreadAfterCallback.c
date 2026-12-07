/*
 * XREFs of TppCallbackCheckThreadAfterCallback
 * Callers:
 *     TppCallbackEpilog
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     NtTraceEvent
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     RtlRaiseException
 *     TppCheckForTransactions
 */

void __fastcall TppCallbackCheckThreadAfterCallback(char *a1)
{
  char *v1; // rbx
  struct _TEB *v2; // rax
  unsigned __int8 *v3; // rdi
  void *SubProcessTag; // rdx
  _DWORD *SharedData; // rcx
  __int64 v6; // rax
  __int64 ThreadInformation; // [rsp+30h] [rbp-D0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Fields[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v10; // [rsp+E6h] [rbp-1Ah]
  int v11; // [rsp+100h] [rbp+0h]
  int v12; // [rsp+104h] [rbp+4h]

  if ( a1 )
  {
    v1 = a1;
    NtCurrentTeb()->ActivityId = *(_GUID *)(a1 + 232);
    *((_QWORD *)a1 + 31) = 0LL;
    *((_DWORD *)a1 + 57) |= 2u;
    if ( (a1[76] & 1) != 0 && (a1[104] & 1) == 0 )
    {
      RtlDeactivateActivationContextUnsafeFast((__int64)a1);
      v1[76] &= ~1u;
    }
    if ( *((_QWORD *)v1 + 10) && (v1[104] & 2) == 0 )
    {
      v2 = NtCurrentTeb();
      v3 = (_BYTE *)(&SharedUserData + 912);
      SubProcessTag = v2->SubProcessTag;
      v2->SubProcessTag = 0LL;
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        a1 = (char *)NtCurrentPeb()->SharedData + 566;
      }
      else
      {
        a1 = (_BYTE *)(&SharedUserData + 912);
      }
      if ( *a1 && SubProcessTag )
      {
        v11 = (int)SubProcessTag;
        v10 = 1349;
        v12 = 0;
        if ( RtlGetCurrentServiceSessionId() )
        {
          v3 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 566;
        }
        NtTraceEvent((HANDLE)*v3, 0x402u, 8u, Fields);
      }
      *((_QWORD *)v1 + 10) = 0LL;
    }
    v6 = *((_QWORD *)v1 + 16);
    if ( v6 && (*(_BYTE *)(v6 + 436) & 1) == 0 )
    {
      if ( NtCurrentTeb()->IsImpersonating && (v1[104] & 4) == 0 )
      {
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        ExceptionRecord.ExceptionInformation[0] = *((_QWORD *)v1 + 11);
        ExceptionRecord.ExceptionInformation[1] = *((_QWORD *)v1 + 12);
        ExceptionRecord.ExceptionCode = -1073740016;
        ExceptionRecord.NumberParameters = 2;
        RtlRaiseException(&ExceptionRecord);
        ThreadInformation = 0LL;
        NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
      }
      if ( (v1[104] & 0x10) == 0 && TppCheckForTransactions((__int64)a1) )
      {
        DbgPrintEx(
          0x54u,
          0,
          "ThreadPool: callback %p(%p) returned with a transaction uncleared\n",
          *((const void **)v1 + 11),
          *((const void **)v1 + 12));
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        ExceptionRecord.ExceptionCode = -1073740003;
        ExceptionRecord.NumberParameters = 0;
        RtlRaiseException(&ExceptionRecord);
      }
      if ( (v1[104] & 0x20) == 0 && NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
      {
        DbgPrintEx(
          0x54u,
          0,
          "ThreadPool: callback %p(%p) returned with the loader lock held\n",
          *((const void **)v1 + 11),
          *((const void **)v1 + 12));
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        ExceptionRecord.ExceptionCode = -1073740002;
        ExceptionRecord.NumberParameters = 0;
        RtlRaiseException(&ExceptionRecord);
      }
      if ( (v1[104] & 0x40) == 0 && NtCurrentTeb()->PreferredLanguages )
      {
        DbgPrintEx(
          0x54u,
          0,
          "ThreadPool: callback %p(%p) returned with preferred languages set\n",
          *((const void **)v1 + 11),
          *((const void **)v1 + 12));
        memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
        ExceptionRecord.ExceptionCode = -1073740001;
        ExceptionRecord.NumberParameters = 0;
        RtlRaiseException(&ExceptionRecord);
      }
      if ( v1[104] >= 0 )
      {
        if ( NtCurrentTeb()->SavedPriorityState )
        {
          DbgPrintEx(
            0x54u,
            0,
            "ThreadPool: callback %p(%p) returned with background priorities set\n",
            *((const void **)v1 + 11),
            *((const void **)v1 + 12));
          memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
          ExceptionRecord.ExceptionCode = -1073740000;
          ExceptionRecord.NumberParameters = 0;
          RtlRaiseException(&ExceptionRecord);
        }
      }
    }
  }
}
