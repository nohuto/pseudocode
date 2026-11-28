/*
 * XREFs of CubicCumulativeAck @ 0x1C000C940
 * Callers:
 *     CcmClientCumulativeAck @ 0x1C000C770 (CcmClientCumulativeAck.c)
 * Callees:
 *     ChangeHystartState @ 0x1C002912C (ChangeHystartState.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer @ 0x1C0152300 (McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer.c)
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  __int64 v15; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // r13
  char v20; // bp
  __int64 v22; // rcx
  unsigned int v23; // r15d
  unsigned int v24; // r9d
  unsigned int v25; // eax
  unsigned int v26; // r10d
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // r15d
  int v31; // edx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v33; // rbx
  KSPIN_LOCK *v34; // r13
  unsigned __int64 v35; // r13
  __int64 v36; // r9
  unsigned __int64 v37; // r8
  unsigned int *v38; // rdx
  unsigned int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // r8
  unsigned int v44; // ecx
  unsigned int v45; // eax
  LARGE_INTEGER v46; // rax
  LARGE_INTEGER v47; // r10
  LARGE_INTEGER v48; // r9
  __int64 v49; // rcx
  unsigned __int64 v50; // r8
  unsigned __int16 v51; // ax
  __int64 v52; // rdx
  unsigned __int16 v53; // ax
  unsigned int v54; // eax
  unsigned int v55; // eax
  char v56; // zf
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v58[2]; // [rsp+98h] [rbp-60h] BYREF

  v58[0] = a4;
  v15 = a1 - 216;
  LOBYTE(v18) = 0;
  LOBYTE(v19) = 0;
  if ( a12 )
  {
    v31 = a9;
    if ( a9 - a13 < 0 )
    {
      LOBYTE(v30) = a8;
      if ( a14 || *a2 < a8 )
      {
        v20 = a11;
      }
      else
      {
        v55 = *a2 - a8;
        v20 = a11;
        *a2 = v55;
        if ( a8 >= a6 )
          *a2 = a6 + v55;
      }
      goto LABEL_25;
    }
    *a2 = *a3;
    LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = a11;
    LOBYTE(v30) = a8;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(v15, 0LL) / 0x3E8uLL;
    *(_DWORD *)(a1 + 24) = *a2;
  }
  else
  {
    v20 = a11;
    if ( *a2 >= a11 )
      return 0LL;
    v22 = *(unsigned __int16 *)(a1 + 32);
    if ( (_WORD)v22 != 2 && a9 - *(_DWORD *)(a1 + 28) >= 0 )
    {
      *(_DWORD *)(a1 + 28) = a7;
      if ( (_WORD)v22 == 1 )
      {
        v56 = (*(_DWORD *)(a1 + 48))-- == 1;
        if ( v56 )
        {
          *a3 = *a2;
          v54 = *a2;
          *(_DWORD *)(a1 + 16) = *a2;
          *(_DWORD *)(a1 + 20) = v54;
          *(_QWORD *)(a1 + 8) = 0LL;
          LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)a1 = TcpQueryMicrosecondCount(v22, 0LL) / 0x3E8uLL;
          *(_DWORD *)(a1 + 24) = *a2;
          ChangeHystartState(a1, 2LL, *a2, *a3);
        }
      }
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 40) = -1;
      *(_WORD *)(a1 + 34) = 0;
    }
    v23 = *a2;
    v24 = *a3;
    if ( *a2 >= *a3 )
    {
      v30 = a8;
    }
    else
    {
      v25 = a8;
      v26 = *(_DWORD *)(a1 + 44);
      v27 = 8 * a6;
      if ( (unsigned int)v27 < a8 )
        v25 = 8 * a6;
      if ( v26 != 1 )
        v25 /= v26;
      if ( v23 + v25 >= a11 )
      {
        v29 = a11;
      }
      else
      {
        v28 = a8;
        if ( (unsigned int)v27 < a8 )
          v28 = 8 * a6;
        if ( v26 != 1 )
          v28 /= v26;
        v29 = v23 + v28;
      }
      if ( v29 >= v24 )
      {
        v29 = *a3;
        v30 = a8 + v23 - v24;
      }
      else
      {
        v30 = 0;
      }
      *a2 = v29;
      if ( v29 >= *a3 )
      {
        LODWORD(v27) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)a1 = TcpQueryMicrosecondCount(v27, 0LL) / 0x3E8uLL;
        *(_DWORD *)(a1 + 24) = *a2;
      }
    }
    if ( v30 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v33 = MEMORY[0xFFFFF78000000008];
        v34 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v34[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v46 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v47 = PerformanceFrequency;
          v48 = v46;
          v49 = *((unsigned __int16 *)v34 + 16);
          v50 = ((1000000 * HIDWORD(v46.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (1000000LL * v46.LowPart
               + ((1000000 * HIDWORD(v46.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart;
          v51 = v49 - 1;
          if ( !(_WORD)v49 )
            v51 = 2;
          if ( (__int64)(v34[v51 + 5] - v48.QuadPart) > 0 )
            v34[v49 + 5] = v34[v51 + 5];
          else
            v34[v49 + 5] = v48.QuadPart;
          v52 = (unsigned int)v49;
          if ( (__int64)(v34[v51 + 11] - v50) > 0 )
          {
            v34[v52 + 11] = v34[v51 + 11];
            v50 = v34[v51 + 11];
          }
          else
          {
            v34[v52 + 11] = v50;
          }
          v34[v49 + 8] = v47.QuadPart;
          v34[v49 + 14] = v33;
          v53 = *((_WORD *)v34 + 16) + 1;
          v34[2] = v50;
          v34[3] = v33;
          *((_WORD *)v34 + 16) = v53 % 3u;
        }
        v35 = v34[2];
      }
      else
      {
        v35 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v36 = *(unsigned int *)(a1 + 16);
      v19 = v35 / 0x3E8 - *(_QWORD *)a1;
      v37 = v19 + a5 - *(_QWORD *)(a1 + 8);
      v18 = v36 + ((__int64)(v37 * 4 * a6 / 0xA * ((__int64)(v37 * v37) >> 10)) >> 20);
      if ( v18 < 0 )
        v18 = a11;
      v38 = (unsigned int *)v58[0];
      *(_DWORD *)v58[0] += v30 >> (*(_DWORD *)(a1 + 24) < (unsigned int)v36);
      v39 = *(_DWORD *)(a1 + 24);
      if ( *v38 >= v39 )
      {
        v44 = a6 + v39;
        v45 = a11;
        if ( v44 < a11 )
          v45 = v44;
        *(_DWORD *)(a1 + 24) = v45;
        *v38 = 0;
      }
      v40 = *(unsigned int *)(a1 + 24);
      if ( v40 <= v18 )
      {
        v41 = *a2;
        v42 = (unsigned int)v41 + (*a2 >> 1);
        v43 = v42;
        if ( v18 < v42 )
          v42 = v18;
        if ( v41 > v42 )
        {
          v43 = *a2;
        }
        else if ( v18 < v43 )
        {
          v43 = v18;
        }
        LODWORD(v40) = v41 + (v43 - v41) * (unsigned __int64)a6 / v41;
      }
      v31 = a9;
      *a2 = v40;
      v15 = a1 - 216;
      if ( (unsigned int)v40 > a11 )
        *a2 = a11;
      goto LABEL_25;
    }
  }
  v31 = a9;
  v15 = a1 - 216;
LABEL_25:
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v15 + 814) < 0) && byte_1C0221742 < 0 )
  {
    v56 = *(_WORD *)(a1 + 32) == 1;
    v58[0] = v15;
    v58[1] = 0LL;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v31,
      (unsigned int)v58,
      v15,
      *a2,
      a10,
      v30,
      v31,
      a12,
      v19,
      v18,
      *(_DWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 20),
      v20,
      v56);
  }
  return 0LL;
}
