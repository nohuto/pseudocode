/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C020B8F8
 * Callers:
 *     NtfsInitiateRepair @ 0x1C00592AC (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C02039C0 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     RtlULongAdd @ 0x1C0011AF8 (RtlULongAdd.c)
 *     RtlULongMult @ 0x1C00483B0 (RtlULongMult.c)
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r11
  _DWORD *v4; // r10
  unsigned int v6; // edi
  __int16 v7; // cx
  ULONG v8; // esi
  ULONG v9; // edx
  unsigned int v10; // r13d
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  int v15; // r8d
  __int64 v16; // rcx
  bool v17; // zf
  int v18; // r11d
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r8
  int v21; // ecx
  unsigned int v22; // edi
  unsigned int v23; // eax
  _WORD *v24; // r9
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // r9d
  int v29; // r8d
  int v30; // edx
  unsigned int v31; // r9d
  unsigned int v32; // edi
  _WORD *v33; // r8
  unsigned int v34; // ebp
  _WORD *v35; // rdi
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  unsigned int v38; // r9d
  _WORD *v39; // r8
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // r8d
  ULONG v49; // r14d
  _WORD *v50; // rdx
  int v51; // r15d
  ULONG *v52; // rdi
  ULONG v53; // ebp
  int v54; // r8d
  unsigned int v55; // r9d
  _WORD *v56; // r8
  int v57; // ecx
  unsigned int v58; // edi
  _WORD *v59; // r9
  int v60; // eax
  unsigned int v61; // r8d
  unsigned int v62; // r14d
  _WORD *v63; // rdx
  int v64; // edi
  unsigned int *v65; // r8
  unsigned int v66; // r9d
  int v67; // r8d
  int v68; // r8d
  unsigned int v69; // r9d
  _WORD *v70; // r8
  unsigned int v71; // r9d
  unsigned int v72; // edx
  _WORD *v73; // r8
  unsigned int v74; // edi
  _WORD *v75; // r9
  unsigned int v76; // r9d
  _WORD *v77; // r8
  _WORD *v78; // rcx
  unsigned int v79; // r8d
  unsigned int i; // r9d
  unsigned __int16 *v81; // rdx
  unsigned int v82; // edi
  unsigned int v83; // r9d
  __int64 v84; // r11
  ULONG v86[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v87; // [rsp+70h] [rbp+8h]
  unsigned int v88; // [rsp+78h] [rbp+10h]
  ULONG pulResult; // [rsp+88h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  v4 = a3;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v87 = v6, v6 < 0x20) )
  {
    if ( a3 )
      *a3 = 4;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
      *a3 = 0;
    return 0;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  if ( v8 < 8 )
    goto LABEL_34;
  if ( v10 < 0x18 )
    goto LABEL_34;
  v11 = v6 - 4;
  v88 = v6 - 4;
  if ( v10 > v6 - 4 && v10 != v6 )
    goto LABEL_34;
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v40 = v12 - 11;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( !v41 )
      {
        if ( v8 < 0x2E )
          goto LABEL_34;
        v20 = v3 + 4;
        if ( !v3[6] )
        {
          v21 = (_DWORD)v3 + 16;
          v74 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v74 + 46;
          if ( v8 < v9 )
            goto LABEL_203;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v75 = v3 + 11;
            while ( *v75 )
            {
              ++v23;
              ++v75;
              if ( v23 >= v74 )
                goto LABEL_189;
            }
            goto LABEL_210;
          }
          goto LABEL_189;
        }
LABEL_181:
        if ( !v4 )
          return 0;
        v68 = (_DWORD)v20 - a1 + 4;
        goto LABEL_183;
      }
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( !v43 )
        {
          if ( v8 < 0x16 )
            goto LABEL_34;
          LODWORD(v16) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_200;
          v21 = (_DWORD)v3 + 16;
          v69 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v69 + 22;
          if ( v8 < v9 )
            goto LABEL_203;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v70 = v3 + 11;
            while ( *v70 )
            {
              ++v23;
              ++v70;
              if ( v23 >= v69 )
                goto LABEL_31;
            }
            goto LABEL_210;
          }
          goto LABEL_31;
        }
        v44 = v43 - 1;
        if ( !v44 )
        {
          if ( v8 < 0x22 )
            goto LABEL_34;
          LODWORD(v16) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_200;
          v21 = (_DWORD)v3 + 16;
          v61 = *((unsigned __int8 *)v3 + 21);
          v62 = 2 * v61 + 34;
          if ( v8 < v62 )
            goto LABEL_203;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v63 = v3 + 11;
            while ( *v63 )
            {
              ++v23;
              ++v63;
              if ( v23 >= v61 )
                goto LABEL_154;
            }
            goto LABEL_210;
          }
LABEL_154:
          v64 = *((unsigned __int8 *)v3 + 21);
          v65 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v64 + 22) + 8);
          v66 = *v65;
          if ( *v65 - 1 > 0x3FF || (v9 = v62 + 8 * v66, v8 < v9) )
          {
            if ( !v4 )
              return 0;
            v68 = (_DWORD)v65 - a1;
LABEL_183:
            *v4 = v68;
            return 0;
          }
          v67 = 0;
          if ( !v66 )
            goto LABEL_159;
          while ( 1 )
          {
            v16 = (__int64)&v3[4 * v67 + 4] + (unsigned int)(2 * v64 + 26);
            if ( *(_WORD *)(v16 + 4) )
              break;
            if ( ++v67 >= v66 )
              goto LABEL_159;
          }
