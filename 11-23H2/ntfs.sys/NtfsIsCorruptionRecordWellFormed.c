/*
 * XREFs of NtfsIsCorruptionRecordWellFormed
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsInitiateRepair
 * Callees:
 *     RtlULongAdd
 *     RtlULongMult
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
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // r9d
  int v18; // r8d
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // r8
  int v22; // ecx
  unsigned int v23; // edi
  unsigned int v24; // eax
  _WORD *v25; // r9
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // r9d
  int v30; // r8d
  unsigned int v31; // edx
  int v32; // edx
  unsigned int v33; // r9d
  unsigned int v34; // r15d
  _WORD *v35; // r8
  __int64 v36; // rdx
  unsigned int v37; // r14d
  _WORD *v38; // rbp
  __int64 v39; // r8
  int v40; // ecx
  int v41; // r11d
  unsigned int v42; // r9d
  _WORD *v43; // r8
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // r8d
  ULONG v53; // r14d
  _WORD *v54; // rdx
  int v55; // r15d
  ULONG *v56; // rdi
  ULONG v57; // ebp
  int v58; // r9d
  int v59; // r8d
  bool v60; // zf
  unsigned int v61; // r9d
  _WORD *v62; // r8
  unsigned int v63; // edi
  _WORD *v64; // r9
  int v65; // eax
  unsigned int v66; // r8d
  unsigned int v67; // r14d
  _WORD *v68; // rdx
  int v69; // edi
  unsigned __int16 *v70; // r8
  unsigned int v71; // r9d
  int v72; // r8d
  unsigned int v73; // r9d
  _WORD *v74; // r8
  unsigned int v75; // r9d
  unsigned int v76; // edx
  _WORD *v77; // r8
  int v78; // r8d
  unsigned int v79; // edi
  _WORD *v80; // r9
  unsigned int v81; // r9d
  _WORD *v82; // r8
  _WORD *v83; // rdx
  unsigned int v84; // r9d
  unsigned int i; // r11d
  unsigned int v86; // esi
  unsigned int v87; // r11d
  int v88; // eax
  unsigned int v90; // [rsp+20h] [rbp-48h]
  unsigned int v91; // [rsp+70h] [rbp+8h]
  ULONG pulResult; // [rsp+78h] [rbp+10h] BYREF
  ULONG v93; // [rsp+88h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  v4 = a3;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v91 = v6, v6 < 0x20) )
  {
    if ( a3 )
    {
      *a3 = 4;
    }
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
    {
      *a3 = 0;
    }
    return 0;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( a3 )
    {
      *a3 = 2;
    }
    return 0;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  if ( v8 < 8 )
  {
    goto LABEL_124;
  }
  if ( v10 < 0x18 )
  {
    goto LABEL_124;
  }
  v11 = v6 - 4;
  v90 = v6 - 4;
  if ( v10 > v6 - 4 && v10 != v6 )
  {
    goto LABEL_124;
  }
  v12 = *v3;
  if ( v12 > 0xA )
  {
    v44 = v12 - 11;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( !v45 )
      {
        if ( v8 < 0x2E )
        {
          goto LABEL_124;
        }
        v21 = v3 + 4;
        if ( !v3[6] )
        {
          v22 = (_DWORD)v3 + 16;
          v79 = *((unsigned __int8 *)v3 + 21);
          v9 = 2 * v79 + 46;
          if ( v8 >= v9 )
          {
            v24 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v80 = v3 + 11;
              while ( *v80 )
              {
                ++v24;
                ++v80;
                if ( v24 >= v79 )
                {
                  goto LABEL_191;
                }
              }
              goto LABEL_213;
            }
            goto LABEL_191;
          }
          goto LABEL_205;
        }
        goto LABEL_184;
      }
      v46 = v45 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( !v49 )
            {
              v9 = 24;
              if ( v8 < 0x18 )
              {
                goto LABEL_124;
              }
              LODWORD(v20) = (_DWORD)v3 + 8;
              if ( v3[6] )
              {
                goto LABEL_149;
              }
              v20 = v3 + 8;
LABEL_148:
              if ( v20[2] )
              {
LABEL_149:
                if ( !v4 )
                {
                  return 0;
                }
                v65 = (_DWORD)v20 - a1 + 4;
LABEL_215:
                *v4 = v65;
                return 0;
              }
LABEL_122:
              v60 = v8 == v9;
LABEL_123:
              if ( !v60 )
              {
                goto LABEL_124;
              }
              v11 = v6 - 4;
              goto LABEL_217;
            }
            v50 = v49 - 1;
            if ( !v50 )
            {
              if ( v8 < 0x2A )
              {
                goto LABEL_124;
              }
              v21 = v3 + 4;
              if ( !v3[6] )
              {
                v22 = (_DWORD)v3 + 16;
                v63 = *((unsigned __int8 *)v3 + 21);
                v9 = 2 * v63 + 42;
                if ( v8 >= v9 )
                {
                  v24 = 0;
                  if ( *((_BYTE *)v3 + 21) )
                  {
                    v64 = v3 + 11;
                    while ( *v64 )
                    {
                      ++v24;
                      ++v64;
                      if ( v24 >= v63 )
                      {
                        goto LABEL_191;
                      }
                    }
                    goto LABEL_213;
                  }
                  goto LABEL_191;
                }
LABEL_205:
                if ( !v4 )
                {
                  return 0;
                }
                v40 = v22 - a1 + 5;
                goto LABEL_207;
              }
              goto LABEL_184;
            }
            v51 = v50 - 1;
            if ( v51 )
            {
              if ( v51 != 1 )
              {
                goto LABEL_217;
              }
              if ( v8 < 0x1A )
              {
                goto LABEL_124;
              }
              LODWORD(v19) = (_DWORD)v3 + 8;
              if ( !v3[6] )
              {
                v22 = (_DWORD)v3 + 16;
                v52 = *((unsigned __int8 *)v3 + 21);
                v53 = 2 * v52 + 26;
                v93 = v53;
                if ( v8 >= v53 )
                {
                  v24 = 0;
                  if ( v52 )
                  {
                    v54 = v3 + 11;
                    while ( *v54 )
                    {
                      ++v24;
                      ++v54;
                      if ( v24 >= v52 )
                      {
                        goto LABEL_112;
                      }
                    }
                    goto LABEL_213;
                  }
LABEL_112:
                  v55 = *((unsigned __int8 *)v3 + 21);
                  v56 = (ULONG *)((char *)v3 + (unsigned int)(2 * v55 + 14) + 8);
                  v57 = *v56;
                  if ( !*v56
                    || RtlULongMult(v57, 8u, &pulResult) < 0
                    || RtlULongAdd(v53, pulResult, &v93) < 0
                    || (v9 = v93, v8 < v93) )
                  {
                    if ( v4 )
                    {
                      *v4 = (_DWORD)v56 - a1;
                    }
                    return 0;
                  }
                  v59 = v58;
                  if ( !v57 )
                  {
                    goto LABEL_121;
                  }
                  while ( 1 )
                  {
                    v16 = (__int64)&v3[4 * v59 + 4] + (unsigned int)(2 * v55 + 18);
                    if ( *(_QWORD *)v16 > 0xFFFFFFFFuLL )
                    {
                      goto LABEL_135;
                    }
                    if ( ++v59 >= v57 )
                    {
                      goto LABEL_121;
                    }
                  }
                }
                goto LABEL_205;
              }
            }
            else
            {
              if ( v8 < 0x22 )
              {
                goto LABEL_124;
              }
              LODWORD(v19) = (_DWORD)v3 + 8;
              if ( !v3[6] )
              {
                v22 = (_DWORD)v3 + 16;
                v61 = *((unsigned __int8 *)v3 + 21);
                v9 = 2 * v61 + 34;
                if ( v8 >= v9 )
                {
                  v24 = 0;
                  if ( *((_BYTE *)v3 + 21) )
                  {
                    v62 = v3 + 11;
                    while ( *v62 )
                    {
                      ++v24;
                      ++v62;
                      if ( v24 >= v61 )
                      {
                        goto LABEL_134;
                      }
                    }
                    goto LABEL_213;
                  }
LABEL_134:
                  v16 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
                  if ( (unsigned __int64)(*(_QWORD *)v16 + 1LL) <= 0x100000000LL )
                  {
                    goto LABEL_121;
                  }
                  goto LABEL_135;
                }
                goto LABEL_205;
              }
            }
          }
          else
          {
            if ( v8 < 0x22 )
            {
              goto LABEL_124;
            }
            LODWORD(v19) = (_DWORD)v3 + 8;
            if ( !v3[6] )
            {
              v22 = (_DWORD)v3 + 16;
              v66 = *((unsigned __int8 *)v3 + 21);
              v67 = 2 * v66 + 34;
              if ( v8 < v67 )
              {
                goto LABEL_205;
              }
              v24 = 0;
              if ( *((_BYTE *)v3 + 21) )
              {
                v68 = v3 + 11;
                while ( *v68 )
                {
                  ++v24;
                  ++v68;
                  if ( v24 >= v66 )
                  {
                    goto LABEL_158;
                  }
                }
                goto LABEL_213;
              }
LABEL_158:
              v69 = *((unsigned __int8 *)v3 + 21);
              v70 = (unsigned __int16 *)((char *)v3 + (unsigned int)(2 * v69 + 22) + 8);
              v71 = *(_DWORD *)v70;
              if ( (unsigned int)(*(_DWORD *)v70 - 1) <= 0x3FF )
              {
                v9 = v67 + 8 * v71;
                if ( v8 >= v9 )
                {
                  v72 = 0;
                  if ( v71 )
                  {
                    while ( 1 )
                    {
                      v19 = (__int64)&v3[4 * v72 + 4] + (unsigned int)(2 * v69 + 26);
                      if ( *(_WORD *)(v19 + 4) )
                      {
                        goto LABEL_202;
                      }
                      if ( ++v72 >= v71 )
                      {
                        goto LABEL_121;
                      }
                    }
                  }
                  goto LABEL_121;
                }
              }
LABEL_239:
              if ( !v4 )
              {
                return 0;
              }
              v78 = (_DWORD)v70 - a1;
LABEL_241:
              *v4 = v78;
              return 0;
            }
          }
        }
        else
        {
          if ( v8 < 0x16 )
          {
            goto LABEL_124;
          }
          LODWORD(v19) = (_DWORD)v3 + 8;
          if ( !v3[6] )
          {
            v22 = (_DWORD)v3 + 16;
            v73 = *((unsigned __int8 *)v3 + 21);
            v9 = 2 * v73 + 22;
            if ( v8 < v9 )
            {
              goto LABEL_205;
            }
            v24 = 0;
            if ( !*((_BYTE *)v3 + 21) )
            {
              goto LABEL_122;
            }
            v74 = v3 + 11;
            while ( *v74 )
            {
              ++v24;
              ++v74;
              if ( v24 >= v73 )
              {
                goto LABEL_122;
              }
            }
            goto LABEL_213;
          }
        }
LABEL_202:
        if ( !v4 )
        {
          return 0;
        }
        v40 = v19 - a1 + 4;
        goto LABEL_207;
      }
      if ( v8 < 0x18 )
      {
        goto LABEL_124;
      }
      LODWORD(v19) = (_DWORD)v3 + 8;
      if ( v3[6] )
      {
        goto LABEL_202;
      }
      v22 = (_DWORD)v3 + 16;
      v75 = *((unsigned __int8 *)v3 + 21);
      v76 = 2 * v75 + 24;
      if ( v8 < v76 )
      {
        goto LABEL_205;
      }
      v24 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v77 = v3 + 11;
        while ( *v77 )
        {
          ++v24;
          ++v77;
          if ( v24 >= v75 )
          {
            goto LABEL_179;
          }
        }
        goto LABEL_213;
      }
    }
    else
    {
      if ( v8 < 0x18 )
      {
        goto LABEL_124;
      }
      LODWORD(v19) = (_DWORD)v3 + 8;
      if ( v3[6] )
      {
        goto LABEL_202;
      }
      v22 = (_DWORD)v3 + 16;
      v81 = *((unsigned __int8 *)v3 + 21);
      v76 = 2 * v81 + 24;
      if ( v8 < v76 )
      {
        goto LABEL_205;
      }
      v24 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v82 = v3 + 11;
        while ( *v82 )
        {
          ++v24;
          ++v82;
          if ( v24 >= v81 )
          {
            goto LABEL_179;
          }
        }
        goto LABEL_213;
      }
    }
LABEL_179:
    v31 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v76;
    goto LABEL_180;
  }
  if ( v12 == 10 )
  {
    if ( v8 < 0x16 )
    {
      goto LABEL_124;
    }
    LODWORD(v19) = (_DWORD)v3 + 8;
    if ( !v3[6] )
    {
      v22 = (_DWORD)v3 + 16;
      v42 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v42 + 22;
      if ( v8 < v9 )
      {
        goto LABEL_205;
      }
      v24 = 0;
      if ( !*((_BYTE *)v3 + 21) )
      {
        goto LABEL_122;
      }
      v43 = v3 + 11;
      while ( *v43 )
      {
        ++v24;
        ++v43;
        if ( v24 >= v42 )
        {
          goto LABEL_122;
        }
      }
LABEL_213:
      if ( !v4 )
      {
        return 0;
      }
      v65 = v22 + 2 * v24 + 6 - a1;
      goto LABEL_215;
    }
    goto LABEL_202;
  }
  if ( v12 > 5 )
  {
    v26 = v12 - 6;
    if ( !v26 )
    {
      v9 = 20;
      if ( v8 < 0x14 )
      {
        goto LABEL_124;
      }
      if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
      {
        if ( !v4 )
        {
          return 0;
        }
        v41 = (_DWORD)v3 - a1 + 8;
      }
      else
      {
        if ( *((_DWORD *)v3 + 4) )
        {
          goto LABEL_122;
        }
        if ( !v4 )
        {
          return 0;
        }
        v41 = (_DWORD)v3 - a1 + 16;
      }
LABEL_126:
      *v4 = v41;
      return 0;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( v28 )
      {
        if ( v28 != 1 )
        {
          goto LABEL_217;
        }
        if ( v8 < 0x10 )
        {
          goto LABEL_124;
        }
        LODWORD(v16) = (_DWORD)v3 + 12;
        v29 = *((_DWORD *)v3 + 3);
        if ( v29 - 1 <= 0x3FF )
        {
          v9 = 8 * v29 + 16;
          if ( v8 >= v9 )
          {
            v30 = 0;
            if ( v29 )
            {
              while ( 1 )
              {
                v19 = (__int64)&v3[4 * v30 + 8];
                if ( *(_WORD *)(v19 + 4) )
                {
                  goto LABEL_202;
                }
                if ( ++v30 >= v29 )
                {
                  goto LABEL_122;
                }
              }
            }
            goto LABEL_122;
          }
        }
        goto LABEL_135;
      }
      v31 = 16;
LABEL_180:
      v60 = v8 == v31;
      if ( v8 < v31 )
      {
        goto LABEL_124;
      }
      goto LABEL_123;
    }
    if ( v8 < 0x4C )
    {
      goto LABEL_124;
    }
    if ( v3[6] )
    {
      if ( v4 )
      {
        v32 = (_DWORD)v3 + 8 - a1 + 4;
        goto LABEL_244;
      }
      return 0;
    }
    v22 = (_DWORD)v3 + 16;
    v33 = *((unsigned __int8 *)v3 + 21);
    v34 = 2 * v33 + 76;
    if ( v8 < v34 )
    {
      goto LABEL_205;
    }
    v24 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v35 = v3 + 11;
      while ( *v35 )
      {
        ++v24;
        ++v35;
        if ( v24 >= v33 )
        {
          goto LABEL_65;
        }
      }
      goto LABEL_213;
    }
LABEL_65:
    v16 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
    v36 = *(_QWORD *)v16;
    if ( *(__int64 *)v16 < -1 || v36 > 0xFFFFFFFFLL )
    {
      goto LABEL_135;
    }
    if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) + 1LL) > 0x100000000LL )
    {
      goto LABEL_198;
    }
    if ( !*(_DWORD *)(v16 + 16) && v36 != -1 )
    {
      goto LABEL_196;
    }
    v21 = &v3[*((unsigned __int8 *)v3 + 21) + 21];
    if ( !v21[2] )
    {
      v22 = (_DWORD)v21 + 8;
      v37 = *((unsigned __int8 *)v21 + 13);
      v9 = v34 + 2 * v37;
      if ( v8 >= v9 )
      {
        v24 = 0;
        if ( *((_BYTE *)v21 + 13) )
        {
          v38 = v21 + 7;
          while ( *v38 )
          {
            ++v24;
            ++v38;
            if ( v24 >= v37 )
            {
              goto LABEL_76;
            }
          }
          goto LABEL_213;
        }
LABEL_76:
        v16 = (__int64)&v21[*((unsigned __int8 *)v21 + 13) + 7];
        v39 = *(_QWORD *)v16;
        if ( *(__int64 *)v16 >= -1 && v39 <= 0xFFFFFFFFLL )
        {
          if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) + 1LL) > 0x100000000LL )
          {
            if ( !v4 )
            {
              return 0;
            }
            v40 = v16 - a1 + 8;
LABEL_207:
            *v4 = v40;
            return 0;
          }
LABEL_194:
          if ( !*(_DWORD *)(v16 + 16) && v39 != -1 )
          {
LABEL_196:
            if ( !v4 )
            {
              return 0;
            }
            v40 = v16 - a1 + 16;
            goto LABEL_207;
          }
LABEL_121:
          v6 = v91;
          goto LABEL_122;
        }
        goto LABEL_135;
      }
      goto LABEL_205;
    }
LABEL_184:
    if ( !v4 )
    {
      return 0;
    }
    v78 = (_DWORD)v21 - a1 + 4;
    goto LABEL_241;
  }
  if ( v12 == 5 )
  {
    if ( v8 < 0x2A )
    {
      goto LABEL_124;
    }
    v21 = v3 + 4;
    if ( !v3[6] )
    {
      v22 = (_DWORD)v3 + 16;
      v23 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v23 + 42;
      if ( v8 >= v9 )
      {
        v24 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v25 = v3 + 11;
          while ( *v25 )
          {
            ++v24;
            ++v25;
            if ( v24 >= v23 )
            {
              goto LABEL_191;
            }
          }
          goto LABEL_213;
        }
LABEL_191:
        v16 = (__int64)&v21[*((unsigned __int8 *)v21 + 13) + 7];
        v39 = *(_QWORD *)v16;
        if ( *(__int64 *)v16 >= -1 && v39 <= 0xFFFFFFFFLL )
        {
          if ( (unsigned __int64)(*(_QWORD *)(v16 + 8) + 1LL) <= 0x100000000LL )
          {
            goto LABEL_194;
          }
LABEL_198:
          if ( !v4 )
          {
            return 0;
          }
          v40 = v16 - a1 + 8;
          goto LABEL_207;
        }
LABEL_135:
        if ( !v4 )
        {
          return 0;
        }
        v40 = v16 - a1;
        goto LABEL_207;
      }
      goto LABEL_205;
    }
    goto LABEL_184;
  }
  if ( !*v3 )
  {
    goto LABEL_217;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    goto LABEL_122;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    goto LABEL_122;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v9 = 16;
    if ( v8 < 0x10 )
    {
      goto LABEL_124;
    }
    v20 = v3 + 4;
    goto LABEL_148;
  }
  if ( v15 == 1 )
  {
    if ( v8 >= 0xC )
    {
      LODWORD(v16) = (_DWORD)v3 + 8;
      v17 = *((_DWORD *)v3 + 2);
      if ( v17 - 1 <= 0x3FF )
      {
        v9 = 8 * v17 + 12;
        if ( v8 >= v9 )
        {
          v18 = 0;
          if ( v17 )
          {
            while ( 1 )
            {
              v19 = (__int64)&v3[4 * v18 + 6];
              if ( *(_WORD *)(v19 + 4) )
              {
                goto LABEL_202;
              }
              if ( ++v18 >= v17 )
              {
                goto LABEL_122;
              }
            }
          }
          goto LABEL_122;
        }
      }
      goto LABEL_135;
    }
LABEL_124:
    if ( !v4 )
    {
      return 0;
    }
    v41 = (_DWORD)v3 - a1 + 4;
    goto LABEL_126;
  }
LABEL_217:
  while ( v10 < v6 )
  {
    v83 = (_WORD *)(a1 + v10);
    v84 = (unsigned __int16)v83[1];
    v10 += v84;
    if ( v84 < 4 || v10 < v84 || v10 > v11 && v10 != v6 )
    {
LABEL_242:
      if ( v4 )
      {
        v32 = (_DWORD)v83 - a1 + 2;
LABEL_244:
        *v4 = v32;
      }
      return 0;
    }
    if ( *v83 )
    {
      if ( *v83 == 1 )
      {
        if ( v84 < 0xC )
        {
          goto LABEL_242;
        }
        i = 12;
      }
      else
      {
        if ( *v83 != 3 )
        {
          continue;
        }
        if ( v84 < 0x24 )
        {
          goto LABEL_242;
        }
        i = 36;
      }
    }
    else
    {
      if ( v84 < 0xE )
      {
        goto LABEL_242;
      }
      v70 = v83 + 7;
      v86 = 0;
      for ( i = 14; v86 < (unsigned __int16)v83[6]; v70 = (unsigned __int16 *)((char *)v70 + (unsigned int)(v88 + 2)) )
      {
        v87 = i + 2;
        if ( v84 < v87 )
        {
          goto LABEL_242;
        }
        v88 = *v70;
        if ( !(_WORD)v88 )
        {
          goto LABEL_239;
        }
        i = v88 + v87;
        if ( v84 < i )
        {
          goto LABEL_242;
        }
        ++v86;
      }
      v11 = v90;
      v6 = v91;
    }
    if ( v84 != i )
    {
      goto LABEL_242;
    }
  }
  return 1;
}
