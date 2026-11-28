/*
 * XREFs of RLedbatDataReceive @ 0x1C002D800
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RLedbatUpdateDelaySample @ 0x1C002DC68 (RLedbatUpdateDelaySample.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RLedbatEtwEvent @ 0x1C00BEDBC (RLedbatEtwEvent.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x1C014557C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RLedbatDataReceive(
        unsigned int *a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned int v13; // r12d
  unsigned int v14; // ecx
  unsigned int v15; // r14d
  unsigned int v16; // edx
  __int64 *v17; // r15
  unsigned int *v18; // rax
  unsigned int v19; // edx
  unsigned int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // r11
  int v23; // r15d
  __int64 v24; // r9
  unsigned int v25; // r14d
  unsigned int v26; // r15d
  unsigned int v27; // r11d
  unsigned int v28; // r12d
  __int64 result; // rax
  unsigned int v30; // r10d
  unsigned int v31; // r12d
  unsigned int v32; // ecx
  unsigned int v33; // r9d
  int v34; // r11d
  __int64 v35; // r9
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // r9d
  __int64 v39; // rcx
  unsigned int v40; // ecx
  unsigned int v41; // r8d
  unsigned int v42; // eax
  unsigned int v43; // edx
  unsigned int v44; // ecx
  unsigned int v45; // r9d
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // [rsp+28h] [rbp-81h]
  unsigned int v49; // [rsp+28h] [rbp-81h]
  unsigned int v50; // [rsp+30h] [rbp-79h]
  unsigned int v51; // [rsp+38h] [rbp-71h]
  unsigned int v52; // [rsp+38h] [rbp-71h]
  unsigned int v53; // [rsp+38h] [rbp-71h]
  unsigned int v54; // [rsp+40h] [rbp-69h]
  unsigned int v55; // [rsp+40h] [rbp-69h]
  unsigned int v56; // [rsp+40h] [rbp-69h]
  unsigned int v57; // [rsp+48h] [rbp-61h]
  unsigned int v58; // [rsp+50h] [rbp-59h]
  unsigned int v59; // [rsp+50h] [rbp-59h]
  unsigned int v60; // [rsp+50h] [rbp-59h]
  unsigned int v61; // [rsp+58h] [rbp-51h]
  unsigned int v62; // [rsp+58h] [rbp-51h]
  unsigned int v63; // [rsp+60h] [rbp-49h]
  unsigned int Src; // [rsp+88h] [rbp-21h] BYREF
  int v66; // [rsp+90h] [rbp-19h]
  unsigned int v67; // [rsp+94h] [rbp-15h]
  __int64 v68; // [rsp+98h] [rbp-11h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-9h]
  _QWORD v70[2]; // [rsp+A8h] [rbp-1h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v66 = a2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      v10[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v10[3] = v9;
    }
    v11 = v10[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  a1[23] += a5;
  v12 = v11 / 0x3E8;
  v13 = v12 - a3;
  if ( (unsigned int)v12 - a1[14] >= 0xEA60 )
  {
    v44 = a1[21];
    a1[24] = a1[27];
    a1[27] = 2 * a6;
    a1[29] = v12 + 2 * v44 + v44;
    RLedbatEtwEvent(a1, 3LL);
  }
  v14 = a1[3];
  v15 = v12 - a3;
  v16 = a1[2];
  Src = v12 - a3;
  if ( v14 == v16 )
  {
    v17 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v16 & (a1[1] - 1)) * *a1), &Src, *a1);
    ++a1[2];
    a1[14] = v12;
  }
  else if ( (unsigned int)v12 - a1[14] >= 0xEA60 )
  {
    a1[14] = v12;
    v45 = a1[1];
    if ( v16 - v14 == v45 )
      a1[3] = v14 + 1;
    v17 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v16 & (v45 - 1)) * *a1), &Src, *a1);
    ++a1[2];
  }
  else
  {
    v17 = (__int64 *)(a1 + 4);
    v18 = (unsigned int *)(*((_QWORD *)a1 + 2) + *a1 * ((v16 - 1) & (a1[1] - 1)));
    if ( v13 < *v18 )
      *v18 = v13;
  }
  v19 = 0;
  v20 = a1[3];
  v21 = a1[2] - v20;
  if ( (_DWORD)v21 )
  {
    v22 = *v17;
    do
    {
      v23 = a1[1] - 1;
      if ( v15 >= *(_DWORD *)(*a1 * (v23 & (v20 + v19)) + v22) )
        v15 = *(_DWORD *)(*a1 * (v23 & (v20 + v19)) + v22);
      ++v19;
    }
    while ( v19 < (unsigned int)v21 );
  }
  v24 = *((_QWORD *)a1 + 15);
  if ( !v15 )
    v15 = 1;
  a1[15] = v15;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v24 + 814) < 0) && (byte_1C0221743 & 4) != 0 )
  {
    v46 = a1[21];
    v70[1] = 0LL;
    v63 = a1[29];
    v61 = a1[14];
    v58 = a1[26];
    v57 = a1[25];
    v54 = a1[23];
    v51 = a1[28];
    v50 = a1[27];
    v48 = a1[24];
    v70[0] = v24;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RLEDBAT_STATE,
      (unsigned int)v70,
      v24,
      6,
      v48,
      v50,
      v51,
      v54,
      v57,
      v58,
      v61,
      v63,
      v46,
      v15);
  }
  RLedbatUpdateDelaySample(a1, v13, v21, v24);
  v25 = a1[21];
  v26 = a1[15];
  v27 = v25 - v26;
  v67 = a1[29];
  if ( (int)(v12 - v67) < 0 )
    goto LABEL_20;
  Src = a1[25];
  if ( (int)(a5 + v66 - Src) >= 0 || (v28 = a4, (int)(a4 - a1[26]) <= 0) )
  {
    v30 = a1[27];
    v31 = a1[24];
    if ( v30 >= v31 )
    {
      v36 = a1[22];
      if ( v27 >= v36 )
      {
        v38 = v30 >> 1;
        v41 = 2 * a6;
        if ( 2 * a6 <= v30 >> 1 )
          v41 = v30 >> 1;
        v42 = v30 * (v27 - v36) / v36;
        v43 = v42;
        if ( v30 < v42 )
          v43 = a1[27];
        if ( v41 > v30 - v43 )
        {
          if ( 2 * a6 > v38 )
            v38 = 2 * a6;
        }
        else
        {
          if ( v30 < v42 )
            v42 = a1[27];
          v38 = v30 - v42;
        }
        a1[24] = v38;
      }
      else
      {
        v37 = (v26 + 2 * v36 - 1) / v26;
        if ( v37 < 0x10 )
        {
          if ( !v37 )
            v37 = 1;
        }
        else
        {
          v37 = 16;
        }
        v38 = v30 + a6 / v37;
      }
      a1[27] = v38;
      v39 = *((_QWORD *)a1 + 15);
      a1[29] = v25 + v12;
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v39 + 814) < 0) && (byte_1C0221743 & 4) != 0 )
      {
        v47 = a1[14];
        v69 = 0LL;
        v60 = a1[26];
        v56 = a1[23];
        v53 = a1[28];
        v49 = a1[24];
        v68 = v39;
        McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RLEDBAT_STATE,
          (unsigned int)&v68,
          v39,
          1,
          v49,
          v38,
          v53,
          v56,
          Src,
          v60,
          v47,
          v25 + v12,
          v25,
          v26);
      }
    }
    else if ( v31 == -1 && v27 >= (3 * a1[22]) >> 2 )
    {
      a1[24] = v30;
      a1[29] = v25 + v12 + 2 * v25;
      a1[27] = 2 * a6;
      RLedbatEtwEvent(a1, 2LL);
    }
    else
    {
      v32 = (v26 + 2 * a1[22] - 1) / v26;
      if ( v32 < 0x10 )
      {
        v33 = (v26 + 2 * a1[22] - 1) / v26;
        if ( !v32 )
          v33 = 1;
      }
      else
      {
        v33 = 16;
      }
      v34 = 8 * a6;
      if ( 8 * a6 >= a5 / v33 )
      {
        if ( v32 < 0x10 )
        {
          if ( !v32 )
            v32 = 1;
        }
        else
        {
          v32 = 16;
        }
        v34 = a5 / v32;
      }
      v35 = *((_QWORD *)a1 + 15);
      a1[27] = v34 + v30;
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v35 + 814) < 0) && (byte_1C0221743 & 4) != 0 )
      {
        v62 = a1[14];
        v59 = a1[26];
        v55 = a1[23];
        v52 = a1[28];
        v69 = 0LL;
        v68 = v35;
        McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RLEDBAT_STATE,
          (unsigned int)&v68,
          v35,
          0,
          v31,
          v34 + v30,
          v52,
          v55,
          Src,
          v59,
          v62,
          v67,
          v25,
          v26);
      }
    }
LABEL_20:
    v28 = a4;
    goto LABEL_21;
  }
  v40 = a1[27] >> 1;
  if ( v40 <= 2 * a6 )
    v40 = 2 * a6;
  a1[27] = v40;
  a1[24] = v40;
  a1[29] = v25 + v12;
  RLedbatEtwEvent(a1, 4LL);
LABEL_21:
  result = a5 + v66 - a1[25];
  if ( (int)result > 0 )
  {
    result = v66 + a5;
    a1[26] = v28;
    a1[25] = result;
  }
  return result;
}
