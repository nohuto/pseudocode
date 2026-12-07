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
 *     memset
 *     wctomb_s
 *     write_char_0
 *     write_multi_char_0
 *     write_string_0
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall output_l(FILE *a1, char *a2, __int64 a3, wchar_t *a4)
{
  int v5; // edi
  int v6; // esi
  int v7; // r13d
  char *v8; // rbx
  wchar_t *v10; // r14
  char v11; // r9
  int v12; // r15d
  int v13; // r10d
  wchar_t *v14; // r8
  int v15; // ecx
  __int64 *v16; // rax
  unsigned __int64 v17; // r11
  wchar_t *v18; // r14
  __int64 v19; // rax
  unsigned __int16 *v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  int v23; // ecx
  const wchar_t *v24; // rax
  int v25; // eax
  __int64 v26; // rax
  unsigned __int64 v27; // r9
  char v28; // si
  int v29; // r10d
  char *i; // rcx
  int v31; // eax
  int v32; // r8d
  int v33; // eax
  bool v34; // zf
  int v35; // r15d
  int v36; // r14d
  FILE *v37; // r15
  int v38; // esi
  wchar_t *v39; // r15
  wchar_t v40; // r9
  _WORD *v41; // rsi
  char v42; // cl
  int v43; // eax
  __int64 v44; // rcx
  int v46; // esi
  int v47; // ecx
  int v48; // eax
  int v49; // [rsp+30h] [rbp-D0h] BYREF
  char v50[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v51; // [rsp+38h] [rbp-C8h]
  int v52; // [rsp+3Ch] [rbp-C4h]
  int SizeConverted; // [rsp+40h] [rbp-C0h] BYREF
  int v54; // [rsp+44h] [rbp-BCh]
  int v55; // [rsp+48h] [rbp-B8h]
  wchar_t *v56; // [rsp+50h] [rbp-B0h]
  int v57; // [rsp+58h] [rbp-A8h]
  int v58; // [rsp+5Ch] [rbp-A4h]
  FILE *v59; // [rsp+60h] [rbp-A0h]
  int v60; // [rsp+68h] [rbp-98h] BYREF
  char MbCh[512]; // [rsp+70h] [rbp-90h] BYREF
  char v62[8]; // [rsp+270h] [rbp+170h] BYREF

  v59 = a1;
  v56 = a4;
  v58 = 0;
  v5 = 0;
  v6 = 0;
  v52 = 0;
  v7 = 0;
  v51 = 0;
  v57 = 0;
  v8 = 0LL;
  v10 = a4;
  memset(MbCh, 0, sizeof(MbCh));
  v54 = 0;
  if ( a1 && a2 )
  {
    v11 = *a2;
    v12 = 0;
    v49 = 0;
    v13 = 0;
    SizeConverted = 0;
    if ( v11 )
    {
      do
      {
        ++a2;
        v14 = v10;
        if ( v12 < 0 )
        {
          return (unsigned int)v12;
        }
        if ( (unsigned __int8)(v11 - 32) > 0x5Au )
        {
          v15 = 0;
        }
        else
        {
          v15 = *((_BYTE *)&_lookuptable[-4] + v11) & 0xF;
        }
        v16 = _lookuptable;
        v13 = *((char *)&_lookuptable[v15] + v13) >> 4;
        v55 = v13;
        switch ( v13 )
        {
          case 0:
            goto LABEL_165;
          case 1:
            v57 = 0;
            v6 = 0;
            v52 = 0;
            v5 = 0;
            v51 = 0;
            v7 = -1;
            v54 = 0;
            break;
          case 2:
            switch ( v11 )
            {
              case ' ':
                v5 |= 2u;
                break;
              case '#':
                v5 |= 0x80u;
                break;
              case '+':
                v5 |= 1u;
                break;
              case '-':
                v5 |= 4u;
                break;
              case '0':
                v5 |= 8u;
                break;
            }
            break;
          case 3:
            if ( v11 == 42 )
            {
              v46 = *(_DWORD *)v10;
              v56 = v10 + 4;
              v47 = v46;
              if ( v46 < 0 )
              {
                v5 |= 4u;
              }
              v48 = v46;
              v6 = -v46;
              if ( v48 >= 0 )
              {
                v6 = v47;
              }
            }
            else
            {
              v6 = v11 + 2 * (5 * v6 - 24);
            }
            v52 = v6;
            break;
          case 4:
            v7 = 0;
            break;
          case 5:
            if ( v11 == 42 )
            {
              v7 = *(_DWORD *)v10;
              v56 = v10 + 4;
              if ( v7 < 0 )
              {
                v7 = -1;
              }
            }
            else
            {
              v7 = v11 + 2 * (5 * v7 - 24);
            }
            break;
          case 6:
            switch ( v11 )
            {
              case 'I':
                goto LABEL_147;
              case 'h':
                v5 |= 0x20u;
                goto LABEL_168;
              case 'j':
                goto LABEL_147;
              case 'l':
                v42 = *a2;
                if ( *a2 == 108 )
                {
                  ++a2;
                }
                v43 = 4096;
                if ( v42 != 108 )
                {
                  v43 = 16;
                }
                v5 |= v43;
                goto LABEL_168;
              case 't':
                goto LABEL_147;
              case 'w':
                v5 |= 0x800u;
                goto LABEL_168;
              case 'z':
LABEL_147:
                v5 |= 0x8000u;
                if ( v11 == 73 )
                {
                  if ( *a2 == 54 && a2[1] == 52 )
                  {
                    a2 += 2;
                  }
                  else
                  {
                    if ( *a2 != 51 || a2[1] != 50 )
                    {
LABEL_162:
                      LOBYTE(v16) = *a2 - 88;
                      if ( (unsigned __int8)v16 <= 0x20u )
                      {
                        v44 = 0x120821001LL;
                        if ( _bittest64(&v44, (unsigned __int64)v16) )
                        {
                          goto LABEL_168;
                        }
                      }
                      v55 = 0;
LABEL_165:
                      v54 = 0;
                      write_char_0(v11, v59, &v49);
LABEL_166:
                      v12 = v49;
LABEL_167:
                      v13 = v55;
                      goto LABEL_168;
                    }
                    a2 += 2;
                    v5 &= ~0x8000u;
                  }
                }
                else if ( v11 != 106 )
                {
                  goto LABEL_162;
                }
                break;
            }
            break;
          case 7:
            if ( v11 <= 105 )
            {
              if ( v11 == 105 )
              {
                goto LABEL_24;
              }
              if ( v11 == 67 )
              {
                if ( (v5 & 0x830) == 0 )
                {
                  v5 |= 0x800u;
                }
                goto LABEL_51;
              }
              if ( v11 != 83 )
              {
                if ( v11 != 88 )
                {
                  if ( v11 == 90 )
                  {
                    v20 = *(unsigned __int16 **)v10;
                    v56 = v10 + 4;
                    if ( v20 && (v8 = (char *)*((_QWORD *)v20 + 1)) != 0LL )
                    {
                      v21 = *v20;
                      if ( v20[1] < (unsigned __int16)v21 )
                      {
                        goto LABEL_194;
                      }
                      LODWORD(v22) = *v20;
                      if ( (v5 & 0x800) != 0 )
                      {
                        if ( (v21 & 1) != 0 || ((unsigned __int8)v8 & 1) != 0 )
                        {
                          goto LABEL_194;
                        }
                        v54 = 1;
                        LODWORD(v22) = v21 >> 1;
                      }
                      else
                      {
                        v54 = 0;
                      }
                    }
                    else
                    {
                      v22 = -1LL;
                      v8 = "(null)";
                      do
                      {
                        ++v22;
                      }
                      while ( aNull_2[v22] );
                    }
                    SizeConverted = v22;
                    goto LABEL_108;
                  }
                  if ( v11 != 99 )
                  {
                    if ( v11 == 100 )
                    {
LABEL_24:
                      v5 |= 0x40u;
                      goto LABEL_25;
                    }
LABEL_108:
                    if ( v57 )
                    {
                      goto LABEL_167;
                    }
                    if ( (v5 & 0x40) != 0 )
                    {
                      if ( (v5 & 0x100) != 0 )
                      {
                        v50[0] = 45;
                        goto LABEL_116;
                      }
                      if ( (v5 & 1) != 0 )
                      {
                        v50[0] = 43;
                        goto LABEL_116;
                      }
                      if ( (v5 & 2) != 0 )
                      {
                        v50[0] = 32;
LABEL_116:
                        v51 = 1;
                      }
                    }
                    v35 = v51;
                    v36 = v6 - SizeConverted - v51;
                    if ( (v5 & 0xC) == 0 )
                    {
                      write_multi_char_0(32, v36, v59, &v49);
                    }
                    write_string_0(v50, v35, v59, &v49);
                    v37 = v59;
                    if ( (v5 & 0xC) == 8 )
                    {
                      write_multi_char_0(48, v36, v59, &v49);
                    }
                    v38 = SizeConverted;
                    if ( v54 && SizeConverted > 0 )
                    {
                      v60 = 0;
                      v39 = (wchar_t *)v8;
                      while ( 1 )
                      {
                        v40 = *v39++;
                        --v38;
                        if ( wctomb_s(&v60, v62, 6uLL, v40) || !v60 )
                        {
                          break;
                        }
                        write_string_0(v62, v60, v59, &v49);
                        if ( !v38 )
                        {
                          goto LABEL_130;
                        }
                      }
                      v12 = -1;
                      v49 = -1;
                    }
                    else
                    {
                      write_string_0(v8, SizeConverted, v37, &v49);
LABEL_130:
                      v12 = v49;
                    }
                    if ( v12 >= 0 && (v5 & 4) != 0 )
                    {
                      write_multi_char_0(32, v36, v59, &v49);
                      v6 = v52;
                      goto LABEL_166;
                    }
LABEL_139:
                    v6 = v52;
                    goto LABEL_167;
                  }
LABEL_51:
                  v56 = v10 + 4;
                  if ( (v5 & 0x810) != 0 )
                  {
                    if ( wctomb_s(&SizeConverted, MbCh, 0x200uLL, *v10) )
                    {
                      v57 = 1;
                    }
                  }
                  else
                  {
                    MbCh[0] = *(_BYTE *)v10;
                    SizeConverted = 1;
                  }
                  v8 = MbCh;
                  goto LABEL_108;
                }
LABEL_76:
                v25 = 7;
LABEL_77:
                v58 = v25;
                if ( (v5 & 0x80u) != 0 )
                {
                  v50[0] = 48;
                  v50[1] = v25 + 81;
                  v51 = 2;
                }
                v17 = 16LL;
                goto LABEL_26;
              }
              if ( (v5 & 0x830) == 0 )
              {
                v5 |= 0x800u;
              }
LABEL_43:
              v8 = *(char **)v10;
              v23 = v7;
              if ( v7 == -1 )
              {
                v23 = 0x7FFFFFFF;
              }
              v56 = v10 + 4;
              if ( (v5 & 0x810) != 0 )
              {
                v24 = (const wchar_t *)v8;
                if ( !v8 )
                {
                  v8 = (char *)L"(null)";
                  v24 = L"(null)";
                }
                v54 = 1;
                while ( v23 )
                {
                  --v23;
                  if ( !*v24 )
                  {
                    break;
                  }
                  ++v24;
                }
                v26 = ((char *)v24 - v8) >> 1;
              }
              else
              {
                v26 = (__int64)"(null)";
                if ( v8 )
                {
                  v26 = (__int64)v8;
                }
                v8 = (char *)v26;
                while ( v23 )
                {
                  --v23;
                  if ( !*(_BYTE *)v26 )
                  {
                    break;
                  }
                  ++v26;
                }
                LODWORD(v26) = v26 - (_DWORD)v8;
              }
              SizeConverted = v26;
              goto LABEL_108;
            }
            switch ( v11 )
            {
              case 'n':
                v41 = *(_WORD **)v10;
                v56 = v10 + 4;
                if ( !get_printf_count_output() )
                {
                  goto LABEL_194;
                }
                if ( (v5 & 0x20) != 0 )
                {
                  *v41 = v12;
                }
                else
                {
                  *(_DWORD *)v41 = v12;
                }
                v57 = 1;
                goto LABEL_139;
              case 'o':
                v17 = 8LL;
                if ( (v5 & 0x80u) != 0 )
                {
                  v5 |= 0x200u;
                }
                goto LABEL_26;
              case 'p':
                v7 = 16;
                v5 |= 0x8000u;
                goto LABEL_76;
              case 's':
                goto LABEL_43;
            }
            if ( v11 != 117 )
            {
              if ( v11 != 120 )
              {
                goto LABEL_108;
              }
              v25 = 39;
              goto LABEL_77;
            }
LABEL_25:
            v17 = 10LL;
LABEL_26:
            v18 = v10 + 4;
            v56 = v18;
            if ( (v5 & 0x8000) != 0 || (v5 & 0x1000) != 0 )
            {
              v19 = *(_QWORD *)v14;
              if ( (v5 & 0x40) != 0 )
              {
                goto LABEL_88;
              }
LABEL_91:
              v27 = (unsigned int)v19;
              if ( (v5 & 0x9000) != 0 )
              {
                v27 = v19;
              }
              if ( v7 >= 0 )
              {
                v5 &= ~8u;
                if ( v7 > 512 )
                {
                  v7 = 512;
                }
              }
              else
              {
                v7 = 1;
              }
              v28 = v58;
              v51 &= -(v27 != 0);
              v29 = v51;
              for ( i = &MbCh[511]; ; --i )
              {
                v31 = v7--;
                if ( v31 <= 0 && !v27 )
                {
                  break;
                }
                v32 = v27 % v17 + 48;
                v27 /= v17;
                if ( v32 > 57 )
                {
                  LOBYTE(v32) = v28 + v32;
                }
                *i = v32;
              }
              v33 = (unsigned int)&MbCh[144] + 367 - (_DWORD)i;
              v8 = i + 1;
              SizeConverted = v33;
              if ( (v5 & 0x200) != 0 )
              {
                if ( !v33 || (v34 = *v8 == 48, v56 = v18, v51 = v29, !v34) )
                {
                  v8 = i;
                  v56 = v18;
                  v51 = v29;
                  SizeConverted = v33 + 1;
                  *i = 48;
                }
              }
              v6 = v52;
              goto LABEL_108;
            }
            if ( (v5 & 0x20) != 0 )
            {
              if ( (v5 & 0x40) == 0 )
              {
                v19 = *v14;
                goto LABEL_91;
              }
              v19 = (__int16)*v14;
            }
            else
            {
              if ( (v5 & 0x40) == 0 )
              {
                v19 = *(unsigned int *)v14;
                goto LABEL_91;
              }
              v19 = *(int *)v14;
            }
LABEL_88:
            if ( v19 < 0 )
            {
              v19 = -v19;
              v5 |= 0x100u;
            }
            goto LABEL_91;
        }
LABEL_168:
        v11 = *a2;
        v10 = v56;
      }
      while ( *a2 );
    }
    return (unsigned int)v12;
  }
  else
  {
LABEL_194:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