LABEL_200:
          if ( v4 )
          {
            v57 = v16 - a1 + 4;
            goto LABEL_241;
          }
          return 0;
        }
        v45 = v44 - 1;
        if ( !v45 )
        {
          v9 = 24;
          if ( v8 < 0x18 )
            goto LABEL_34;
          LODWORD(v19) = (_DWORD)v3 + 8;
          if ( v3[6] )
          {
LABEL_145:
            if ( !a3 )
              return 0;
            v60 = (_DWORD)v19 - a1 + 4;
LABEL_212:
            *v4 = v60;
            return 0;
          }
          v19 = v3 + 8;
LABEL_144:
          if ( !v19[2] )
            goto LABEL_32;
          goto LABEL_145;
        }
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 != 1 )
              goto LABEL_105;
            if ( v8 < 0x1A )
              goto LABEL_34;
            LODWORD(v16) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_200;
            v21 = (_DWORD)v3 + 16;
            v48 = *((unsigned __int8 *)v3 + 21);
            v49 = 2 * v48 + 26;
            v86 = v49;
            if ( v8 >= v49 )
            {
              v23 = 0;
              if ( !v48 )
              {
LABEL_113:
                v51 = *((unsigned __int8 *)v3 + 21);
                v52 = (ULONG *)((char *)v3 + (unsigned int)(2 * v51 + 14) + 8);
                v53 = *v52;
                if ( !*v52
                  || RtlULongMult(v53, 8u, &pulResult) < 0
                  || RtlULongAdd(v49, pulResult, &v86) < 0
                  || (v9 = v86, v8 < v86) )
                {
                  if ( v4 )
                    *v4 = (_DWORD)v52 - a1;
                  return 0;
                }
                v54 = 0;
                if ( !v53 )
                {
LABEL_122:
                  v6 = v87;
                  v11 = v88;
                  goto LABEL_32;
                }
                while ( 1 )
                {
                  v13 = (__int64)&v3[4 * v54 + 4] + (unsigned int)(2 * v51 + 18);
                  if ( *(_QWORD *)v13 > 0xFFFFFFFFuLL )
                    goto LABEL_131;
                  if ( ++v54 >= v53 )
                    goto LABEL_122;
                }
              }
              v50 = v3 + 11;
              while ( *v50 )
              {
                ++v23;
                ++v50;
                if ( v23 >= v48 )
                  goto LABEL_113;
              }
              goto LABEL_210;
            }
            goto LABEL_203;
          }
          if ( v8 < 0x22 )
            goto LABEL_34;
          LODWORD(v16) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_200;
          v21 = (_DWORD)v3 + 16;
          v55 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v55 + 34;
          if ( v8 < v9 )
            goto LABEL_203;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v56 = v3 + 11;
            while ( *v56 )
            {
              ++v23;
              ++v56;
              if ( v23 >= v55 )
                goto LABEL_130;
            }
            goto LABEL_210;
          }
LABEL_130:
          v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
          if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
            goto LABEL_131;
          goto LABEL_31;
        }
        if ( v8 < 0x2A )
          goto LABEL_34;
        v20 = v3 + 4;
        if ( !v3[6] )
        {
          v21 = (_DWORD)v3 + 16;
          v58 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v58 + 42;
          if ( v8 < v9 )
            goto LABEL_203;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v59 = v3 + 11;
            while ( *v59 )
            {
              ++v23;
              ++v59;
              if ( v23 >= v58 )
                goto LABEL_189;
            }
            goto LABEL_210;
          }
