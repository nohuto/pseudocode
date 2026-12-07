/*
 * XREFs of CubicCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     ChangeHystartState
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        int *a2,
        int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  __int64 v15; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // r13
  unsigned int v20; // ebp
  __int16 v22; // cx
  int v23; // r15d
  unsigned int v24; // r9d
  unsigned int v25; // eax
  unsigned int v26; // r10d
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // r15d
  __int64 v30; // rdx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v32; // r13
  unsigned __int64 v33; // r13
  __int64 v34; // r9
  unsigned __int64 v35; // r8
  unsigned int *v36; // rdx
  unsigned int v37; // ecx
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r8
  unsigned int v42; // ecx
  unsigned int v43; // eax
  LARGE_INTEGER v44; // rax
  LARGE_INTEGER v45; // r10
  LARGE_INTEGER v46; // r9
  __int64 v47; // rcx
  unsigned __int64 v48; // r8
  unsigned __int16 v49; // ax
  __int64 v50; // rdx
  unsigned __int16 v51; // ax
  int v52; // eax
  int v53; // eax
  bool v54; // zf
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-68h] BYREF
  GUID v56; // [rsp+98h] [rbp-60h] BYREF

  *(_QWORD *)&v56.Data1 = a4;
  v15 = a1 - 216;
  v18 = 0LL;
  v19 = 0LL;
  if ( a12 )
  {
    v30 = a9;
    if ( (int)(a9 - a13) < 0 )
    {
      v29 = a8;
      if ( a14 || *a2 < a8 )
      {
        v20 = a11;
      }
      else
      {
        v53 = *a2 - a8;
        v20 = a11;
        *a2 = v53;
        if ( a8 >= a6 )
        {
          *a2 = a6 + v53;
        }
      }
      goto LABEL_25;
    }
    *a2 = *a3;
    v20 = a11;
    v29 = a8;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    *(_DWORD *)(a1 + 24) = *a2;
  }
  else
  {
    v20 = a11;
    if ( *a2 >= a11 )
    {
      return 0LL;
    }
    v22 = *(_WORD *)(a1 + 32);
    if ( v22 != 2 && (int)(a9 - *(_DWORD *)(a1 + 28)) >= 0 )
    {
      *(_DWORD *)(a1 + 28) = a7;
      if ( v22 == 1 )
      {
        v54 = (*(_DWORD *)(a1 + 48))-- == 1;
        if ( v54 )
        {
          *a3 = *a2;
          v52 = *a2;
          *(_DWORD *)(a1 + 16) = *a2;
          *(_DWORD *)(a1 + 20) = v52;
          *(_QWORD *)(a1 + 8) = 0LL;
          *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
          *(_DWORD *)(a1 + 24) = *a2;
          ChangeHystartState(a1, 2LL, *a2, (unsigned int)*a3);
        }
      }
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 40) = -1;
      *(_WORD *)(a1 + 34) = 0;
    }
    v23 = *a2;
    v24 = *a3;
    if ( *a2 >= (unsigned int)*a3 )
    {
      v29 = a8;
    }
    else
    {
      v25 = a8;
      v26 = *(_DWORD *)(a1 + 44);
      if ( 8 * a6 < a8 )
      {
        v25 = 8 * a6;
      }
      if ( v26 != 1 )
      {
        v25 /= v26;
      }
      if ( v23 + v25 >= a11 )
      {
        v28 = a11;
      }
      else
      {
        v27 = a8;
        if ( 8 * a6 < a8 )
        {
          v27 = 8 * a6;
        }
        if ( v26 != 1 )
        {
          v27 /= v26;
        }
        v28 = v23 + v27;
      }
      if ( v28 >= v24 )
      {
        v28 = *a3;
        v29 = a8 + v23 - v24;
      }
      else
      {
        v29 = 0;
      }
      *a2 = v28;
      if ( v28 >= *a3 )
      {
        *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        *(_DWORD *)(a1 + 24) = *a2;
      }
    }
    if ( v29 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v32 = &TimerTable[51 * LockArray_high];
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v32[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v44 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v45 = PerformanceFrequency;
          v46 = v44;
          v47 = *((unsigned __int16 *)v32 + 16);
          v48 = ((1000000 * HIDWORD(v44.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (1000000LL * v44.LowPart
               + ((1000000 * HIDWORD(v44.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart;
          v49 = v47 - 1;
          if ( !(_WORD)v47 )
          {
            v49 = 2;
          }
          if ( (__int64)(v32[v49 + 5] - v46.QuadPart) > 0 )
          {
            v32[v47 + 5] = v32[v49 + 5];
          }
          else
          {
            v32[v47 + 5] = v46.QuadPart;
          }
          v50 = (unsigned int)v47;
          if ( (__int64)(v32[v49 + 11] - v48) > 0 )
          {
            v32[v50 + 11] = v32[v49 + 11];
            v48 = v32[v49 + 11];
          }
          else
          {
            v32[v50 + 11] = v48;
          }
          v32[v47 + 8] = v45.QuadPart;
          v32[v47 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v51 = *((_WORD *)v32 + 16) + 1;
          v32[2] = v48;
          v32[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_WORD *)v32 + 16) = v51 % 3u;
        }
        v33 = v32[2];
      }
      else
      {
        v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
      v34 = *(unsigned int *)(a1 + 16);
      v19 = v33 / 0x3E8 - *(_QWORD *)a1;
      v35 = v19 + a5 - *(_QWORD *)(a1 + 8);
      v18 = v34 + ((__int64)(v35 * 4 * a6 / 0xA * ((__int64)(v35 * v35) >> 10)) >> 20);
      if ( v18 < 0 )
      {
        v18 = a11;
      }
      v36 = *(unsigned int **)&v56.Data1;
      **(_DWORD **)&v56.Data1 += v29 >> (*(_DWORD *)(a1 + 24) < (unsigned int)v34);
      v37 = *(_DWORD *)(a1 + 24);
      if ( *v36 >= v37 )
      {
        v42 = a6 + v37;
        v43 = a11;
        if ( v42 < a11 )
        {
          v43 = v42;
        }
        *(_DWORD *)(a1 + 24) = v43;
        *v36 = 0;
      }
      v38 = *(unsigned int *)(a1 + 24);
      if ( v38 <= v18 )
      {
        v39 = (unsigned int)*a2;
        v40 = (unsigned int)v39 + ((unsigned int)*a2 >> 1);
        v41 = v40;
        if ( v18 < v40 )
        {
          v40 = v18;
        }
        if ( v39 > v40 )
        {
          v41 = (unsigned int)*a2;
        }
        else if ( v18 < v41 )
        {
          v41 = v18;
        }
        LODWORD(v38) = v39 + (v41 - v39) * (unsigned __int64)a6 / v39;
      }
      v30 = a9;
      *a2 = v38;
      v15 = a1 - 216;
      if ( (unsigned int)v38 > a11 )
      {
        *a2 = a11;
      }
      goto LABEL_25;
    }
  }
  v30 = a9;
  v15 = a1 - 216;
LABEL_25:
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v15 + 814) < 0) && unk_1C0222702 < 0 )
  {
    v54 = *(_WORD *)(a1 + 32) == 1;
    *(_QWORD *)&v56.Data1 = v15;
    *(_QWORD *)v56.Data4 = 0LL;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v30,
      &v56,
      v15,
      *a2,
      a10,
      v29,
      v30,
      a12,
      v19,
      v18,
      *(_DWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 20),
      v20,
      v54);
  }
  return 0LL;
}
