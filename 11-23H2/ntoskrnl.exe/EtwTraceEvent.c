/*
 * XREFs of EtwTraceEvent
 * Callers:
 *     IoWMIWriteEvent
 *     NtTraceEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpOpenLogger
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwTraceEvent(unsigned __int16 a1, unsigned __int16 *a2, unsigned int a3, int a4, char a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // eax
  unsigned int v13; // esi
  char *v14; // rdx
  unsigned int v15; // ecx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rbx
  int j; // edx
  unsigned int v19; // ecx
  char *v20; // rax
  char *v21; // r14
  int i; // esi
  char *v23; // rdx
  size_t v24; // rcx
  size_t v25; // rbx
  unsigned __int64 v26; // rcx
  _OWORD *v27; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v29[4]; // [rsp+30h] [rbp-1C8h] BYREF
  unsigned int v30; // [rsp+34h] [rbp-1C4h]
  char v31; // [rsp+38h] [rbp-1C0h]
  size_t v32; // [rsp+40h] [rbp-1B8h]
  unsigned int v33; // [rsp+48h] [rbp-1B0h]
  int v34; // [rsp+4Ch] [rbp-1ACh]
  int v35; // [rsp+50h] [rbp-1A8h]
  int v36; // [rsp+54h] [rbp-1A4h]
  __int64 v37; // [rsp+58h] [rbp-1A0h]
  char *v38; // [rsp+60h] [rbp-198h]
  int v39; // [rsp+68h] [rbp-190h]
  int v40; // [rsp+6Ch] [rbp-18Ch]
  void *v41; // [rsp+70h] [rbp-188h]
  __int64 v42; // [rsp+78h] [rbp-180h]
  signed __int64 v43[2]; // [rsp+80h] [rbp-178h] BYREF
  _DWORD *v44; // [rsp+90h] [rbp-168h]
  __int128 v45; // [rsp+98h] [rbp-160h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-150h]
  void *Src[32]; // [rsp+B0h] [rbp-148h] BYREF

  v5 = a3;
  LODWORD(v38) = a3;
  v31 = a5;
  v45 = 0LL;
  v46 = 0LL;
  v34 = 0;
  v29[0] = 0;
  v32 = 0LL;
  v30 = 0;
  v43[0] = 0LL;
  v7 = a1;
  v33 = a1;
  if ( a5 )
  {
    v8 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  }
  else
  {
    v8 = EtwpHostSiloState;
  }
  v42 = v8;
  v37 = v8;
  if ( v7 >= *(_DWORD *)(v8 + 16) )
  {
    return 3221225480LL;
  }
  v10 = EtwpOpenLogger(v7, v8, a5, v29);
  v11 = v10;
  v43[1] = v10;
  if ( !v10 )
  {
    return 3221225480LL;
  }
  v44 = (_DWORD *)(v10 + 12);
  v12 = *(_DWORD *)(v10 + 12);
  if ( (v12 & 0x80u) != 0 )
  {
    result = 3221225506LL;
LABEL_9:
    v30 = result;
    goto LABEL_72;
  }
  if ( !a5 && (v12 & 0x1000000) != 0 )
  {
    result = 3221225659LL;
    goto LABEL_9;
  }
  if ( a5 )
  {
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)a2 + v5 > 0x7FFFFFFF0000LL || (unsigned __int16 *)((char *)a2 + v5) < a2 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  LODWORD(v32) = *a2;
  if ( (unsigned int)v32 < (unsigned int)v5 )
  {
    result = 3221225485LL;
    v30 = -1073741811;
    goto LABEL_72;
  }
  v34 = *((_DWORD *)a2 + 11);
  v40 = v34;
  v39 = v34 & 0x100000;
  v13 = v32;
  if ( (v34 & 0x100000) == 0 )
  {
LABEL_37:
    v20 = (char *)EtwpReserveTraceBuffer(v11, v13, (__int64)&v45, v43, 0);
    v21 = v20;
    v38 = v20;
    if ( v20 )
    {
      if ( v39 )
      {
        v36 = 0;
        v41 = &v20[(unsigned int)v5];
        memmove(v20, a2, (unsigned int)v5);
        for ( i = 0; ; ++i )
        {
          v36 = i;
          if ( i >= SHIDWORD(v32) )
          {
            break;
          }
          v23 = (char *)Src[2 * i];
          v24 = LODWORD(Src[2 * i + 1]);
          if ( v23 && (_DWORD)v24 )
          {
            if ( a5 && ((unsigned __int64)&v23[v24] > 0x7FFFFFFF0000LL || &v23[v24] < v23) )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
            v25 = v24;
            memmove(v41, v23, v24);
            v41 = (char *)v41 + v25;
          }
        }
      }
      else
      {
        if ( a5 && v13 )
        {
          if ( ((unsigned __int8)a2 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v26 = (unsigned __int64)a2 + v13;
          if ( v26 > 0x7FFFFFFF0000LL || v26 < (unsigned __int64)a2 )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        memmove(v20, a2, v13);
      }
      if ( (v40 & 0x80000) != 0 )
      {
        v27 = (_OWORD *)*((_QWORD *)a2 + 3);
        if ( a5 && ((unsigned __int8)v27 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        *(_OWORD *)(v21 + 24) = *v27;
      }
      v8 = v37;
      CurrentThread = KeGetCurrentThread();
      *(_DWORD *)v21 = a4 | v32;
      *((_QWORD *)v21 + 2) = v43[0];
      *((_DWORD *)v21 + 10) = CurrentThread->SchedulerApc.SpareLong0;
      *((_DWORD *)v21 + 11) = CurrentThread->UserTime;
      *((_DWORD *)v21 + 2) = CurrentThread[1].CurrentRunTime;
      *((_DWORD *)v21 + 3) = CurrentThread[1].CycleTime;
      if ( (*v44 & 0x80000) != 0 && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v11, (__int64)&v45);
      }
      if ( *(_QWORD *)(v11 + 1312) )
      {
        EtwpInvokeEventCallback(v11, (__int64)&v45, (__int64)(v21 + 24));
      }
      EtwpReleaseTraceBuffer((signed __int64 *)&v45);
      result = v30;
    }
    else
    {
      result = EtwpGetReserveTraceBufferStatus(v11, v13);
      v30 = result;
      v8 = v37;
    }
    v7 = v33;
    goto LABEL_72;
  }
  v35 = 0;
  v14 = (char *)a2 + v5;
  v15 = v32 - v5;
  if ( (unsigned int)(v32 - v5) <= 0x100 )
  {
    if ( v15 )
    {
      if ( a5 )
      {
        if ( ((unsigned __int8)v14 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v16 = (unsigned __int64)&v14[v15];
        if ( v16 > 0x7FFFFFFF0000LL || v16 < (unsigned __int64)v14 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      v17 = v15;
      memmove(Src, v14, v15);
      v13 = (unsigned int)v38;
      LODWORD(v32) = (_DWORD)v38;
      HIDWORD(v32) = v17 >> 4;
      for ( j = 0; ; ++j )
      {
        v35 = j;
        if ( j >= SHIDWORD(v32) )
        {
          break;
        }
        v19 = (unsigned int)Src[2 * j + 1];
        v13 += v19;
        LODWORD(v32) = v13;
        if ( v13 < v19 )
        {
          result = 2147483653LL;
          v30 = -2147483643;
          v8 = v37;
          goto LABEL_72;
        }
      }
      LODWORD(v5) = (_DWORD)v38;
    }
    goto LABEL_37;
  }
  result = 3221225612LL;
  v30 = -1073741684;
  v8 = v37;
LABEL_72:
  if ( v29[0] )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v8 + 448) + 8LL * v7), 1u);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return v30;
  }
  return result;
}