LABEL_189:
          v13 = (__int64)&v20[*((unsigned __int8 *)v20 + 13) + 7];
          v36 = *(_QWORD *)v13;
          if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
            goto LABEL_131;
          v37 = *(_QWORD *)(v13 + 8) + 1LL;
          goto LABEL_191;
        }
        goto LABEL_181;
      }
      if ( v8 < 0x18 )
        goto LABEL_34;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_200;
      v21 = (_DWORD)v3 + 16;
      v71 = *((unsigned __int8 *)v3 + 21);
      v72 = 2 * v71 + 24;
      if ( v8 < v72 )
        goto LABEL_203;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v73 = v3 + 11;
        while ( *v73 )
        {
          ++v23;
          ++v73;
          if ( v23 >= v71 )
            goto LABEL_177;
        }
        goto LABEL_210;
      }
    }
    else
    {
      if ( v8 < 0x18 )
        goto LABEL_34;
      LODWORD(v16) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_200;
      v21 = (_DWORD)v3 + 16;
      v76 = *((unsigned __int8 *)v3 + 21);
      v72 = 2 * v76 + 24;
      if ( v8 < v72 )
        goto LABEL_203;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v77 = v3 + 11;
        while ( *v77 )
        {
          ++v23;
          ++v77;
          if ( v23 >= v76 )
            goto LABEL_177;
        }
        goto LABEL_210;
      }
    }
LABEL_177:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v72;
    if ( v8 < v9 )
      goto LABEL_34;
    goto LABEL_31;
  }
  if ( v12 == 10 )
  {
    if ( v8 < 0x16 )
      goto LABEL_34;
    LODWORD(v16) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_200;
    v21 = (_DWORD)v3 + 16;
    v38 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v38 + 22;
    if ( v8 < v9 )
      goto LABEL_203;
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v39 = v3 + 11;
      while ( *v39 )
      {
        ++v23;
        ++v39;
        if ( v23 >= v38 )
          goto LABEL_31;
      }
      goto LABEL_210;
    }
    goto LABEL_31;
  }
  if ( v12 > 5 )
  {
    v25 = v12 - 6;
    if ( !v25 )
    {
      v9 = 20;
      if ( v8 < 0x14 )
        goto LABEL_34;
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !a3 )
          return 0;
        v18 = (_DWORD)v3 - a1 + 8;
      }
      else
      {
        if ( *((_DWORD *)v3 + 4) )
          goto LABEL_31;
        if ( !a3 )
          return 0;
        v18 = (_DWORD)v3 - a1 + 16;
      }
LABEL_36:
      *v4 = v18;
      return 0;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( v8 < 0x4C )
        goto LABEL_34;
      if ( v3[6] )
      {
        if ( a3 )
        {
          v30 = (_DWORD)v3 + 8 - a1 + 4;
LABEL_238:
          *v4 = v30;
        }
        return 0;
      }
      v21 = (_DWORD)v3 + 16;
      v31 = *((unsigned __int8 *)v3 + 21);
      v32 = 2 * v31 + 76;
      if ( v8 < v32 )
        goto LABEL_203;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v33 = v3 + 11;
        while ( *v33 )
        {
          ++v23;
          ++v33;
          if ( v23 >= v31 )
            goto LABEL_69;
        }
        goto LABEL_210;
      }
LABEL_69:
      v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
        goto LABEL_131;
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_196;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
      {
LABEL_194:
        if ( v4 )
        {
          v57 = v13 - a1 + 16;
          goto LABEL_241;
        }
        return 0;
      }
      v20 = &v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( !v20[2] )
      {
        v21 = (_DWORD)v20 + 8;
        v34 = *((unsigned __int8 *)v20 + 13);
        v9 = v32 + 2 * v34;
        if ( v8 >= v9 )
        {
          v23 = 0;
          if ( *((_BYTE *)v20 + 13) )
          {
            v35 = v20 + 7;
            while ( *v35 )
            {
              ++v23;
              ++v35;
              if ( v23 >= v34 )
                goto LABEL_79;
            }
            goto LABEL_210;
          }
LABEL_79:
          v13 = (__int64)&v20[*((unsigned __int8 *)v20 + 13) + 7];
          v36 = *(_QWORD *)v13;
          if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
            goto LABEL_131;
          v37 = *(_QWORD *)(v13 + 8) + 1LL;
LABEL_191:
          if ( v37 <= 0x100000000LL )
          {
            if ( !*(_DWORD *)(v13 + 16) && v36 != -1 )
              goto LABEL_194;
LABEL_159:
            v6 = v87;
            v11 = v88;
            goto LABEL_32;
          }
LABEL_196:
          if ( v4 )
          {
            v57 = v13 - a1 + 8;
            goto LABEL_241;
          }
          return 0;
        }
        goto LABEL_203;
      }
      goto LABEL_181;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      v17 = v8 == 16;
      if ( v8 < 0x10 )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( v27 != 1 )
      goto LABEL_105;
    if ( v8 < 0x10 )
      goto LABEL_34;
    LODWORD(v13) = (_DWORD)v3 + 12;
    v28 = *((_DWORD *)v3 + 3);
    if ( v28 - 1 > 0x3FF )
      goto LABEL_131;
    v9 = 8 * v28 + 16;
    if ( v8 < v9 )
      goto LABEL_131;
    v29 = 0;
    if ( v28 )
    {
      do
      {
        v16 = (__int64)&v3[4 * v29 + 8];
        if ( *(_WORD *)(v16 + 4) )
          goto LABEL_200;
      }
      while ( ++v29 < v28 );
    }
