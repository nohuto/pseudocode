/*
 * XREFs of EtwpStartUmLogger
 * Callers:
 *     EtwProcessPrivateLoggerRequest
 * Callees:
 *     __security_check_cookie
 *     EtwpAddLogHeaderToLogFile
 *     EtwpAllocateTraceBufferPool
 *     EtwpCreateEtwThread
 *     EtwpFreeLoggerContext
 *     EtwpGetNextAvailableLoggerId
 *     EtwpGetPrivateLoggerContextByName
 *     EtwpGetUmLoggerInfoFromContext
 *     EtwpInitializeCompression
 *     EtwpInitLoggerContext
 *     EtwpRegisterPrivateSession
 *     EtwpSendSessionNotification
 *     NtClose
 *     NtQuerySystemInformation
 *     RtlNtStatusToDosError
 */

ULONG __fastcall EtwpStartUmLogger(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4)
{
  bool v4; // cf
  __int64 v7; // r15
  unsigned int v8; // r12d
  int v9; // r8d
  unsigned __int64 v10; // rcx
  int v11; // eax
  ULONG result; // eax
  unsigned int NumberOfProcessors; // r8d
  __int64 v14; // r14
  char *v15; // rdi
  int v16; // eax
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  int TraceBufferPool; // esi
  __int64 v21; // r14
  char *v22; // r15
  HANDLE EtwThread; // rax
  _DWORD *v24; // rcx
  unsigned int v25; // edx
  NTSTATUS v26; // eax
  void *v27; // rcx
  unsigned __int16 v28; // [rsp+30h] [rbp-59h] BYREF
  char *inited; // [rsp+38h] [rbp-51h] BYREF
  int v30; // [rsp+40h] [rbp-49h] BYREF
  __int64 v31; // [rsp+48h] [rbp-41h] BYREF
  _DWORD *v32; // [rsp+50h] [rbp-39h]
  char SystemInformation[8]; // [rsp+60h] [rbp-29h] BYREF
  int v34; // [rsp+68h] [rbp-21h]

  v32 = a3;
  v4 = *(_DWORD *)a4 < 0xB0u;
  inited = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v4 )
  {
    return 87;
  }
  v9 = *(_DWORD *)(a4 + 64);
  *(_QWORD *)(a4 + 152) = a4 + 176;
  *(_QWORD *)(a4 + 136) = *(unsigned __int16 *)(a4 + 146) + a4 + 176;
  if ( (v9 & 0x40B) != 0 )
  {
    v10 = (v9 & 0x40B) - (((unsigned __int64)(v9 & 0x40B) >> 1) & 0x5555555555555555LL);
    if ( (0x101010101010101LL
        * (((v10 & 0x3333333333333333LL)
          + ((v10 >> 2) & 0x3333333333333333LL)
          + (((v10 & 0x3333333333333333LL) + ((v10 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56 == 1 )
    {
      goto LABEL_4;
    }
    return 87;
  }
  v9 |= 1u;
  *(_DWORD *)(a4 + 64) = v9;
LABEL_4:
  if ( (v9 & 0x2000000) != 0
    || (v9 & 0x400) != 0 && (*(_WORD *)(a4 + 128) || *(_DWORD *)(a4 + 68) || *(_DWORD *)(a4 + 76)) )
  {
    return 87;
  }
  v11 = *(_DWORD *)(a4 + 76);
  if ( v11 )
  {
    if ( *(_DWORD *)(a4 + 68) || v11 < 0 )
    {
      return 87;
    }
  }
  if ( (v9 & 6) == 6
    || (v9 & 0xC000) == 0xC000
    || (v9 & 0x4000000) != 0 && ((v9 & 2) != 0 || (v9 & 4) != 0 || (v9 & 0x20) != 0 || (v9 & 0x400) != 0) )
  {
    return 87;
  }
  if ( !(unsigned int)EtwpGetPrivateLoggerContextByName((PCUNICODE_STRING)(a4 + 144), &inited) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(EtwpLoggerArray + 16LL * *((unsigned int *)inited + 5) + 8));
    return 183;
  }
  result = EtwpGetNextAvailableLoggerId(a4, (unsigned int *)&v30);
  if ( !result )
  {
    if ( (*(_DWORD *)(a4 + 64) & 0x10000) != 0 )
    {
      v25 = (*(unsigned __int16 *)(a4 + 130) + *(unsigned __int16 *)(a4 + 146) + 183) & 0xFFFFFFF8;
      v8 = *(_DWORD *)a4 - v25;
      v7 = a4 + v25;
      NumberOfProcessors = -1;
    }
    else if ( (*(_DWORD *)(a4 + 64) & 0x10000000) != 0 )
    {
      NumberOfProcessors = 1;
    }
    else
    {
      NumberOfProcessors = NtCurrentPeb()->NumberOfProcessors;
    }
    v14 = (unsigned int)v30;
    inited = EtwpInitLoggerContext(a4, v30, NumberOfProcessors, v7, v8);
    v15 = inited;
    if ( !inited )
    {
      _InterlockedDecrement((volatile signed __int32 *)(EtwpLoggerArray + 16 * v14 + 8));
      return 8;
    }
    v16 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
    if ( v16 < 0 )
    {
      return RtlNtStatusToDosError(v16);
    }
    *((_DWORD *)v15 + 48) = ~(v34 - 1) & (*((_DWORD *)v15 + 48) + v34 - 1);
    if ( (*((_DWORD *)v15 + 77) & 0x4000000) != 0 )
    {
      v26 = EtwpInitializeCompression((__int64)v15);
      if ( v26 )
      {
        TraceBufferPool = RtlNtStatusToDosError(v26);
        if ( TraceBufferPool )
        {
          goto LABEL_54;
        }
      }
    }
    if ( (*((_DWORD *)v15 + 77) & 0x400) == 0 )
    {
      v17 = EtwpAddLogHeaderToLogFile((__int64)v15, (LARGE_INTEGER)v7, v8, (*((_DWORD *)v15 + 77) & 4) != 0);
      if ( v17 )
      {
        TraceBufferPool = RtlNtStatusToDosError(v17);
        if ( TraceBufferPool )
        {
          goto LABEL_54;
        }
      }
    }
    v18 = *((unsigned int *)v15 + 48);
    v19 = 0xFFFF;
    if ( (unsigned __int64)(v18 - 72) < 0xFFFF )
    {
      v19 = v18 - 72;
    }
    *((_DWORD *)v15 + 49) = v19 & 0xFFFFFFF8;
    TraceBufferPool = EtwpAllocateTraceBufferPool((__int64)v15);
    if ( TraceBufferPool )
    {
      goto LABEL_54;
    }
    if ( (*((_DWORD *)v15 + 77) & 0x20000) == 0 )
    {
      TraceBufferPool = EtwpRegisterPrivateSession(*((_WORD *)v15 + 10), &v31, &v28);
      if ( TraceBufferPool )
      {
        goto LABEL_54;
      }
      *((_QWORD *)v15 + 68) = v31;
    }
    v21 = 2 * v14;
    _InterlockedIncrement((volatile signed __int32 *)(EtwpLoggerArray + 8 * v21 + 8));
    v22 = inited;
    if ( (*((_DWORD *)v15 + 77) & 0x400) == 0 )
    {
      EtwThread = EtwpCreateEtwThread((NTSTATUS (__cdecl *)(PVOID))EtwpLogger, inited);
      if ( !EtwThread )
      {
        TraceBufferPool = NtCurrentTeb()->LastErrorValue;
        goto LABEL_28;
      }
      *((_QWORD *)v22 + 4) = EtwThread;
    }
    EtwpGetUmLoggerInfoFromContext(a4, (__int64)v22, &v28);
    _InterlockedExchange64((volatile __int64 *)(EtwpLoggerArray + 8 * v21), (__int64)v22);
    EtwpSendSessionNotification(inited, 5LL);
LABEL_28:
    _InterlockedDecrement((volatile signed __int32 *)(EtwpLoggerArray + 8 * v21 + 8));
    if ( !TraceBufferPool )
    {
      v24 = v32;
      *a2 = *(_DWORD *)a4;
      *v24 = *(_DWORD *)a4;
      return TraceBufferPool;
    }
    v15 = inited;
LABEL_54:
    v27 = (void *)*((_QWORD *)v15 + 16);
    if ( v27 )
    {
      NtClose(v27);
      *((_QWORD *)v15 + 16) = 0LL;
    }
    EtwpFreeLoggerContext((unsigned int *)v15);
    return TraceBufferPool;
  }
  return result;
}
