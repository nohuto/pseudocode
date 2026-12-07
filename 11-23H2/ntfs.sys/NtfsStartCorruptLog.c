/*
 * XREFs of NtfsStartCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     NtfsPerformPrefetch
 *     NtfsPinStream
 *     NtfsReadCorruptLogHeaderUnit
 *     NtfsSetCurrentCorruptLogHeader
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCorruptLogBytesUsed
 *     NtfsValidateCorruptLogChecksum
 *     NtfsValidateCorruptLogHeaderClsns
 *     NtfsValidateCorruptLogInfo
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  signed int v10; // ebx
  __int64 v11; // rcx
  LARGE_INTEGER v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // r15d
  unsigned int v15; // eax
  unsigned int i; // r10d
  unsigned int v17; // r10d
  __int64 v18; // r13
  int v19; // r9d
  __int64 v20; // r13
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rax
  BOOL v25; // eax
  __int64 v26; // r10
  __int64 v27; // r9
  unsigned __int64 v28; // rax
  BOOL v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // r9
  __int64 v33; // r10
  unsigned __int64 v34; // rax
  BOOL v35; // eax
  unsigned __int64 v36; // rax
  BOOL v37; // eax
  int v39; // [rsp+30h] [rbp-98h]
  unsigned int v40; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v42; // [rsp+48h] [rbp-80h]
  unsigned int v43; // [rsp+4Ch] [rbp-7Ch]
  UCHAR *v44; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v45; // [rsp+58h] [rbp-70h]
  int v46; // [rsp+5Ch] [rbp-6Ch]
  __int128 v47; // [rsp+60h] [rbp-68h] BYREF
  __int64 v48; // [rsp+70h] [rbp-58h]
  unsigned int v49; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v50; // [rsp+80h] [rbp-48h]
  char v52; // [rsp+E0h] [rbp+18h]
  __int16 v53; // [rsp+E8h] [rbp+20h]

  v47 = 0LL;
  v48 = 0LL;
  v6 = 0;
  v39 = 0;
  if ( a3 )
  {
    v7 = *(_QWORD *)(a2 + 176);
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 184);
  }
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7216;
  Bcb = 0LL;
  v44 = 0LL;
  v43 = 0;
  v52 = 0;
  if ( !*(_DWORD *)(v7 + 36) )
  {
    v9 = *(_QWORD *)(v7 + 32);
    if ( v9 >= 0x40000 )
    {
      if ( *(_QWORD *)(v7 + 40) != v9 )
      {
        v10 = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v31 = 4393274;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 272), 0LL, 0x5000u);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 272), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
      NtfsPinStream(a1, v7, 0LL, 4096LL, &Bcb, (PVOID *)&v44);
      v10 = NtfsValidateCorruptLogInfo(a3, v44, *(_QWORD *)(v7 + 32));
      if ( v10 < 0 )
      {
        goto LABEL_78;
      }
      NtfsReadCorruptLogHeaderUnit((int *)v44, a3 != 0 ? 1716933460 : 1917014868, 0x1000u, (int **)&v47);
      v11 = v47;
      *(_DWORD *)(v8 + a2) = *(_DWORD *)(v47 + 8);
      *(_DWORD *)(v8 + a2 + 4) = *(_DWORD *)(v11 + 12);
      v53 = *(_WORD *)(v11 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Bcb = 0LL;
      v12.QuadPart = *(unsigned int *)(v8 + a2);
      v13 = *(_DWORD *)(v8 + a2 + 4);
      v14 = v12.LowPart * ((v13 + 1) >> 1);
      v50.QuadPart = *(_QWORD *)(v7 + 32) - v12.LowPart * (v13 >> 1);
      v15 = v43;
LABEL_10:
      if ( v15 >= 2 )
      {
        if ( v52 )
        {
          if ( v53 )
          {
            if ( *(_DWORD *)(v8 + a2 + 32) )
            {
              v10 = -1073739759;
              if ( NtfsStatusDebugFlags )
              {
                v31 = 4393573;
                goto LABEL_77;
              }
            }
            else
            {
              v10 = -1073739763;
              if ( NtfsStatusDebugFlags )
              {
                v31 = 4393568;
                goto LABEL_77;
              }
            }
          }
          else
          {
            v30 = *(_DWORD *)(v8 + a2 + 36);
            if ( v30 > *(_DWORD *)(a2 + 7128) )
            {
              *(_DWORD *)(a2 + 7128) = v30;
            }
            NtfsUpdateCorruptLogBytesUsed(a2, a3 == 0);
          }
        }
        else
        {
          v10 = -1073739766;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 4393551;
            goto LABEL_77;
          }
        }
        goto LABEL_78;
      }
      NtfsPinStream(a1, v7, v12, v14, &Bcb, (PVOID *)&v44);
      for ( i = 0; ; i = *(_DWORD *)(v8 + a2) + v17 )
      {
        v40 = i;
        if ( i >= v14 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          Bcb = 0LL;
          v44 = 0LL;
          v12 = v50;
          v14 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
          v39 = 1;
          v46 = 1;
          v15 = v43 + 1;
          v43 = v15;
          v49 = v15;
          v6 = 1;
          goto LABEL_10;
        }
        if ( NtfsReadCorruptLogHeaderUnit(
               (int *)&v44[i],
               a3 != 0 ? 1682466390 : 1682469443,
               *(_DWORD *)(v8 + a2),
               (int **)&v47) )
        {
          v18 = v47;
          if ( NtfsValidateCorruptLogChecksum((_DWORD *)v47) )
          {
            v19 = *(_DWORD *)(v8 + a2 + 16);
            if ( v19 == -1 )
            {
              v19 = *(_DWORD *)(v18 + 12);
              *(_DWORD *)(v8 + a2 + 16) = v19;
            }
            else if ( v19 != *(_DWORD *)(v18 + 12) )
            {
              v10 = -1073739766;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_78;
              }
              v31 = 4393433;
LABEL_77:
              NtfsStatusTraceAndDebugInternal(0LL, v10, v31);
              goto LABEL_78;
            }
            v45 = *(_DWORD *)(v8 + a2 + 4);
            v20 = v48;
            if ( NtfsValidateCorruptLogHeaderClsns(v48, *(_DWORD *)(v8 + a2), v45, v19, *(_QWORD *)(v7 + 32)) )
            {
              if ( !v52 )
              {
                goto LABEL_67;
              }
              v21 = *(unsigned __int16 *)(v8 + a2 + 54);
              v22 = *(unsigned __int16 *)(v20 + 22);
              v23 = v45 + 5;
              v24 = v22 - v21;
              if ( (unsigned __int16)v21 >= (unsigned __int16)v22 )
              {
                v24 = *(unsigned __int16 *)(v8 + a2 + 54) - v22;
              }
              v25 = v24 > v23
                  ? (unsigned __int16)v21 > (unsigned __int16)v22
                  : (unsigned __int16)v21 < (unsigned __int16)v22;
              if ( v25
                || (_WORD)v21 == (_WORD)v22
                && (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v20 + 16) & 0xFFFFFFFFFFFFuLL) )
              {
                v32 = *(unsigned __int16 *)(v20 + 14);
                v33 = *(unsigned __int16 *)(v8 + a2 + 46);
                v34 = v33 - v32;
                if ( (unsigned __int16)v32 >= (unsigned __int16)v33 )
                {
                  v34 = *(unsigned __int16 *)(v20 + 14) - v33;
                }
                v35 = v34 <= v23
                    ? (unsigned __int16)v32 < (unsigned __int16)v33
                    : (unsigned __int16)v32 > (unsigned __int16)v33;
                if ( !v35
                  && ((_WORD)v32 != (_WORD)v33
                   || (*(_QWORD *)(v20 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
                {
                  goto LABEL_67;
                }
              }
              v26 = *(unsigned __int16 *)(v8 + a2 + 46);
              v27 = *(unsigned __int16 *)(v20 + 14);
              v28 = v27 - v26;
              if ( (unsigned __int16)v26 >= (unsigned __int16)v27 )
              {
                v28 = *(unsigned __int16 *)(v8 + a2 + 46) - v27;
              }
              v29 = v28 > v23
                  ? (unsigned __int16)v26 > (unsigned __int16)v27
                  : (unsigned __int16)v26 < (unsigned __int16)v27;
              if ( v29
                || (_WORD)v26 == (_WORD)v27
                && (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v20 + 8) & 0xFFFFFFFFFFFFuLL) )
              {
                v36 = v21 - v22;
                if ( (unsigned __int16)v22 >= (unsigned __int16)v21 )
                {
                  v36 = v22 - v21;
                }
                v37 = v36 <= v23
                    ? (unsigned __int16)v22 < (unsigned __int16)v21
                    : (unsigned __int16)v22 > (unsigned __int16)v21;
                if ( !v37
                  && ((_WORD)v22 != (_WORD)v21
                   || (*(_QWORD *)(v20 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
                {
LABEL_67:
                  NtfsSetCurrentCorruptLogHeader(a2, v20, v39, a3);
                  v52 = 1;
                  v42 = 1;
                }
              }
            }
          }
          v17 = v40;
          v6 = v39;
        }
        v6 += 2;
        v39 = v6;
        v46 = v6;
      }
    }
  }
  v10 = -1073739766;
  if ( NtfsStatusDebugFlags )
  {
    v31 = 4393263;
    goto LABEL_77;
  }
LABEL_78:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return (unsigned int)v10;
}
