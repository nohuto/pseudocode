/*
 * XREFs of punycode_decode
 * Callers:
 *     RtlpIdnToUnicodeWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     FindLabelEnd
 *     InsertChar
 *     ValidateStd3Range
 */

__int64 __fastcall punycode_decode(
        wchar_t *String1,
        int a2,
        unsigned __int16 *a3,
        int *a4,
        char a5,
        char a6,
        _BYTE *a7,
        _QWORD *a8)
{
  _BYTE *v8; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // r8
  wchar_t *v11; // rdi
  unsigned __int16 *v12; // r13
  wchar_t *v13; // r14
  unsigned __int16 *v14; // r15
  wchar_t *v15; // rbp
  char v16; // r12
  wchar_t *LabelEnd; // rax
  unsigned __int16 *v18; // r9
  unsigned __int16 v19; // r10
  unsigned __int64 v20; // r11
  wchar_t *v21; // rsi
  signed __int64 v22; // rdi
  const wchar_t *v23; // rdx
  wchar_t *j; // r8
  unsigned __int16 v25; // ax
  wchar_t *v27; // r8
  wchar_t *v28; // r9
  unsigned __int16 v29; // r11
  __int64 v30; // r10
  unsigned __int16 v31; // cx
  int v32; // eax
  int v33; // edi
  int v34; // r13d
  int v35; // r11d
  wchar_t *v36; // r15
  int v37; // r9d
  int v38; // r10d
  int i; // r8d
  int v40; // ecx
  int v41; // eax
  __int64 v42; // r11
  __int64 v43; // r11
  __int64 v44; // rax
  __int64 v45; // rdi
  unsigned __int16 *v46; // r11
  int v47; // ecx
  unsigned __int16 v48; // ax
  int v49; // r10d
  __int64 v50; // r11
  int v51; // [rsp+20h] [rbp-78h]
  unsigned __int16 *v52; // [rsp+28h] [rbp-70h]
  unsigned __int64 v53; // [rsp+30h] [rbp-68h]
  wchar_t *v54; // [rsp+38h] [rbp-60h]
  unsigned __int16 *v55; // [rsp+40h] [rbp-58h]
  int v56; // [rsp+A8h] [rbp+10h]
  unsigned __int16 *v57; // [rsp+B0h] [rbp+18h] BYREF
  _DWORD *v58; // [rsp+B8h] [rbp+20h]

  v58 = a4;
  v57 = a3;
  v8 = a7;
  v9 = a3;
  v10 = *a4;
  *a4 = 0;
  *v8 = 1;
  if ( a2 <= 0 )
  {
    return 3221227286LL;
  }
  v11 = String1 - 1;
  v12 = &v9[v10];
  v13 = String1;
  v54 = String1 - 1;
  v14 = v9;
  v52 = v9;
  v55 = v9;
  v15 = &String1[a2];
  v53 = (unsigned __int64)v12;
  *a8 = v9 - 1;
  if ( String1 >= v15 )
  {
    return 3221227286LL;
  }
  v16 = a5;
  while ( 1 )
  {
    LabelEnd = FindLabelEnd(v13, (unsigned __int64)v15, v16);
    v21 = LabelEnd;
    if ( LabelEnd == v13 )
    {
      break;
    }
    if ( v16 )
    {
      v22 = (char *)LabelEnd - (char *)v13;
    }
    else
    {
      if ( a6 && (*v13 == 45 || (unsigned __int64)LabelEnd > v20 && *(LabelEnd - 1) == 45) )
      {
        return 3221227286LL;
      }
      v22 = (char *)LabelEnd - (char *)v13;
      if ( (__int64)(((char *)LabelEnd - (char *)v13) & 0xFFFFFFFFFFFFFFFEuLL) > 126 )
      {
        return 3221227286LL;
      }
    }
    if ( (__int64)(((char *)v15 - (char *)v13) & 0xFFFFFFFFFFFFFFFEuLL) >= 8 )
    {
      v23 = L"xl--";
      if ( !v16 )
      {
        v23 = L"xn--";
      }
      if ( !wcsnicmp(v13, v23, 4uLL) )
      {
        v13 += 4;
        *a7 = 0;
        v27 = v21 - 1;
        if ( v21 - 1 < v13 )
        {
LABEL_47:
          v27 = 0LL;
        }
        else
        {
          while ( *v27 != 45 )
          {
            if ( --v27 < v13 )
            {
              goto LABEL_47;
            }
          }
        }
        if ( v27 == v21 - 1 )
        {
          return 3221227286LL;
        }
        if ( v27 && v27 > v13 )
        {
          v28 = v13;
          v29 = 128;
          v30 = v27 - v13;
          while ( v9 < v12 )
          {
            if ( v16 )
            {
              v31 = *v28;
              if ( !*v28 )
              {
                return 3221227286LL;
              }
            }
            else
            {
              if ( a6 && !ValidateStd3Range(*v28) || *v28 < 0x20u || *v28 == 127 )
              {
                return 3221227286LL;
              }
              v31 = *v28;
            }
            if ( v31 >= v29 )
            {
              return 3221227286LL;
            }
            if ( !v16 && (unsigned __int16)(v31 - 65) <= 0x19u )
            {
              v31 += 32;
            }
            *v9 = v31;
            ++v28;
            v57 = ++v9;
            if ( v28 == v27 )
            {
              goto LABEL_67;
            }
          }
          return 3221227286LL;
        }
        LODWORD(v30) = 0;
LABEL_67:
        v56 = 0;
        v32 = v30 + 1;
        v33 = 0;
        if ( (int)v30 <= 0 )
        {
          v32 = 0;
        }
        v34 = 128;
        v35 = 72;
        v36 = &v13[v32];
        if ( v36 < v21 )
        {
LABEL_70:
          v37 = 1;
          v38 = v33;
          for ( i = 36; v36 < v21; i += 36 )
          {
            if ( (unsigned __int16)(*v36 - 48) > 9u )
            {
              if ( (unsigned __int16)(*v36 - 97) > 0x19u )
              {
                if ( (unsigned __int16)(*v36 - 65) > 0x19u )
                {
                  return 3221227286LL;
                }
                v40 = *v36 - 65;
              }
              else
              {
                v40 = *v36 - 97;
              }
            }
            else
            {
              v40 = *v36 - 22;
            }
            ++v36;
            if ( v40 < 0 || v40 > (0x7FFFFFF - v33) / v37 )
            {
              break;
            }
            v33 += v37 * v40;
            if ( i > v35 )
            {
              if ( i < v35 + 26 )
              {
                v41 = i - v35;
              }
              else
              {
                v41 = 26;
              }
            }
            else
            {
              v41 = 1;
            }
            if ( v40 < v41 )
            {
              v51 = adapt(v33 - v38, (unsigned int)(v9 - v52) - v56 + 1, v38 == 0);
              v43 = v42 - v56 + 1;
              v44 = v33 / v43;
              if ( v44 > 0x7FFFFFF - v34 )
              {
                return 3221227286LL;
              }
              v34 += v44;
              v45 = v33 % v43;
              if ( (unsigned int)(v34 - 128) > 0x10FF7F || (unsigned int)(v34 - 55296) <= 0x7FF )
              {
                return 3221227286LL;
              }
              if ( v56 <= 0 )
              {
                v46 = &v52[(int)v45];
              }
              else
              {
                v46 = v52;
                v47 = v45;
                if ( (int)v45 > 0 )
                {
                  while ( v46 < v9 )
                  {
                    if ( (unsigned __int16)(*v46 + 10240) <= 0x7FFu )
                    {
                      ++v46;
                    }
                    --v47;
                    ++v46;
                    if ( v47 <= 0 )
                    {
                      goto LABEL_99;
                    }
                  }
                  return 3221227286LL;
                }
              }
LABEL_99:
              if ( v34 >= 0x10000 )
              {
                if ( (unsigned __int64)v9 >= v53 - 2 || v46 > v9 )
                {
                  return 3221227286LL;
                }
                InsertChar((v34 - 0x10000) / 1024 - 10240, v46, &v57);
                ++v56;
                v48 = v49 % 1024 - 9216;
                v46 = (unsigned __int16 *)(v50 + 2);
              }
              else
              {
                if ( (unsigned __int64)v9 >= v53 || v46 > v9 )
                {
                  return 3221227286LL;
                }
                v48 = v34;
              }
              InsertChar(v48, v46, &v57);
              v9 = v57;
              v33 = v45 + 1;
              if ( v36 >= v21 )
              {
                goto LABEL_108;
              }
              v35 = v51;
              goto LABEL_70;
            }
            if ( v37 > 0x7FFFFFF / (36 - v41) )
            {
              return 3221227286LL;
            }
            v37 *= 36 - v41;
          }
          return 3221227286LL;
        }
LABEL_108:
        v12 = (unsigned __int16 *)v53;
        v14 = v52;
        goto LABEL_22;
      }
      v19 = 128;
    }
    if ( (__int64)(((char *)v12 - (char *)v9) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)(v22 & 0xFFFFFFFFFFFFFFFEuLL) )
    {
      return 3221227286LL;
    }
    for ( j = v13; j < v21; v57 = v9 )
    {
      if ( v16 )
      {
        v25 = *j;
        if ( !*j )
        {
          return 3221227286LL;
        }
      }
      else
      {
        if ( a6 && !ValidateStd3Range(*j) || *j < 0x20u || *j == 127 )
        {
          return 3221227286LL;
        }
        v25 = *j;
      }
      if ( v25 >= v19 )
      {
        return 3221227286LL;
      }
      *v9 = v25;
      ++j;
      ++v9;
    }
LABEL_22:
    if ( !v16 && ((__int64)(((char *)v21 - (char *)v13) & 0xFFFFFFFFFFFFFFFEuLL) > 126 || v9 == v14) )
    {
      return 3221227286LL;
    }
    if ( v21 != v15 )
    {
      if ( v9 >= v12 )
      {
        return 3221227286LL;
      }
      *v9++ = *v21;
      v57 = v9;
    }
    if ( v16 )
    {
      v16 = 0;
      v54 = v21;
      v11 = v21;
      *a8 = (char *)v9 - (v15 != v21 ? 2 : 0);
      if ( v21 == v15 - 1 )
      {
        return 3221227286LL;
      }
    }
    else
    {
      v11 = v54;
    }
    v13 = v21 + 1;
    v52 = v9;
    v14 = v9;
    v18 = v9;
    if ( v21 >= v15 )
    {
      goto LABEL_29;
    }
  }
  if ( v16 || LabelEnd != v15 )
  {
    return 3221227286LL;
  }
LABEL_29:
  if ( v18 != v55 && v15 - v11 <= 256LL - (*(v15 - 1) != 46) )
  {
    *v58 = v9 - v55;
    return 0LL;
  }
  return 3221227286LL;
}
