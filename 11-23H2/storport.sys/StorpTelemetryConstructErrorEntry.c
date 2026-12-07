/*
 * XREFs of StorpTelemetryConstructErrorEntry
 * Callers:
 *     StorpTelemetryCollectErrorData
 * Callees:
 *     IsReadWriteRequest
 *     RaidGetIoStartingLbaAndLength
 */

__int64 __fastcall StorpTelemetryConstructErrorEntry(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4, _OWORD *a5)
{
  __int64 v5; // rdi
  char v7; // cl
  LARGE_INTEGER v8; // r14
  char *v9; // r10
  char v10; // r11
  _BYTE *v11; // rsi
  unsigned __int8 v12; // r15
  int v13; // r12d
  __int64 v14; // rbx
  char v15; // al
  int v16; // edi
  LARGE_INTEGER v17; // r8
  bool v18; // zf
  ULONGLONG QuadPart; // rax
  ULONGLONG v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 result; // rax
  char v25; // bp
  unsigned int v26; // r14d
  unsigned int v27; // edi
  __int64 v28; // rcx
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // ecx
  char v32; // dl
  char *v33; // r10
  int v34; // ecx
  __int64 v35; // rax
  char v36; // [rsp+60h] [rbp+8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+18h] BYREF

  PerformanceFrequency = a3;
  v5 = a2;
  v7 = *(_BYTE *)(a4 + 3);
  v8 = a3;
  v36 = v7;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  if ( *(_BYTE *)(a4 + 2) == 40 )
  {
    v13 = *(_DWORD *)(a4 + 20);
  }
  else
  {
    v13 = *(unsigned __int8 *)(a4 + 2);
  }
  v14 = (__int64)a5;
  *a5 = 0LL;
  *(_OWORD *)(v14 + 16) = 0LL;
  *(_QWORD *)(v14 + 32) = 0LL;
  v15 = *(_BYTE *)(a4 + 2);
  if ( v15 != 40 )
  {
    if ( !v15 )
    {
      v9 = (char *)(a4 + 72);
      v10 = *(_BYTE *)(a4 + 4);
      v11 = *(_BYTE **)(a4 + 32);
      if ( !*(_BYTE *)(a4 + 10) )
      {
        v9 = 0LL;
      }
      v12 = *(_BYTE *)(a4 + 11);
    }
    goto LABEL_5;
  }
  v25 = 0;
  if ( *(_DWORD *)(a4 + 20) )
  {
    goto LABEL_5;
  }
  v26 = *(_DWORD *)(a4 + 56);
  v27 = 0;
  if ( !v26 )
  {
    goto LABEL_50;
  }
  while ( 1 )
  {
    v28 = *(unsigned int *)(a4 + 4LL * v27 + 120);
    if ( (unsigned int)v28 >= 0x80 )
    {
      v29 = *(unsigned int *)(a4 + 16);
      if ( (unsigned int)v28 < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_64:
    if ( ++v27 >= v26 )
    {
      goto LABEL_49;
    }
  }
  v30 = (unsigned int)v28;
  v31 = *(_DWORD *)(v28 + a4) - 64;
  if ( !v31 )
  {
    if ( v30 + 40 <= v29 )
    {
      if ( *(_BYTE *)(v30 + a4 + 10) )
      {
        v9 = (char *)(v30 + a4 + 24);
      }
      v11 = *(_BYTE **)(v30 + a4 + 16);
      goto LABEL_47;
    }
    goto LABEL_48;
  }
  v34 = v31 - 1;
  if ( !v34 )
  {
    if ( v30 + 56 <= v29 )
    {
      v25 = 1;
      if ( *(_BYTE *)(v30 + a4 + 10) )
      {
        v9 = (char *)(v30 + a4 + 24);
      }
      v10 = *(_BYTE *)(v30 + a4 + 8);
      v11 = *(_BYTE **)(v30 + a4 + 16);
      v12 = *(_BYTE *)(v30 + a4 + 9);
    }
LABEL_48:
    if ( v25 )
    {
      goto LABEL_49;
    }
    goto LABEL_64;
  }
  if ( v34 != 1 || v30 + 40 > v29 )
  {
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v30 + a4 + 12) )
  {
    v9 = (char *)(v30 + a4 + 32);
  }
  v11 = *(_BYTE **)(v30 + a4 + 24);
LABEL_47:
  v12 = *(_BYTE *)(v30 + a4 + 9);
  v10 = *(_BYTE *)(v30 + a4 + 8);
LABEL_49:
  v7 = v36;
LABEL_50:
  v5 = a2;
  v8 = PerformanceFrequency;
LABEL_5:
  *(_BYTE *)(v14 + 1) = v10;
  *(_BYTE *)v14 = v7 & 0x3F;
  *(_BYTE *)(v14 + 5) = -1;
  if ( v9 )
  {
    v32 = *v9;
    *(_BYTE *)(v14 + 5) = *v9;
    if ( (unsigned int)IsReadWriteRequest(v13, v32) )
    {
      RaidGetIoStartingLbaAndLength(v33, v14 + 24, 0LL);
      if ( v5 )
      {
        v35 = *(_QWORD *)(v5 + 8);
        if ( v35 )
        {
          *(_DWORD *)(v14 + 8) = *(_DWORD *)(v35 + 40);
        }
      }
    }
  }
  if ( !v8.QuadPart )
  {
    if ( *(_BYTE *)(a1 + 3280) == 1 && *(_BYTE *)v14 == 9 )
    {
      *(_DWORD *)(v14 + 16) = 5000000 * *(_DWORD *)(a1 + 3304) / 0x2710u;
    }
    goto LABEL_29;
  }
  v16 = -1;
  if ( *(_DWORD *)(a1 + 2292) != 1 )
  {
    goto LABEL_24;
  }
  v17.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( StorEtwLoggingEnabled )
  {
    v18 = UseQPCTime == 0;
    goto LABEL_10;
  }
  if ( g_StorpTraceLoggingPerformanceEnabled )
  {
    if ( !UseQPCTime )
    {
      goto LABEL_11;
    }
    v18 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_10:
    if ( !v18 )
    {
      QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
    }
    else
    {
LABEL_11:
      QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v17 = PerformanceFrequency;
    v20 = QuadPart;
  }
  else
  {
    v20 = 0LL;
  }
  v21 = v20 - *(_QWORD *)(v8.QuadPart + 696);
  if ( !StorEtwLoggingEnabled )
  {
LABEL_16:
    if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
    {
      if ( !v17.QuadPart )
      {
        goto LABEL_24;
      }
      v21 = 10000000 * v21 / v17.QuadPart;
    }
    goto LABEL_20;
  }
  if ( !UseQPCTime )
  {
LABEL_20:
    v22 = v21 / 10000;
    if ( (unsigned __int64)(v21 / 10000) > 0xFFFFFFFF )
    {
      *(_DWORD *)(v14 + 12) = -1;
    }
    else if ( v22 || !v21 )
    {
      *(_DWORD *)(v14 + 12) = v22;
    }
    else
    {
      *(_DWORD *)(v14 + 12) = 1;
    }
    goto LABEL_24;
  }
  if ( g_StorpTraceLoggingPerformanceHighResolutionTimer )
  {
    goto LABEL_16;
  }
  if ( v17.QuadPart )
  {
    v21 = 10000000 * v21 / v17.QuadPart;
    goto LABEL_16;
  }
LABEL_24:
  v23 = *(_QWORD *)(v8.QuadPart + 688);
  if ( v23 / 0x2710 <= 0xFFFFFFFF )
  {
    if ( v23 / 0x2710 || (v16 = 1, !v23) )
    {
      v16 = v23 / 0x2710;
    }
  }
  *(_DWORD *)(v14 + 16) = v16;
LABEL_29:
  *(_DWORD *)(v14 + 20) = *(_QWORD *)(a1 + 744) / 0x100000000LL;
  if ( v36 < 0 && v11 && v12 >= 0x12u && (unsigned __int8)((*v11 & 0x7F) - 112) <= 1u )
  {
    *(_BYTE *)(v14 + 2) = v11[2] & 0xF;
    *(_BYTE *)(v14 + 3) = v11[12];
    *(_BYTE *)(v14 + 4) = v11[13];
  }
  result = *(unsigned int *)(a1 + 2392);
  *(_DWORD *)(v14 + 32) = result;
  return result;
}
