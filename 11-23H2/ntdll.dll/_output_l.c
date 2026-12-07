/*
 * XREFs of _output_l
 * Callers:
 *     _snprintf
 *     _vsnprintf_l
 *     _vsprintf_l
 *     sprintf
 * Callees:
 *     __security_check_cookie
 *     _get_printf_count_output
 *     _invalid_parameter
 *     wctomb_s
 *     write_char
 *     write_multi_char
 *     write_string
 */

__int64 __fastcall output_l(__int64 a1, signed __int8 *a2, __int64 a3, wchar_t *a4)
{
  wchar_t *v4; // r14
  signed __int8 *v5; // r12
  __int64 v6; // r11
  int v7; // edi
  int v8; // esi
  int v9; // r13d
  int v10; // r10d
  int v11; // r15d
  signed __int8 v12; // r9
  char *v13; // rbx
  wchar_t *v14; // r8
  int v15; // ecx
  char *v16; // rax
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  unsigned __int64 v24; // r11
  wchar_t *v25; // r14
  __int64 v26; // rax
  unsigned __int16 *v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rcx
  int v30; // ecx
  const wchar_t *v31; // rax
  errno_t v32; // eax
  int v33; // eax
  __int64 v34; // rax
  unsigned __int64 v35; // r9
  char v36; // si
  char *i; // rcx
  int v38; // eax
  int v39; // r8d
  int v40; // eax
  bool v41; // zf
  int v42; // r15d
  int v43; // r14d
  __int64 v44; // r15
  int v45; // esi
  wchar_t *v46; // r15
  wchar_t v47; // r9
  _WORD *v48; // rsi
  signed __int8 v49; // cl
  int v50; // eax
  __int64 v51; // rcx
  int v52; // esi
  int v53; // ecx
  int v54; // eax
  int v56; // [rsp+30h] [rbp-D0h]
  int v57; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int8 v58[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v59; // [rsp+3Ch] [rbp-C4h]
  int SizeConverted; // [rsp+40h] [rbp-C0h] BYREF
  int v61; // [rsp+44h] [rbp-BCh]
  __int64 v62; // [rsp+48h] [rbp-B8h]
  wchar_t *v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+58h] [rbp-A8h]
  int v65; // [rsp+5Ch] [rbp-A4h]
  int v66; // [rsp+60h] [rbp-A0h]
  int v67; // [rsp+64h] [rbp-9Ch]
  int v68; // [rsp+68h] [rbp-98h] BYREF
  char *v69; // [rsp+70h] [rbp-90h]
  char MbCh[128]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v71; // [rsp+100h] [rbp+0h] BYREF
  char v72; // [rsp+27Fh] [rbp+17Fh] BYREF
  char v73[8]; // [rsp+280h] [rbp+180h] BYREF

  v4 = a4;
  v63 = a4;
  v62 = a1;
  v65 = 0;
  v5 = a2;
  v59 = 0;
  v6 = a1;
  v56 = 0;
  v7 = 0;
  v64 = 0;
  v8 = 0;
  v61 = 0;
  v9 = 0;
  v10 = 0;
  if ( a1 && a2 )
  {
    v11 = 0;
    v57 = 0;
    SizeConverted = 0;
    v66 = 0;
    v12 = *a2;
    if ( *a2 )
    {
      v13 = v69;
      do
      {
        ++v5;
        v14 = v4;
        if ( v11 < 0 )
        {
          return (unsigned int)v11;
        }
        if ( (unsigned __int8)(v12 - 32) > 0x5Au )
        {
          v15 = 0;
        }
        else
        {
          v15 = _lookuptable[v12 - 32] & 0xF;
        }
        v16 = _lookuptable;
        v17 = _lookuptable[8 * v15 + v66] >> 4;
        v66 = v17;
        if ( !v17 )
        {
          goto LABEL_192;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          v64 = 0;
          v8 = 0;
          v59 = 0;
          v10 = 0;
          v56 = 0;
          v7 = 0;
          v9 = -1;
          v61 = 0;
          goto LABEL_195;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          switch ( v12 )
          {
            case ' ':
              v7 |= 2u;
              break;
            case '#':
              v7 |= 0x80u;
              break;
            case '+':
              v7 |= 1u;
              break;
            case '-':
              v7 |= 4u;
              break;
            case '0':
              v7 |= 8u;
              break;
          }
          goto LABEL_195;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          if ( v12 == 42 )
          {
            v52 = *(_DWORD *)v4;
            v63 = v4 + 4;
            v53 = v52;
            if ( v52 < 0 )
            {
              v7 |= 4u;
            }
            v54 = v52;
            v8 = -v52;
            if ( v54 >= 0 )
            {
              v8 = v53;
            }
          }
          else
          {
            v8 = v12 + 2 * (5 * v8 - 24);
          }
          v59 = v8;
          goto LABEL_195;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v9 = 0;
          goto LABEL_195;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          if ( v12 == 42 )
          {
            v9 = *(_DWORD *)v4;
            v63 = v4 + 4;
            if ( v9 < 0 )
            {
              v9 = -1;
            }
          }
          else
          {
            v9 = v12 + 2 * (5 * v9 - 24);
          }
          goto LABEL_195;
        }
        v23 = v22 - 1;
        if ( v23 )
        {
          if ( v23 == 1 )
          {
            if ( v12 <= 105 )
            {
              if ( v12 == 105 )
              {
                goto LABEL_25;
              }
              if ( v12 == 67 )
              {
                if ( (v7 & 0x830) == 0 )
                {
                  v7 |= 0x800u;
                }
                goto LABEL_52;
              }
              if ( v12 != 83 )
              {
                if ( v12 != 88 )
                {
                  if ( v12 == 90 )
                  {
                    v27 = *(unsigned __int16 **)v4;
                    v63 = v4 + 4;
                    if ( v27 && (v13 = (char *)*((_QWORD *)v27 + 1)) != 0LL )
                    {
                      v28 = *v27;
                      if ( v27[1] < (unsigned __int16)v28 )
                      {
                        goto LABEL_197;
                      }
                      LODWORD(v29) = *v27;
                      if ( (v7 & 0x800) != 0 )
                      {
                        if ( (v28 & 1) != 0 || ((unsigned __int8)v13 & 1) != 0 )
                        {
                          goto LABEL_197;
                        }
                        v61 = 1;
                        LODWORD(v29) = v28 >> 1;
                      }
                      else
                      {
                        v61 = 0;
                      }
                    }
                    else
                    {
                      v29 = -1LL;
                      v13 = "(null)";
                      do
                      {
                        ++v29;
                      }
                      while ( aNull[v29] );
                    }
                    SizeConverted = v29;
                    goto LABEL_110;
                  }
                  if ( v12 != 99 )
                  {
                    if ( v12 == 100 )
                    {
LABEL_25:
                      v7 |= 0x40u;
                      goto LABEL_26;
                    }
LABEL_110:
                    if ( v64 )
                    {
                      goto LABEL_194;
                    }
                    if ( (v7 & 0x40) == 0 )
                    {
                      goto LABEL_119;
                    }
                    if ( (v7 & 0x100) != 0 )
                    {
                      v58[0] = 45;
                      goto LABEL_116;
                    }
                    if ( (v7 & 1) != 0 )
                    {
                      v58[0] = 43;
                      goto LABEL_116;
                    }
                    if ( (v7 & 2) != 0 )
                    {
                      v58[0] = 32;
LABEL_116:
                      v42 = 1;
                      v56 = 1;
                    }
                    else
                    {
LABEL_119:
                      v42 = v56;
                    }
                    v43 = v8 - SizeConverted - v42;
                    if ( (v7 & 0xC) == 0 )
                    {
                      write_multi_char(0x20u, v43, v62, &v57);
                    }
                    write_string(v58, v42, v62, &v57);
                    v44 = v62;
                    if ( (v7 & 0xC) == 8 )
                    {
                      write_multi_char(0x30u, v43, v62, &v57);
                    }
                    v45 = SizeConverted;
                    if ( v61 && SizeConverted > 0 )
                    {
                      v46 = (wchar_t *)v13;
                      while ( 1 )
                      {
                        v47 = *v46++;
                        --v45;
                        if ( wctomb_s(&v68, v73, 6uLL, v47) || !v68 )
                        {
                          break;
                        }
                        write_string((unsigned __int8 *)v73, v68, v62, &v57);
                        if ( !v45 )
                        {
                          goto LABEL_133;
                        }
                      }
                      v11 = -1;
                      v57 = -1;
                    }
                    else
                    {
                      write_string((unsigned __int8 *)v13, SizeConverted, v44, &v57);
LABEL_133:
                      v11 = v57;
                    }
                    if ( v11 >= 0 && (v7 & 4) != 0 )
                    {
                      write_multi_char(0x20u, v43, v62, &v57);
                      v11 = v57;
                    }
LABEL_137:
                    v8 = v59;
                    goto LABEL_193;
                  }
LABEL_52:
                  v63 = v4 + 4;
                  if ( (v7 & 0x810) != 0 )
                  {
                    v32 = wctomb_s(&SizeConverted, MbCh, 0x200uLL, *v4);
                    v10 = v56;
                    if ( v32 )
                    {
                      v64 = 1;
                    }
                  }
                  else
                  {
                    MbCh[0] = *(_BYTE *)v4;
                    SizeConverted = 1;
                  }
                  v13 = MbCh;
                  goto LABEL_110;
                }
LABEL_77:
                v33 = 7;
LABEL_78:
                v65 = v33;
                if ( (v7 & 0x80u) != 0 )
                {
                  v58[0] = 48;
                  v58[1] = v33 + 81;
                  v10 = 2;
                }
                v24 = 16LL;
                goto LABEL_27;
              }
              if ( (v7 & 0x830) == 0 )
              {
                v7 |= 0x800u;
              }
LABEL_44:
              v13 = *(char **)v4;
              v30 = v9;
              if ( v9 == -1 )
              {
                v30 = 0x7FFFFFFF;
              }
              v63 = v4 + 4;
              if ( (v7 & 0x810) != 0 )
              {
                v31 = (const wchar_t *)v13;
                if ( !v13 )
                {
                  v13 = (char *)L"(null)";
                  v31 = L"(null)";
                }
                v61 = 1;
                while ( v30 )
                {
                  --v30;
                  if ( !*v31 )
                  {
                    break;
                  }
                  ++v31;
                }
                v34 = ((char *)v31 - v13) >> 1;
              }
              else
              {
                v34 = (__int64)"(null)";
                if ( v13 )
                {
                  v34 = (__int64)v13;
                }
                v13 = (char *)v34;
                while ( v30 )
                {
                  --v30;
                  if ( !*(_BYTE *)v34 )
                  {
                    break;
                  }
                  ++v34;
                }
                LODWORD(v34) = v34 - (_DWORD)v13;
              }
              SizeConverted = v34;
              goto LABEL_110;
            }
            switch ( v12 )
            {
              case 'n':
                v48 = *(_WORD **)v4;
                v63 = v4 + 4;
                if ( !get_printf_count_output() )
                {
                  goto LABEL_197;
                }
                if ( (v7 & 0x20) != 0 )
                {
                  *v48 = v11;
                }
                else
                {
                  *(_DWORD *)v48 = v11;
                }
                v64 = 1;
                goto LABEL_137;
              case 'o':
                v24 = 8LL;
                if ( (v7 & 0x80u) != 0 )
                {
                  v7 |= 0x200u;
                }
                goto LABEL_27;
              case 'p':
                v9 = 16;
                v7 |= 0x8000u;
                goto LABEL_77;
              case 's':
                goto LABEL_44;
            }
            if ( v12 != 117 )
            {
              if ( v12 != 120 )
              {
                goto LABEL_110;
              }
              v33 = 39;
              goto LABEL_78;
            }
LABEL_26:
            v24 = 10LL;
LABEL_27:
            v25 = v4 + 4;
            v63 = v25;
            if ( (v7 & 0x8000) != 0 || (v7 & 0x1000) != 0 )
            {
              v26 = *(_QWORD *)v14;
              if ( (v7 & 0x40) != 0 )
              {
                goto LABEL_89;
              }
LABEL_92:
              v35 = (unsigned int)v26;
              if ( (v7 & 0x9000) != 0 )
              {
                v35 = v26;
              }
              if ( v9 >= 0 )
              {
                v7 &= ~8u;
                if ( v9 > 512 )
                {
                  v9 = 512;
                }
              }
              else
              {
                v9 = 1;
              }
              v36 = v65;
              v56 = v35 != 0 ? v10 : 0;
              v67 = v56;
              for ( i = &v72; ; --i )
              {
                v38 = v9--;
                if ( v38 <= 0 && !v35 )
                {
                  break;
                }
                v39 = v35 % v24 + 48;
                v35 /= v24;
                if ( v39 > 57 )
                {
                  LOBYTE(v39) = v36 + v39;
                }
                *i = v39;
              }
              v10 = v67;
              v40 = (unsigned int)&v71 + 383 - (_DWORD)i;
              v13 = i + 1;
              SizeConverted = v40;
              if ( (v7 & 0x200) != 0 )
              {
                if ( !v40 || (v41 = *v13 == 48, v63 = v25, v56 = v67, !v41) )
                {
                  v13 = i;
                  v63 = v25;
                  v56 = v67;
                  SizeConverted = v40 + 1;
                  *i = 48;
                }
                v8 = v59;
              }
              else
              {
                v8 = v59;
              }
              goto LABEL_110;
            }
            if ( (v7 & 0x20) != 0 )
            {
              if ( (v7 & 0x40) == 0 )
              {
                v26 = *v14;
                goto LABEL_92;
              }
              v26 = (__int16)*v14;
            }
            else
            {
              if ( (v7 & 0x40) == 0 )
              {
                v26 = *(unsigned int *)v14;
                goto LABEL_92;
              }
              v26 = *(int *)v14;
            }
LABEL_89:
            if ( v26 < 0 )
            {
              v26 = -v26;
              v7 |= 0x100u;
            }
            goto LABEL_92;
          }
        }
        else
        {
          switch ( v12 )
          {
            case 'I':
              goto LABEL_150;
            case 'h':
              v7 |= 0x20u;
              break;
            case 'j':
              goto LABEL_150;
            case 'l':
              v49 = *v5;
              if ( *v5 == 108 )
              {
                ++v5;
              }
              v50 = 4096;
              if ( v49 != 108 )
              {
                v50 = 16;
              }
              v7 |= v50;
              break;
            case 't':
              goto LABEL_150;
            case 'w':
              v7 |= 0x800u;
              break;
            case 'z':
LABEL_150:
              v7 |= 0x8000u;
              if ( v12 == 73 )
              {
                if ( *v5 == 54 && v5[1] == 52 )
                {
                  v5 += 2;
                }
                else
                {
                  if ( *v5 != 51 || v5[1] != 50 )
                  {
LABEL_165:
                    LOBYTE(v16) = *v5 - 88;
                    if ( (unsigned __int8)v16 <= 0x20u )
                    {
                      v51 = 0x120821001LL;
                      if ( _bittest64(&v51, (unsigned __int64)v16) )
                      {
                        break;
                      }
                    }
                    v66 = 0;
LABEL_192:
                    v61 = 0;
                    write_char(v12, v6, &v57);
                    v11 = v57;
LABEL_193:
                    v10 = v56;
LABEL_194:
                    v6 = v62;
                    break;
                  }
                  v5 += 2;
                  v7 &= ~0x8000u;
                }
              }
              else if ( v12 != 106 )
              {
                goto LABEL_165;
              }
              break;
          }
        }
LABEL_195:
        v12 = *v5;
        v4 = v63;
      }
      while ( *v5 );
    }
    return (unsigned int)v11;
  }
  else
  {
LABEL_197:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
