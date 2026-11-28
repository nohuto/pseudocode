/*
 * XREFs of NtfsStartCorruptLog @ 0x1C019DAE0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C019E360 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000DDA0 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C019D9A8 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C019DA54 (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C019E0F0 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C019E14C (NtfsValidateCorruptLogChecksum.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C019E198 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C019E280 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rcx
  LARGE_INTEGER v13; // r8
  unsigned int v14; // eax
  ULONG v15; // r15d
  unsigned int v16; // eax
  ULONG i; // r10d
  ULONG v18; // r10d
  __int64 v19; // r13
  int v20; // r9d
  __int64 v21; // r13
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // rax
  BOOL v26; // eax
  __int64 v27; // r10
  __int64 v28; // r9
  unsigned __int64 v29; // rax
  BOOL v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // r10
  unsigned __int64 v35; // rax
  BOOL v36; // eax
  unsigned __int64 v37; // rax
  BOOL v38; // eax
  int v40; // [rsp+30h] [rbp-98h]
  ULONG v41; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v43; // [rsp+48h] [rbp-80h]
  unsigned int v44; // [rsp+4Ch] [rbp-7Ch]
  char *v45; // [rsp+50h] [rbp-78h] BYREF
  int v46; // [rsp+58h] [rbp-70h]
  int v47; // [rsp+5Ch] [rbp-6Ch]
  __int128 v48; // [rsp+60h] [rbp-68h] BYREF
  __int64 v49; // [rsp+70h] [rbp-58h]
  unsigned int v50; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v51; // [rsp+80h] [rbp-48h]
  char v53; // [rsp+E0h] [rbp+18h]
  __int16 v54; // [rsp+E8h] [rbp+20h]

  v48 = 0LL;
  v49 = 0LL;
  v6 = 0;
  v40 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 176);
  else
    v7 = *(_QWORD *)(a2 + 184);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7216;
  Bcb = 0LL;
  v45 = 0LL;
  v44 = 0;
  v53 = 0;
  if ( !*(_DWORD *)(v7 + 36) )
  {
    v9 = *(_QWORD *)(v7 + 32);
    if ( v9 >= 0x40000 )
    {
      if ( *(_QWORD *)(v7 + 40) != v9 )
      {
        v11 = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v32 = 4393274;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v7 + 272), 0LL, 0x5000u);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v7 + 272), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
      NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v45);
      LOBYTE(v10) = a3;
      v11 = NtfsValidateCorruptLogInfo(v10, v45, *(_QWORD *)(v7 + 32));
      if ( v11 < 0 )
        goto LABEL_78;
      NtfsReadCorruptLogHeaderUnit(v45, a3 != 0 ? 1716933460 : 1917014868, 4096LL, &v48);
      v12 = v48;
      *(_DWORD *)(v8 + a2) = *(_DWORD *)(v48 + 8);
      *(_DWORD *)(v8 + a2 + 4) = *(_DWORD *)(v12 + 12);
      v54 = *(_WORD *)(v12 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Bcb = 0LL;
      v13.QuadPart = *(unsigned int *)(v8 + a2);
      v14 = *(_DWORD *)(v8 + a2 + 4);
      v15 = v13.LowPart * ((v14 + 1) >> 1);
      v51.QuadPart = *(_QWORD *)(v7 + 32) - v13.LowPart * (v14 >> 1);
      v16 = v44;
LABEL_10:
      if ( v16 >= 2 )
      {
        if ( v53 )
        {
          if ( v54 )
          {
            if ( *(_DWORD *)(v8 + a2 + 32) )
            {
              v11 = -1073739759;
              if ( NtfsStatusDebugFlags )
              {
                v32 = 4393573;
                goto LABEL_77;
              }
            }
            else
            {
              v11 = -1073739763;
              if ( NtfsStatusDebugFlags )
              {
                v32 = 4393568;
                goto LABEL_77;
              }
            }
          }
          else
          {
            v31 = *(_DWORD *)(v8 + a2 + 36);
            if ( v31 > *(_DWORD *)(a2 + 7128) )
              *(_DWORD *)(a2 + 7128) = v31;
            NtfsUpdateCorruptLogBytesUsed(a2, a3 == 0);
          }
        }
        else
        {
          v11 = -1073739766;
          if ( NtfsStatusDebugFlags )
          {
            v32 = 4393551;
            goto LABEL_77;
          }
        }
        goto LABEL_78;
      }
      NtfsPinStream(a1, v7, v13, v15, &Bcb, (PVOID *)&v45);
      for ( i = 0; ; i = *(_DWORD *)(v8 + a2) + v18 )
      {
        v41 = i;
        if ( i >= v15 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          Bcb = 0LL;
          v45 = 0LL;
          v13 = v51;
          v15 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
          v40 = 1;
          v47 = 1;
          v16 = v44 + 1;
          v44 = v16;
          v50 = v16;
          v6 = 1;
          goto LABEL_10;
        }
        if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                &v45[i],
                                a3 != 0 ? 1682466390 : 1682469443,
                                *(unsigned int *)(v8 + a2),
                                &v48) )
        {
          v19 = v48;
          if ( (unsigned __int8)NtfsValidateCorruptLogChecksum(v48) )
          {
            v20 = *(_DWORD *)(v8 + a2 + 16);
            if ( v20 == -1 )
            {
              v20 = *(_DWORD *)(v19 + 12);
              *(_DWORD *)(v8 + a2 + 16) = v20;
            }
            else if ( v20 != *(_DWORD *)(v19 + 12) )
            {
              v11 = -1073739766;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_78;
              v32 = 4393433;
LABEL_77:
              NtfsStatusTraceAndDebugInternal(0LL, v11, v32);
              goto LABEL_78;
            }
            v46 = *(_DWORD *)(v8 + a2 + 4);
            v21 = v49;
            if ( (unsigned __int8)NtfsValidateCorruptLogHeaderClsns(
                                    v49,
                                    *(_DWORD *)(v8 + a2),
                                    v46,
                                    v20,
                                    *(_QWORD *)(v7 + 32)) )
            {
              if ( !v53 )
                goto LABEL_67;
              v22 = *(unsigned __int16 *)(v8 + a2 + 54);
              v23 = *(unsigned __int16 *)(v21 + 22);
              v24 = (unsigned int)(v46 + 5);
              v25 = v23 - v22;
              if ( (unsigned __int16)v22 >= (unsigned __int16)v23 )
                v25 = *(unsigned __int16 *)(v8 + a2 + 54) - v23;
              v26 = v25 > v24
                  ? (unsigned __int16)v22 > (unsigned __int16)v23
                  : (unsigned __int16)v22 < (unsigned __int16)v23;
              if ( v26
                || (_WORD)v22 == (_WORD)v23
                && (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFuLL) )
              {
                v33 = *(unsigned __int16 *)(v21 + 14);
                v34 = *(unsigned __int16 *)(v8 + a2 + 46);
                v35 = v34 - v33;
                if ( (unsigned __int16)v33 >= (unsigned __int16)v34 )
                  v35 = *(unsigned __int16 *)(v21 + 14) - v34;
                v36 = v35 <= v24
                    ? (unsigned __int16)v33 < (unsigned __int16)v34
                    : (unsigned __int16)v33 > (unsigned __int16)v34;
                if ( !v36
                  && ((_WORD)v33 != (_WORD)v34
                   || (*(_QWORD *)(v21 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
                {
                  goto LABEL_67;
                }
              }
              v27 = *(unsigned __int16 *)(v8 + a2 + 46);
              v28 = *(unsigned __int16 *)(v21 + 14);
              v29 = v28 - v27;
              if ( (unsigned __int16)v27 >= (unsigned __int16)v28 )
                v29 = *(unsigned __int16 *)(v8 + a2 + 46) - v28;
              v30 = v29 > v24
                  ? (unsigned __int16)v27 > (unsigned __int16)v28
                  : (unsigned __int16)v27 < (unsigned __int16)v28;
              if ( v30
                || (_WORD)v27 == (_WORD)v28
                && (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v21 + 8) & 0xFFFFFFFFFFFFuLL) )
              {
                v37 = v22 - v23;
                if ( (unsigned __int16)v23 >= (unsigned __int16)v22 )
                  v37 = v23 - v22;
                v38 = v37 <= v24
                    ? (unsigned __int16)v23 < (unsigned __int16)v22
                    : (unsigned __int16)v23 > (unsigned __int16)v22;
                if ( !v38
                  && ((_WORD)v23 != (_WORD)v22
                   || (*(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
                {
LABEL_67:
                  NtfsSetCurrentCorruptLogHeader(a2, v21, v40, a3);
                  v53 = 1;
                  v43 = 1;
                }
              }
            }
          }
          v18 = v41;
          v6 = v40;
        }
        v6 += 2;
        v40 = v6;
        v47 = v6;
      }
    }
  }
  v11 = -1073739766;
  if ( NtfsStatusDebugFlags )
  {
    v32 = 4393263;
    goto LABEL_77;
  }
LABEL_78:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v11;
}
