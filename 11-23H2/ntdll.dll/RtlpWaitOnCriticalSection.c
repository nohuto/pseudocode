/*
 * XREFs of RtlpWaitOnCriticalSection
 * Callers:
 *     RtlpEnterCriticalSectionContended
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     LdrpLogEtwEvent
 *     NtTraceEvent
 *     NtWaitForAlertByThreadId
 *     NtWaitForSingleObject
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpPossibleDeadlock
 *     RtlpWaitOnAddressRemoveWaitBlock
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadId
 *     ZwTerminateProcess
 */

int __fastcall RtlpWaitOnCriticalSection(unsigned __int64 a1, int a2)
{
  struct _TEB *v2; // rax
  LARGE_INTEGER *v5; // r14
  int v6; // r13d
  void *v7; // r12
  const void **v8; // rsi
  const void **i; // rbx
  _BYTE *v10; // rcx
  PVOID *v11; // r9
  unsigned __int64 v12; // r12
  struct _TEB *v13; // rcx
  __int64 WaitOnAddressHashTable; // r13
  volatile signed __int64 *v15; // r8
  signed __int64 k; // rcx
  PVOID *v17; // rax
  signed __int64 v18; // rbx
  signed __int64 v19; // rax
  __int32 *v20; // rax
  NTSTATUS v22; // ebx
  signed __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  char v27; // dl
  bool v28; // zf
  signed __int64 v29; // rax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rsi
  _DWORD *v32; // rcx
  _BYTE *v33; // rcx
  struct _TEB *v34; // rcx
  __int64 WowTebOffset; // rax
  __int64 v36; // rcx
  _DWORD *SharedData; // rcx
  unsigned __int8 *v38; // rcx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rax
  struct _TEB *v43; // rbx
  int v44; // eax
  unsigned int v45; // ecx
  int v46; // ebx
  _DWORD *v47; // rcx
  _BYTE *v48; // rcx
  char v50; // [rsp+40h] [rbp-69h]
  int v51; // [rsp+44h] [rbp-65h]
  int v52; // [rsp+48h] [rbp-61h]
  const void **v53; // [rsp+50h] [rbp-59h]
  PVOID Address[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int64 v55; // [rsp+68h] [rbp-41h]
  __int64 v56; // [rsp+70h] [rbp-39h]
  PVOID *v57; // [rsp+78h] [rbp-31h]
  __int32 v58; // [rsp+80h] [rbp-29h] BYREF
  PVOID *j; // [rsp+88h] [rbp-21h]
  void *v60; // [rsp+90h] [rbp-19h]
  struct _TEB *v61; // [rsp+98h] [rbp-11h]
  char Fields[6]; // [rsp+A0h] [rbp-9h] BYREF
  __int16 v63; // [rsp+A6h] [rbp-3h]
  int v64; // [rsp+C0h] [rbp+17h]
  int v65; // [rsp+C4h] [rbp+1Bh]
  const void *v66; // [rsp+C8h] [rbp+1Fh]
  unsigned __int64 v67; // [rsp+D0h] [rbp+27h]

  v2 = NtCurrentTeb();
  v50 = 0;
  v61 = v2;
  v51 = 0;
  if ( (_RTL_CRITICAL_SECTION *)a1 == &LdrpLoaderLock )
  {
    v50 = 1;
    v2->WaitingOnLoaderLock = 1;
  }
  if ( byte_180187488 )
  {
    goto LABEL_63;
  }
  if ( UseWOW64 )
  {
    v34 = NtCurrentTeb();
    WowTebOffset = v34->WowTebOffset;
    if ( (_DWORD)WowTebOffset )
    {
      if ( (int)WowTebOffset >= 0 )
      {
        v34 = (struct _TEB *)((char *)v34 + WowTebOffset);
      }
    }
    else
    {
      v34 = 0LL;
    }
    v36 = *(unsigned int *)(LODWORD(v34->NtTib.Self) + 0xCLL);
    if ( v36 )
    {
      if ( *(_BYTE *)(v36 + 40) )
      {
LABEL_63:
        ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
      }
    }
  }
  v5 = (LARGE_INTEGER *)&RtlpTimeout;
  if ( RtlpTimeoutDisable )
  {
    v5 = 0LL;
  }
  if ( !*(_QWORD *)(a1 + 24) )
  {
    RtlpCreateDeferredCriticalSectionEvent(a1);
  }
  if ( *(_QWORD *)a1 == -1LL && (*(_DWORD *)(a1 + 32) & 0x1000000) == 0 )
  {
    RtlpAddDebugInfoToCriticalSection(a1);
  }
  v6 = 0;
  v52 = 0;
  if ( *(_QWORD *)a1 != -1LL )
  {
    ++*(_DWORD *)(*(_QWORD *)a1 + 36LL);
  }
  v7 = *(void **)(a1 + 24);
  v8 = (const void **)(a1 + 16);
  v60 = v7;
  for ( i = (const void **)(a1 + 16); ; i = v53 )
  {
    v53 = i;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 552;
    }
    else
    {
      i = v8;
      v10 = (_BYTE *)(&SharedUserData + 898);
      v53 = v8;
    }
    if ( *v10 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
    {
      v67 = a1;
      v63 = 5922;
      v65 = *(_DWORD *)(a1 + 32) & 0xFFFFFF;
      v64 = *(_DWORD *)(a1 + 8);
      v66 = *i;
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        v38 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
      }
      else
      {
        v38 = (_BYTE *)(&SharedUserData + 898);
      }
      NtTraceEvent((HANDLE)*v38, 0x20402u, 0x18u, Fields);
    }
    if ( v7 == (void *)-1LL )
    {
      v11 = Address;
      v12 = a1 + 8;
      for ( j = Address; ; v11 = j )
      {
        Address[0] = (PVOID)(a1 + 8);
        v58 = 1;
        v56 = 0LL;
        v55 = 0LL;
        v57 = 0LL;
        v13 = NtCurrentTeb();
        Address[1] = v13->ClientId.UniqueThread;
        WaitOnAddressHashTable = (__int64)v13->ProcessEnvironmentBlock->WaitOnAddressHashTable;
        v15 = (volatile signed __int64 *)(WaitOnAddressHashTable + 8 * ((v12 >> 5) & 0x7F));
        for ( k = *v15; ; k = v19 )
        {
          v17 = Address;
          v18 = (unsigned __int64)v11 | k & 3;
          v55 = k & 0xFFFFFFFFFFFFFFFCuLL;
          if ( (k & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
          {
            v17 = 0LL;
          }
          v57 = v17;
          if ( (k & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
          {
            v18 |= 2uLL;
          }
          v19 = _InterlockedCompareExchange64(v15, v18, k);
          if ( k == v19 )
          {
            break;
          }
        }
        if ( (((unsigned __int8)k ^ (unsigned __int8)v18) & 2) != 0 )
        {
          v23 = *v15;
          do
          {
            v24 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
            v25 = (_QWORD *)(v23 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !*(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 32) )
            {
              do
              {
                v26 = v25;
                v25 = (_QWORD *)v25[2];
                v25[3] = v26;
              }
              while ( !v25[4] );
            }
            *(_QWORD *)(v24 + 32) = v25[4];
            v27 = v23 & 1;
            if ( (v23 & 1) != 0 )
            {
              v24 = 0LL;
            }
            v29 = _InterlockedCompareExchange64(v15, v24, v23);
            v28 = v23 == v29;
            v23 = v29;
          }
          while ( !v28 );
          if ( v27 )
          {
            v30 = v29 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (v29 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
            {
              do
              {
                v31 = *(_QWORD *)(v30 + 16);
                if ( !_InterlockedExchange((volatile __int32 *)(v30 + 40), 2) )
                {
                  ZwAlertThreadByThreadId(*(HANDLE *)(v30 + 8));
                }
                v30 = v31;
              }
              while ( v31 );
            }
          }
        }
        if ( *(_DWORD *)v12 != a2 )
        {
          LODWORD(v20) = RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)Address);
          v22 = 0;
          goto LABEL_33;
        }
        if ( SharedUserData.UnparkedProcessorCount > 1u && SharedUserData.ProcessorFeatures[35] )
        {
          v39 = __rdtsc();
          v40 = v39;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (v58 & 1) == 0 )
            {
              break;
            }
            v41 = v39;
            v42 = __rdtsc();
            v39 = v42;
            if ( v42 <= v41 || v42 >= v40 )
            {
              break;
            }
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        v20 = &v58;
        if ( !_interlockedbittestandreset(&v58, 0) )
        {
          goto LABEL_31;
        }
        LODWORD(v20) = NtWaitForAlertByThreadId(Address[0], v5);
        v22 = (int)v20;
        if ( (_DWORD)v20 != 258 )
        {
          goto LABEL_30;
        }
        if ( _InterlockedExchange(&v58, 4) == 2 )
        {
          break;
        }
        LODWORD(v20) = RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)Address);
LABEL_32:
        if ( v22 == STATUS_TIMEOUT )
        {
          v7 = v60;
          v8 = (const void **)(a1 + 16);
          v6 = v52;
          goto LABEL_83;
        }
LABEL_33:
        a2 = *(_DWORD *)v12;
        if ( (*(_DWORD *)v12 & 2) == 0 )
        {
          goto LABEL_34;
        }
      }
      LODWORD(v20) = NtWaitForAlertByThreadId(Address[0], 0LL);
      v22 = (int)v20;
LABEL_30:
      if ( v22 != STATUS_ALERTED )
      {
        goto LABEL_32;
      }
LABEL_31:
      v22 = 0;
      goto LABEL_32;
    }
    LODWORD(v20) = NtWaitForSingleObject(v7, 0, v5);
    v22 = (int)v20;
    if ( (_DWORD)v20 != 258 )
    {
      break;
    }
LABEL_83:
    v43 = NtCurrentTeb();
    DbgPrintEx(
      0x65u,
      1u,
      "RTL: Enter CriticalSection Timeout (%I64u secs) %d\n",
      ((__int64)(((unsigned __int128)(v5->QuadPart * (__int128)0x29406B2A1A85BD43LL) >> 64) - v5->QuadPart) >> 23)
    + ((unsigned __int64)(((unsigned __int128)(v5->QuadPart * (__int128)0x29406B2A1A85BD43LL) >> 64) - v5->QuadPart) >> 63),
      v51);
    if ( *(_QWORD *)a1 == -1LL )
    {
      v44 = 0;
    }
    else
    {
      v44 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
    }
    DbgPrintEx(
      0x65u,
      0,
      "RTL: Pid.Tid %p.%p, owner tid %p Critical Section %p - ContentionCount == %u\n",
      v43->ClientId.UniqueProcess,
      v43->ClientId.UniqueThread,
      *v53,
      (const void *)a1,
      v44);
    v45 = ++v51;
    if ( *(_QWORD *)a1 == -1LL )
    {
      v46 = 0;
    }
    else
    {
      v46 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
    }
    if ( v45 > 2 && (_RTL_CRITICAL_SECTION *)a1 != &LdrpLoaderLock && v46 == v6 )
    {
      RtlpPossibleDeadlock(a1);
    }
    v52 = v46;
    v6 = v46;
    DbgPrintEx(0x65u, 0, "RTL: Re-Waiting\n");
  }
LABEL_34:
  if ( v22 < 0 )
  {
    RtlRaiseStatus(v22);
  }
  if ( v50 )
  {
    v61->WaitingOnLoaderLock = 0;
    v20 = (__int32 *)NtCurrentPeb();
    v32 = (_DWORD *)*((_QWORD *)v20 + 18);
    if ( v32 && *v32 )
    {
      v20 = (__int32 *)NtCurrentPeb();
      v33 = (_BYTE *)(*((_QWORD *)v20 + 18) + 554LL);
    }
    else
    {
      v33 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v33 )
    {
      v20 = (__int32 *)NtCurrentPeb();
      if ( (v20[222] & 4) != 0 )
      {
        v20 = (__int32 *)NtCurrentPeb();
        v47 = (_DWORD *)*((_QWORD *)v20 + 18);
        if ( v47 && *v47 )
        {
          v20 = (__int32 *)NtCurrentPeb();
          v48 = (_BYTE *)(*((_QWORD *)v20 + 18) + 555LL);
        }
        else
        {
          v48 = (_BYTE *)(&SharedUserData + 901);
        }
        if ( (*v48 & 0x20) != 0 )
        {
          LODWORD(v20) = LdrpLogEtwEvent(5251, -1LL, 255, 255, 0LL, 0LL);
        }
      }
    }
  }
  return (int)v20;
}
