/*
 * XREFs of CubicCumulativeAck @ 0x1C0025100
 * Callers:
 *     CcmClientCumulativeAck @ 0x1C0024F50 (CcmClientCumulativeAck.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer @ 0x1C0142FE0 (McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer.c)
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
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
  __int64 v16; // rcx
  __int64 v18; // r13
  signed __int64 v19; // r10
  __int64 v20; // r12
  unsigned __int64 v21; // r11
  char v22; // bp
  unsigned int v24; // ebx
  unsigned int v25; // ecx
  int v26; // eax
  int v27; // eax
  unsigned int v28; // r8d
  __int64 v29; // rbx
  char v30; // r12
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // r13
  unsigned __int64 v34; // r11
  int v35; // r9d
  unsigned __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  bool v39; // cc
  int v40; // ecx
  unsigned int v41; // r8d
  int v42; // ecx
  unsigned int v43; // eax
  signed __int64 v44; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v46; // rax
  unsigned int v47; // ecx
  unsigned int v48; // eax
  unsigned int v49; // eax
  char v50; // zf
  _QWORD v51[2]; // [rsp+98h] [rbp-50h] BYREF

  v16 = a1 - 208;
  v51[0] = 0LL;
  LOBYTE(v18) = 0;
  LOBYTE(v19) = 0;
  v20 = 0LL;
  LOBYTE(v21) = 0;
  if ( a12 )
  {
    v30 = a9;
    if ( a9 - a13 < 0 )
    {
      LOBYTE(v29) = a8;
      if ( a14 || *a2 < a8 )
      {
        v22 = a11;
      }
      else
      {
        v49 = *a2 - a8;
        v22 = a11;
        *a2 = v49;
        if ( a8 >= a6 )
          *a2 = a6 + v49;
      }
      goto LABEL_22;
    }
    *a2 = *a3;
    MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
    v22 = a11;
    LOBYTE(v21) = 0;
    LOBYTE(v29) = a8;
    LOBYTE(v19) = v51[0];
    *(_QWORD *)a1 = MicrosecondCount >> 10;
  }
  else
  {
    v22 = a11;
    if ( *a2 >= a11 )
      return 0LL;
    v24 = *a2;
    if ( !*(_WORD *)(a1 + 28) && *a2 < *a3 && a9 - *(_DWORD *)(a1 + 24) >= 0 )
    {
      *(_DWORD *)(a1 + 24) = a7;
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 36) = -1;
      *(_WORD *)(a1 + 30) = 0;
      v24 = *a2;
    }
    v25 = *a3;
    if ( v24 >= *a3 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v32 = MEMORY[0xFFFFF78000000008];
        v33 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v33[3] )
        {
          v33[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v33[3] = v32;
        }
        v34 = v33[2];
      }
      else
      {
        v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v35 = a5;
      v29 = *(unsigned int *)(a1 + 16);
      v21 = (v34 >> 10) - *(_QWORD *)a1;
      v36 = v21 + a5 - *(_QWORD *)(a1 + 8);
      v18 = v29 + ((__int64)(v36 * 4 * a6 / 0xA * ((__int64)(v36 * v36) >> 10)) >> 20);
      if ( v18 < 0 )
        v18 = a11;
      if ( a5 <= 1 )
        v35 = 1;
      v37 = 7 * v29;
      LOBYTE(v29) = a8;
      v19 = v37 / 10 + v21 * a6 / (unsigned int)(2 * v35);
      if ( *(_WORD *)(a1 + 28) == 1 )
      {
        v40 = a8;
        v41 = *a2;
        if ( 8 * a6 < a8 )
          v40 = 8 * a6;
        if ( v40 * *a3 / ((unsigned __int16)CubicLimitedSlowStartDivisor * v41) >= a11 )
        {
          v43 = a11;
        }
        else
        {
          v42 = a8;
          v41 = *a2;
          if ( 8 * a6 < a8 )
            v42 = 8 * a6;
          v43 = v42 * *a3 / ((unsigned __int16)CubicLimitedSlowStartDivisor * v41);
        }
        v20 = v41 + v43;
      }
      if ( v20 <= v19 || v20 <= v18 )
      {
        v38 = *a2;
        if ( v19 > v18 )
        {
          v44 = (unsigned int)(v38 + 1);
          if ( v19 > v44 )
            LODWORD(v44) = v19;
          LODWORD(v20) = v44;
        }
        else
        {
          LODWORD(v20) = 1;
          if ( a6 * (v18 - v38) / v38 > 1 )
            v20 = a6 * (v18 - v38) / v38;
          LODWORD(v20) = v38 + v20;
        }
      }
      *a2 = v20;
      v39 = (unsigned int)v20 <= a11;
      v16 = a1 - 208;
      v30 = a9;
      if ( !v39 )
        *a2 = a11;
      goto LABEL_22;
    }
    v26 = a8;
    if ( 8 * a6 < a8 )
      v26 = 8 * a6;
    if ( v24 + v26 >= a11 )
    {
      v28 = a11;
    }
    else
    {
      v27 = a8;
      if ( 8 * a6 < a8 )
        v27 = 8 * a6;
      v28 = v27 + v24;
    }
    if ( v28 >= v25 )
    {
      *a2 = v25;
      LODWORD(v29) = a8 + v24 - v25;
      if ( (_DWORD)v29 )
      {
        *a4 += v29;
        v25 = *a2;
        if ( *a4 >= *a2 )
        {
          v47 = a6 + v25;
          v48 = a11;
          if ( v47 < a11 )
            v48 = v47;
          *a2 = v48;
          *a4 = 0;
          v25 = *a2;
        }
      }
    }
    else
    {
      *a2 = v28;
      LOBYTE(v29) = 0;
      v25 = v28;
    }
    if ( v25 >= *a3 )
    {
      v46 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      LOBYTE(v19) = v51[0];
      LOBYTE(v21) = 0;
      *(_QWORD *)a1 = v46 >> 10;
    }
    v30 = a9;
  }
  v16 = a1 - 208;
LABEL_22:
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v16 + 710) < 0) && byte_1C0219082 < 0 )
  {
    v50 = *(_WORD *)(a1 + 28) == 1;
    v51[0] = v16;
    v51[1] = 0LL;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      0,
      (unsigned int)v51,
      v16,
      *a2,
      a10,
      v29,
      v30,
      a12,
      v21,
      v18,
      v19,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 20),
      v22,
      v50);
  }
  return 0LL;
}
