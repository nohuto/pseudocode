/*
 * XREFs of NtfsStartCorruptLog @ 0x1C01893D0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0189ECC (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C0011D0C (NtfsPerformPrefetch.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0189A08 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C0189A64 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C0189B4C (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0189B98 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C0189C44 (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C0189CD0 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int v6; // r15d
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edx
  unsigned int v14; // eax
  LARGE_INTEGER v15; // r8
  ULONG v16; // r12d
  unsigned int v17; // eax
  ULONG i; // r10d
  ULONG v19; // r10d
  __int64 v20; // r15
  int v21; // r9d
  __int64 v22; // r15
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rax
  BOOL v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  unsigned __int64 v31; // r10
  int v32; // eax
  unsigned __int64 v33; // r11
  BOOL v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // r8d
  __int64 v37; // r10
  unsigned __int64 v38; // rax
  BOOL v39; // eax
  unsigned __int64 v40; // rax
  BOOL v41; // eax
  unsigned int v43; // [rsp+30h] [rbp-98h]
  ULONG v44; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v46; // [rsp+48h] [rbp-80h]
  unsigned int v47; // [rsp+4Ch] [rbp-7Ch]
  char *v48; // [rsp+50h] [rbp-78h] BYREF
  int v49; // [rsp+58h] [rbp-70h]
  int v50; // [rsp+5Ch] [rbp-6Ch]
  __int128 v51; // [rsp+60h] [rbp-68h] BYREF
  __int64 v52; // [rsp+70h] [rbp-58h]
  unsigned int v53; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v54; // [rsp+80h] [rbp-48h]
  char v56; // [rsp+E0h] [rbp+18h]
  __int16 v57; // [rsp+E8h] [rbp+20h]

  v51 = 0LL;
  v52 = 0LL;
  v6 = 0;
  v43 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 176);
  else
    v7 = *(_QWORD *)(a2 + 184);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7200;
  Bcb = 0LL;
  v48 = 0LL;
  v47 = 0;
  v56 = 0;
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
          v36 = 4393274;
          goto LABEL_83;
        }
        goto LABEL_84;
      }
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v7 + 272), 0LL, 0x5000u);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v7 + 272), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
      NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v48);
      LOBYTE(v10) = a3;
      v11 = NtfsValidateCorruptLogInfo(v10, v48, *(_QWORD *)(v7 + 32));
      if ( v11 < 0 )
        goto LABEL_84;
      NtfsReadCorruptLogHeaderUnit(v48, a3 != 0 ? 1716933460 : 1917014868, 4096LL, &v51);
      v12 = v51;
      v13 = *(_DWORD *)(v51 + 8);
      *(_DWORD *)(v8 + a2) = v13;
      v14 = *(_DWORD *)(v12 + 12);
      *(_DWORD *)(v8 + a2 + 4) = v14;
      v57 = *(_WORD *)(v12 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v13 = *(_DWORD *)(v8 + a2);
        v14 = *(_DWORD *)(v8 + a2 + 4);
      }
      Bcb = 0LL;
      v15.QuadPart = v13;
      v16 = v13 * ((v14 + 1) >> 1);
      v54.QuadPart = *(_QWORD *)(v7 + 32) - v13 * (v14 >> 1);
      v17 = v47;
LABEL_10:
      if ( v17 >= 2 )
      {
        if ( v56 )
        {
          if ( v57 )
          {
            if ( *(_DWORD *)(v8 + a2 + 32) )
            {
              v11 = -1073739759;
              if ( NtfsStatusDebugFlags )
              {
                v36 = 4393573;
                goto LABEL_83;
              }
            }
            else
            {
              v11 = -1073739763;
              if ( NtfsStatusDebugFlags )
              {
                v36 = 4393568;
                goto LABEL_83;
              }
            }
          }
          else
          {
            v35 = *(_DWORD *)(v8 + a2 + 36);
            if ( v35 > *(_DWORD *)(a2 + 7112) )
              *(_DWORD *)(a2 + 7112) = v35;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
              a2,
              a3 == 0,
              (LARGE_INTEGER)v15.QuadPart);
          }
        }
        else
        {
          v11 = -1073739766;
          if ( NtfsStatusDebugFlags )
          {
            v36 = 4393551;
            goto LABEL_83;
          }
        }
        goto LABEL_84;
      }
      NtfsPinStream(a1, v7, v15, v16, &Bcb, (PVOID *)&v48);
      for ( i = 0; ; i = *(_DWORD *)(v8 + a2) + v19 )
      {
        v44 = i;
        if ( i >= v16 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          Bcb = 0LL;
          v48 = 0LL;
          v15 = v54;
          v16 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
          v43 = 1;
          v50 = 1;
          v17 = v47 + 1;
          v47 = v17;
          v53 = v17;
          v6 = 1;
          goto LABEL_10;
        }
        if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                &v48[i],
                                a3 != 0 ? 1682466390 : 1682469443,
                                *(unsigned int *)(v8 + a2),
                                &v51) )
          break;
LABEL_36:
        v6 += 2;
        v43 = v6;
        v50 = v6;
      }
      v20 = v51;
      if ( !(unsigned __int8)NtfsValidateCorruptLogChecksum(v51) )
        goto LABEL_35;
      v21 = *(_DWORD *)(v8 + a2 + 16);
      if ( v21 == -1 )
      {
        v21 = *(_DWORD *)(v20 + 12);
        *(_DWORD *)(v8 + a2 + 16) = v21;
      }
      else if ( v21 != *(_DWORD *)(v20 + 12) )
      {
        v11 = -1073739766;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_84;
        v36 = 4393433;
LABEL_83:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v36);
        goto LABEL_84;
      }
      v49 = *(_DWORD *)(v8 + a2 + 4);
      v22 = v52;
      if ( !(unsigned __int8)NtfsValidateCorruptLogHeaderClsns(
                               v52,
                               *(_DWORD *)(v8 + a2),
                               v49,
                               v21,
                               *(_QWORD *)(v7 + 32)) )
        goto LABEL_35;
      if ( !v56 )
        goto LABEL_73;
      v24 = *(unsigned __int16 *)(v8 + a2 + 54);
      v25 = *(unsigned __int16 *)(v22 + 22);
      v26 = (unsigned int)(v49 + 5);
      v27 = v25 - v24;
      if ( (unsigned __int16)v24 >= (unsigned __int16)v25 )
        v27 = *(unsigned __int16 *)(v8 + a2 + 54) - v25;
      if ( v27 > v26 )
      {
        v28 = (unsigned __int16)v24 > (unsigned __int16)v25;
      }
      else
      {
        if ( (unsigned __int16)v24 < (unsigned __int16)v25 )
        {
LABEL_51:
          v23 = *(unsigned __int16 *)(v22 + 14);
          v37 = *(unsigned __int16 *)(v8 + a2 + 46);
          v38 = v37 - v23;
          if ( (unsigned __int16)v23 >= (unsigned __int16)v37 )
            v38 = *(unsigned __int16 *)(v22 + 14) - v37;
          if ( v38 <= v26 )
          {
            if ( (unsigned __int16)v23 < (unsigned __int16)v37 )
            {
LABEL_27:
              v29 = *(unsigned __int16 *)(v8 + a2 + 46);
              v30 = *(unsigned __int16 *)(v22 + 14);
              if ( (unsigned __int16)v29 < (unsigned __int16)v30 )
              {
                v31 = v30 - v29;
                v32 = v49;
              }
              else
              {
                v31 = *(unsigned __int16 *)(v8 + a2 + 46) - v30;
                v32 = *(_DWORD *)(v8 + a2 + 4);
              }
              v33 = (unsigned int)(v32 + 5);
              if ( v31 > v33 )
              {
                v34 = (unsigned __int16)v29 > (unsigned __int16)v30;
              }
              else
              {
                if ( (unsigned __int16)v29 < (unsigned __int16)v30 )
                  goto LABEL_63;
                v34 = 0;
              }
              if ( !v34 )
              {
                if ( (_WORD)v29 != (_WORD)v30 )
                  goto LABEL_35;
                v23 = 0xFFFFFFFFFFFFLL;
                if ( (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v22 + 8) & 0xFFFFFFFFFFFFuLL) )
                  goto LABEL_35;
                goto LABEL_64;
              }
LABEL_63:
              v23 = 0xFFFFFFFFFFFFLL;
LABEL_64:
              v40 = v24 - v25;
              if ( (unsigned __int16)v25 >= (unsigned __int16)v24 )
                v40 = v25 - v24;
              if ( v40 > v33 )
              {
                v41 = (unsigned __int16)v25 > (unsigned __int16)v24;
LABEL_70:
                if ( v41
                  || (_WORD)v25 == (_WORD)v24
                  && (*(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) )
                {
                  goto LABEL_35;
                }
                goto LABEL_73;
              }
              if ( (unsigned __int16)v25 >= (unsigned __int16)v24 )
              {
                v41 = 0;
                goto LABEL_70;
              }
LABEL_35:
              v6 = v43;
              v19 = v44;
              goto LABEL_36;
            }
            v39 = 0;
          }
          else
          {
            v39 = (unsigned __int16)v23 > (unsigned __int16)v37;
          }
          if ( v39 )
            goto LABEL_27;
          if ( (_WORD)v23 == (_WORD)v37 )
          {
            v23 = 0xFFFFFFFFFFFFLL;
            if ( (*(_QWORD *)(v22 + 8) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) )
              goto LABEL_27;
          }
LABEL_73:
          LOBYTE(v23) = a3;
          NtfsSetCurrentCorruptLogHeader(a2, v22, v43, v23);
          v56 = 1;
          v46 = 1;
          goto LABEL_35;
        }
        v28 = 0;
      }
      if ( !v28
        && ((_WORD)v24 != (_WORD)v25
         || (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFuLL)) )
      {
        goto LABEL_27;
      }
      goto LABEL_51;
    }
  }
  v11 = -1073739766;
  if ( NtfsStatusDebugFlags )
  {
    v36 = 4393263;
    goto LABEL_83;
  }
LABEL_84:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v11;
}