LABEL_31:
    v11 = v6 - 4;
    goto LABEL_32;
  }
  if ( v12 == 5 )
  {
    if ( v8 < 0x2A )
      goto LABEL_34;
    v20 = v3 + 4;
    if ( !v3[6] )
    {
      v21 = (_DWORD)v3 + 16;
      v22 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v22 + 42;
      if ( v8 >= v9 )
      {
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v24 = v3 + 11;
          while ( *v24 )
          {
            ++v23;
            ++v24;
            if ( v23 >= v22 )
              goto LABEL_189;
          }
LABEL_210:
          if ( !v4 )
            return 0;
          v60 = v21 + 2 * v23 + 6 - a1;
          goto LABEL_212;
        }
        goto LABEL_189;
      }
LABEL_203:
      if ( v4 )
      {
        v57 = v21 - a1 + 5;
        goto LABEL_241;
      }
      return 0;
    }
    goto LABEL_181;
  }
  if ( !*v3 )
  {
LABEL_105:
    v9 = *((_DWORD *)v3 + 1);
    goto LABEL_32;
  }
  if ( v12 > 2 )
  {
    if ( v12 != 3 )
    {
      if ( v8 < 0xC )
      {
LABEL_34:
        if ( !v4 )
          return 0;
        v18 = (_DWORD)v3 - a1 + 4;
        goto LABEL_36;
      }
      LODWORD(v13) = (_DWORD)v3 + 8;
      v14 = *((_DWORD *)v3 + 2);
      if ( v14 - 1 <= 0x3FF )
      {
        v9 = 8 * v14 + 12;
        if ( v8 >= v9 )
        {
          v15 = 0;
          if ( v14 )
          {
            while ( 1 )
            {
              v16 = (__int64)&v3[4 * v15 + 6];
              if ( *(_WORD *)(v16 + 4) )
                goto LABEL_200;
              if ( ++v15 >= v14 )
                goto LABEL_31;
            }
          }
          goto LABEL_31;
        }
      }
LABEL_131:
      if ( v4 )
      {
        v57 = v13 - a1;
        goto LABEL_241;
      }
      return 0;
    }
    v9 = 16;
    if ( v8 < 0x10 )
      goto LABEL_34;
    v19 = v3 + 4;
    goto LABEL_144;
  }
LABEL_32:
  v17 = v8 == v9;
LABEL_33:
  if ( !v17 )
    goto LABEL_34;
  while ( v10 < v6 )
  {
    v78 = (_WORD *)(a1 + v10);
    v79 = (unsigned __int16)v78[1];
    v10 += v79;
    if ( v79 < 4 || v10 < v79 || v10 > v11 && v10 != v6 )
    {
LABEL_239:
      if ( v4 )
      {
        v57 = (_DWORD)v78 - a1 + 2;
LABEL_241:
        *v4 = v57;
      }
      return 0;
    }
    if ( *v78 )
    {
      if ( *v78 == 1 )
      {
        if ( v79 < 0xC )
          goto LABEL_239;
        i = 12;
      }
      else
      {
        if ( *v78 != 3 )
          continue;
        if ( v79 < 0x24 )
          goto LABEL_239;
        i = 36;
      }
    }
    else
    {
      if ( v79 < 0xE )
        goto LABEL_239;
      v81 = v78 + 7;
      v82 = 0;
      for ( i = 14; v82 < (unsigned __int16)v78[6]; v81 = (unsigned __int16 *)((char *)v81 + v84 + 2) )
      {
        v83 = i + 2;
        if ( v79 < v83 )
          goto LABEL_239;
        v84 = *v81;
        if ( !(_WORD)v84 )
        {
          if ( !v4 )
            return 0;
          v30 = (_DWORD)v81 - a1;
          goto LABEL_238;
        }
        i = v84 + v83;
        if ( v79 < i )
          goto LABEL_239;
        ++v82;
      }
      v6 = v87;
    }
    if ( v79 != i )
      goto LABEL_239;
    v11 = v6 - 4;
  }
  return 1;
}
