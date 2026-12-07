/*
 * XREFs of PfTInitialize
 * Callers:
 *     PfInitializeSuperfetch
 *     PfpParametersPropagate
 *     PfSetSuperfetchInformation
 *     PfTStart
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     InitializeSListHead
 *     KeInitializeEvent
 *     KeInitializeGuardedMutex
 *     KeQueryTimeIncrement
 *     KeResetEvent
 *     memset
 *     PfFbBufferListInitialize
 *     PfTAccessTracingInitialize
 */

void __fastcall PfTInitialize(_QWORD *a1, unsigned __int64 *a2, char a3)
{
  _FAST_MUTEX *v3; // rdi
  unsigned int v7; // eax
  _KEVENT *v8; // rcx
  int v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+24h] [rbp-2Ch]
  __int64 v11; // [rsp+28h] [rbp-28h]
  int v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+34h] [rbp-1Ch]
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 (__fastcall *v15)(_SLIST_ENTRY *); // [rsp+40h] [rbp-10h]
  void *v16; // [rsp+48h] [rbp-8h]

  v3 = (_FAST_MUTEX *)(a1 + 70);
  if ( a3 )
  {
    ExAcquireFastMutex(v3);
    ExReleaseFastMutex(v3);
    *((_OWORD *)a1 + 49) = 0LL;
    *((_OWORD *)a1 + 50) = 0LL;
    a1[102] = 0LL;
  }
  else
  {
    memset(a1, 0, 0x340uLL);
    memset(a2 + 1, 0, 0x58uLL);
    *a1 = 0LL;
  }
  *a2 = 0x23C34600uLL / KeQueryTimeIncrement();
  *(_OWORD *)(a1 + 3) = 0LL;
  *(_OWORD *)(a1 + 5) = 0LL;
  a1[7] = 0LL;
  *((_DWORD *)a1 + 6) &= 0xFFFFFFF0;
  a1[7] = a1 + 6;
  a1[6] = a1 + 6;
  *((_WORD *)a1 + 17) = 0;
  a1[5] = 0LL;
  *((_WORD *)a1 + 16) = 2;
  *((_OWORD *)a1 + 4) = 0LL;
  *((_OWORD *)a1 + 5) = 0LL;
  a1[12] = 0LL;
  a1[12] = a1 + 11;
  a1[11] = a1 + 11;
  v7 = a1[8] & 0xFFFFFFF1;
  *((_WORD *)a1 + 37) = 0;
  a1[10] = 0LL;
  *((_DWORD *)a1 + 16) = v7 | 1;
  *((_WORD *)a1 + 36) = 0;
  if ( a3 )
  {
    ExAcquireFastMutex(v3);
  }
  else
  {
    KeInitializeGuardedMutex(v3);
  }
  a1[64] = a1 + 63;
  a1[63] = a1 + 63;
  a1[66] = a1 + 65;
  a1[65] = a1 + 65;
  if ( a3 )
  {
    ExReleaseFastMutex(v3);
  }
  else
  {
    PfTAccessTracingInitialize((__int64)a1, (__int64)a2, 0);
  }
  v8 = (_KEVENT *)(a1 + 17);
  if ( a3 )
  {
    KeResetEvent(v8);
    KeResetEvent((PRKEVENT)(a1 + 20));
    KeResetEvent((PRKEVENT)(a1 + 14));
    KeResetEvent((PRKEVENT)(a1 + 25));
  }
  else
  {
    KeInitializeEvent(v8, NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(a1 + 20), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(a1 + 14), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(a1 + 25), NotificationEvent, 0);
  }
  v14 = 0LL;
  v16 = PfpSectInfoHandleFullBuffer;
  v9 = -827260927;
  v15 = (__int64 (__fastcall *)(_SLIST_ENTRY *))PfpSectInfoHandleOutOfBuffers;
  v10 = 1280206416;
  v11 = 256LL;
  v12 = 64;
  v13 = 64;
  PfFbBufferListInitialize((PEX_RUNDOWN_REF)a1 + 28, (__int64)&v9, a3);
  InitializeSListHead((PSLIST_HEADER)a1 + 30);
  *((_DWORD *)a1 + 124) = -1;
  v16 = PfpEventHandleFullBuffer;
  v14 = 0LL;
  v15 = PfpEventHandleOutOfBuffers;
  v9 = -827260926;
  v10 = 1279616592;
  v11 = 64LL;
  v12 = 48;
  v13 = 64;
  PfFbBufferListInitialize((PEX_RUNDOWN_REF)a1 + 44, (__int64)&v9, a3);
}
