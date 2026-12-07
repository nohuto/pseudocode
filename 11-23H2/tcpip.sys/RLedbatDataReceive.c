/*
 * XREFs of RLedbatDataReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     memmove
 *     RLedbatEtwEvent
 *     RLedbatUpdateDelaySample
 *     TcpConvertPerformanceCounterToMicroseconds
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
  KSPIN_LOCK *v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned int v12; // r12d
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  unsigned int v15; // edx
  __int64 *v16; // r15
  unsigned int *v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  __int64 v21; // r11
  int v22; // r15d
  __int64 v23; // r9
  unsigned int v24; // r14d
  unsigned int v25; // r15d
  unsigned int v26; // r11d
  unsigned int v27; // r12d
  __int64 result; // rax
  unsigned int v29; // r10d
  unsigned int v30; // r12d
  unsigned int v31; // ecx
  unsigned int v32; // r9d
  int v33; // r11d
  __int64 v34; // r9
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // r9d
  __int64 v38; // rcx
  unsigned int v39; // ecx
  unsigned int v40; // r8d
  unsigned int v41; // eax
  unsigned int v42; // edx
  unsigned int v43; // ecx
  unsigned int v44; // r9d
  unsigned int Src; // [rsp+88h] [rbp-21h] BYREF
  int v47; // [rsp+90h] [rbp-19h]
  unsigned int v48; // [rsp+94h] [rbp-15h]
  GUID v49; // [rsp+98h] [rbp-11h] BYREF
  GUID v50; // [rsp+A8h] [rbp-1h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v47 = a2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v9[3] )
    {
      v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v9[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v10 = v9[2];
  }
  else
  {
    v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  a1[23] += a5;
  v11 = v10 / 0x3E8;
  v12 = v11 - a3;
  if ( (unsigned int)v11 - a1[14] >= 0xEA60 )
  {
    v43 = a1[21];
    a1[24] = a1[27];
    a1[27] = 2 * a6;
    a1[29] = v11 + 2 * v43 + v43;
    RLedbatEtwEvent((__int64)a1, 3LL);
  }
  v13 = a1[3];
  v14 = v11 - a3;
  v15 = a1[2];
  Src = v11 - a3;
  if ( v13 == v15 )
  {
    v16 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v15 & (a1[1] - 1)) * *a1), &Src, *a1);
    ++a1[2];
    a1[14] = v11;
  }
  else if ( (unsigned int)v11 - a1[14] >= 0xEA60 )
  {
    a1[14] = v11;
    v44 = a1[1];
    if ( v15 - v13 == v44 )
    {
      a1[3] = v13 + 1;
    }
    v16 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v15 & (v44 - 1)) * *a1), &Src, *a1);
    ++a1[2];
  }
  else
  {
    v16 = (__int64 *)(a1 + 4);
    v17 = (unsigned int *)(*((_QWORD *)a1 + 2) + *a1 * ((v15 - 1) & (a1[1] - 1)));
    if ( v12 < *v17 )
    {
      *v17 = v12;
    }
  }
  v18 = 0;
  v19 = a1[3];
  v20 = a1[2] - v19;
  if ( v20 )
  {
    v21 = *v16;
    do
    {
      v22 = a1[1] - 1;
      if ( v14 >= *(_DWORD *)(*a1 * (v22 & (v19 + v18)) + v21) )
      {
        v14 = *(_DWORD *)(*a1 * (v22 & (v19 + v18)) + v21);
      }
      ++v18;
    }
    while ( v18 < v20 );
  }
  v23 = *((_QWORD *)a1 + 15);
  if ( !v14 )
  {
    v14 = 1;
  }
  a1[15] = v14;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v23 + 814) < 0) && (unk_1C0222703 & 4) != 0 )
  {
    *(_QWORD *)v50.Data4 = 0LL;
    *(_QWORD *)&v50.Data1 = v23;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v50);
  }
  RLedbatUpdateDelaySample((__int64)a1, v12);
  v24 = a1[21];
  v25 = a1[15];
  v26 = v24 - v25;
  v48 = a1[29];
  if ( (int)(v11 - v48) < 0 )
  {
    goto LABEL_20;
  }
  Src = a1[25];
  if ( (int)(a5 + v47 - Src) >= 0 || (v27 = a4, (int)(a4 - a1[26]) <= 0) )
  {
    v29 = a1[27];
    v30 = a1[24];
    if ( v29 >= v30 )
    {
      v35 = a1[22];
      if ( v26 >= v35 )
      {
        v37 = v29 >> 1;
        v40 = 2 * a6;
        if ( 2 * a6 <= v29 >> 1 )
        {
          v40 = v29 >> 1;
        }
        v41 = v29 * (v26 - v35) / v35;
        v42 = v41;
        if ( v29 < v41 )
        {
          v42 = a1[27];
        }
        if ( v40 > v29 - v42 )
        {
          if ( 2 * a6 > v37 )
          {
            v37 = 2 * a6;
          }
        }
        else
        {
          if ( v29 < v41 )
          {
            v41 = a1[27];
          }
          v37 = v29 - v41;
        }
        a1[24] = v37;
      }
      else
      {
        v36 = (v25 + 2 * v35 - 1) / v25;
        if ( v36 < 0x10 )
        {
          if ( !v36 )
          {
            v36 = 1;
          }
        }
        else
        {
          v36 = 16;
        }
        v37 = v29 + a6 / v36;
      }
      a1[27] = v37;
      v38 = *((_QWORD *)a1 + 15);
      a1[29] = v24 + v11;
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(v38 + 814) >= 0 || (unk_1C0222703 & 4) == 0 )
      {
        goto LABEL_20;
      }
      *(_QWORD *)v49.Data4 = 0LL;
      *(_QWORD *)&v49.Data1 = v38;
    }
    else
    {
      if ( v30 == -1 && v26 >= (3 * a1[22]) >> 2 )
      {
        a1[24] = v29;
        a1[29] = v24 + v11 + 2 * v24;
        a1[27] = 2 * a6;
        RLedbatEtwEvent((__int64)a1, 2LL);
LABEL_20:
        v27 = a4;
        goto LABEL_21;
      }
      v31 = (v25 + 2 * a1[22] - 1) / v25;
      if ( v31 < 0x10 )
      {
        v32 = (v25 + 2 * a1[22] - 1) / v25;
        if ( !v31 )
        {
          v32 = 1;
        }
      }
      else
      {
        v32 = 16;
      }
      v33 = 8 * a6;
      if ( 8 * a6 >= a5 / v32 )
      {
        if ( v31 < 0x10 )
        {
          if ( !v31 )
          {
            v31 = 1;
          }
        }
        else
        {
          v31 = 16;
        }
        v33 = a5 / v31;
      }
      v34 = *((_QWORD *)a1 + 15);
      a1[27] = v33 + v29;
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(v34 + 814) >= 0 || (unk_1C0222703 & 4) == 0 )
      {
        goto LABEL_20;
      }
      *(_QWORD *)v49.Data4 = 0LL;
      *(_QWORD *)&v49.Data1 = v34;
    }
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v49);
    goto LABEL_20;
  }
  v39 = a1[27] >> 1;
  if ( v39 <= 2 * a6 )
  {
    v39 = 2 * a6;
  }
  a1[27] = v39;
  a1[24] = v39;
  a1[29] = v24 + v11;
  RLedbatEtwEvent((__int64)a1, 4LL);
LABEL_21:
  result = a5 + v47 - a1[25];
  if ( (int)result > 0 )
  {
    result = v47 + a5;
    a1[26] = v27;
    a1[25] = result;
  }
  return result;
}
