/*
 * XREFs of punycode_encode
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     _wcsnicmp
 *     adapt
 *     FindLabelEnd
 *     GetUTF32
 *     RtlStringCopyWorkerW_1
 *     ValidateStd3Range
 */

__int64 __fastcall punycode_encode(wchar_t *String1, int a2, unsigned __int16 *a3, int *a4, char a5, char a6)
{
  int *v6; // r12
  unsigned __int16 *j; // rbx
  wchar_t *v8; // rbp
  wchar_t *v9; // r9
  unsigned __int16 *v10; // r11
  unsigned __int16 *v11; // r14
  unsigned __int64 v12; // r15
  char v13; // si
  wchar_t *LabelEnd; // rax
  wchar_t *v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int16 *v17; // rdi
  const wchar_t *v19; // r12
  unsigned __int64 v20; // rdx
  int v21; // eax
  int v22; // r14d
  wchar_t *v23; // r8
  __int64 i; // r9
  int v25; // ecx
  bool v26; // zf
  __int64 v27; // r15
  char *v28; // r8
  unsigned __int16 *v29; // rdx
  unsigned __int16 *v30; // rcx
  int v31; // edx
  int v32; // r9d
  int v33; // r12d
  int v34; // r11d
  unsigned __int16 *v35; // r10
  int UTF32; // eax
  __int64 v37; // r10
  __int64 v38; // rcx
  unsigned __int16 *v39; // r13
  int v40; // r9d
  int v41; // eax
  int v42; // r9d
  int v43; // ecx
  int v44; // r12d
  int k; // r10d
  int v46; // r8d
  int v47; // r12d
  __int16 v48; // ax
  int v49; // edx
  __int16 v50; // ax
  int v51; // eax
  __int64 v52; // rcx
  int v53; // [rsp+30h] [rbp-88h]
  int v54; // [rsp+34h] [rbp-84h]
  unsigned __int64 v55; // [rsp+38h] [rbp-80h]
  unsigned __int16 *v56; // [rsp+40h] [rbp-78h]
  unsigned __int16 *v57; // [rsp+48h] [rbp-70h]
  wchar_t *v58; // [rsp+50h] [rbp-68h]
  __int64 v60; // [rsp+60h] [rbp-58h]
  int v61; // [rsp+C8h] [rbp+10h]
  __int64 v62; // [rsp+D0h] [rbp+18h] BYREF
  int *v63; // [rsp+D8h] [rbp+20h]

  v63 = a4;
  v6 = a4;
  j = a3;
  v56 = a3;
  v8 = String1;
  v9 = &String1[a2];
  v58 = v9;
  v10 = a3;
  v11 = a3;
  v12 = (unsigned __int64)&a3[*v6];
  v55 = v12;
  if ( a2 <= 0 )
  {
    goto LABEL_7;
  }
  v13 = a5;
  if ( String1 < v9 )
  {
    v57 = a3;
    while ( 1 )
    {
      LabelEnd = FindLabelEnd(v8, (unsigned __int64)v9, v13);
      v17 = LabelEnd;
      if ( LabelEnd == v8 )
      {
        break;
      }
      if ( !v13 && a6 && (*v8 == 45 || (unsigned __int64)LabelEnd > v16 && *(LabelEnd - 1) == 45) )
      {
        goto LABEL_7;
      }
      v19 = L"xl--";
      if ( !v13 )
      {
        v19 = L"xn--";
      }
      v20 = (__int64)(v12 - (_QWORD)j) >> 1;
      if ( !v20 )
      {
        goto LABEL_92;
      }
      if ( v20 > 0x7FFFFFFF )
      {
        *j = 0;
LABEL_92:
        *v63 = 0;
        return 3221225507LL;
      }
      v62 = 0LL;
      v21 = RtlStringCopyWorkerW_1(j, v20, &v62, (__int64)v19, 4LL);
      if ( (int)(v21 + 0x80000000) < 0 || v21 == -2147483643 )
      {
        j += v62;
      }
      if ( v21 < 0 )
      {
        goto LABEL_92;
      }
      v22 = 0;
      v23 = v8;
      for ( i = 2LL; v23 < v17; v23 = (wchar_t *)((char *)v23 + i) )
      {
        v25 = *v23;
        if ( (unsigned __int16)v25 >= 0x80u )
        {
          if ( (unsigned __int16)(v25 + 10240) <= 0x3FFu )
          {
            v23 = (wchar_t *)((char *)v23 + i);
          }
        }
        else
        {
          if ( v13 )
          {
            v26 = (_WORD)v25 == 0;
          }
          else
          {
            if ( a6 && !ValidateStd3Range(v25) || (unsigned __int16)v25 < 0x20u )
            {
              goto LABEL_7;
            }
            v26 = (_WORD)v25 == 127;
          }
          if ( v26 )
          {
            goto LABEL_7;
          }
          if ( (unsigned __int64)j >= v12 )
          {
            goto LABEL_92;
          }
          if ( !v13 && (unsigned __int16)(v25 - 65) <= 0x19u )
          {
            LOWORD(v25) = v25 + 32;
          }
          *j = v25;
          j = (unsigned __int16 *)((char *)j + i);
          ++v22;
        }
      }
      v54 = v22;
      v27 = v17 - v8;
      v60 = v27;
      if ( v22 == v27 )
      {
        v28 = (char *)v57;
        v29 = j - 4;
        v30 = v57;
        for ( j = v29; v30 < v29; v30 = (unsigned __int16 *)((char *)v30 + i) )
        {
          *v30 = v30[4];
        }
      }
      else
      {
        if ( (__int64)(((char *)v58 - (char *)v8) & 0xFFFFFFFFFFFFFFFEuLL) >= 8 && !wcsnicmp(v8, v19, 4uLL) )
        {
          goto LABEL_7;
        }
        v31 = 0;
        v61 = 0;
        if ( v22 > 0 )
        {
          if ( (unsigned __int64)j >= v55 )
          {
            goto LABEL_92;
          }
          *j++ = 45;
        }
        v32 = 0;
        LODWORD(v62) = 72;
        v33 = 128;
        if ( v22 < v27 )
        {
          while ( 1 )
          {
            v34 = 0x7FFFFFF;
            v35 = v8;
            if ( v8 < v17 )
            {
              do
              {
                UTF32 = GetUTF32(v35);
                if ( UTF32 >= v33 && UTF32 < v34 )
                {
                  v34 = UTF32;
                }
                v38 = 4LL;
                if ( UTF32 < 0x10000 )
                {
                  v38 = 2LL;
                }
                v35 = (unsigned __int16 *)(v38 + v37);
              }
              while ( v35 < v17 );
              v27 = v60;
              v31 = v61;
            }
            v39 = v8;
            v40 = (v34 - v33) * (v22 - v31 + 1) + v32;
            if ( v8 < v17 )
            {
              break;
            }
LABEL_79:
            v32 = v40 + 1;
            v33 = v34 + 1;
            if ( v22 >= v27 )
            {
              goto LABEL_80;
            }
          }
          while ( 1 )
          {
            v41 = GetUTF32(v39);
            v43 = v42 + 1;
            v53 = v41;
            if ( v41 >= v34 )
            {
              v43 = v42;
            }
            v40 = v43;
            if ( v41 == v34 )
            {
              break;
            }
            v31 = v61;
LABEL_76:
            v52 = 4LL;
            if ( v41 < 0x10000 )
            {
              v52 = 2LL;
            }
            v39 = (unsigned __int16 *)((char *)v39 + v52);
            if ( v39 >= v17 )
            {
              goto LABEL_79;
            }
          }
          v44 = v43;
          for ( k = 36; ; k += 36 )
          {
            if ( k > (int)v62 )
            {
              v46 = k < (int)v62 + 26 ? k - v62 : 26;
            }
            else
            {
              v46 = 1;
            }
            if ( (unsigned __int64)j >= v55 )
            {
              break;
            }
            if ( v44 < v46 )
            {
              v50 = 22;
              if ( v44 <= 25 )
              {
                v50 = 97;
              }
              *j++ = v44 + v50;
              v51 = adapt(v43, v22 - v61 + 1, v22 == v54);
              v31 = v61;
              v40 = 0;
              ++v22;
              LODWORD(v62) = v51;
              v41 = v53;
              if ( v34 >= 0x10000 )
              {
                ++v22;
                v31 = ++v61;
              }
              goto LABEL_76;
            }
            v47 = v44 - v46;
            v48 = 22;
            v49 = v46 + v47 % (36 - v46);
            if ( v49 <= 25 )
            {
              v48 = 97;
            }
            *j++ = v49 + v48;
            v44 = v47 / (36 - v46);
          }
          goto LABEL_92;
        }
LABEL_80:
        v28 = (char *)v57;
      }
      if ( !v13 && (__int64)(((char *)j - v28) & 0xFFFFFFFFFFFFFFFEuLL) > 126 )
      {
        goto LABEL_7;
      }
      v9 = v58;
      v12 = v55;
      if ( v17 == v58 )
      {
        goto LABEL_88;
      }
      if ( (unsigned __int64)j >= v55 )
      {
        goto LABEL_92;
      }
      *j++ = *v17;
      if ( v13 && *v17 == 64 )
      {
        v13 = 0;
        v56 = j;
        v10 = j;
      }
      else
      {
LABEL_88:
        v10 = v56;
      }
      v57 = j;
      v8 = v17 + 1;
      if ( v17 >= v58 )
      {
        v6 = v63;
        v11 = a3;
        goto LABEL_95;
      }
    }
    if ( !v13 && LabelEnd == v15 )
    {
      v6 = v63;
      v11 = a3;
      goto LABEL_96;
    }
    goto LABEL_7;
  }
LABEL_95:
  if ( !v13 )
  {
LABEL_96:
    if ( j - v10 > 255LL - (*(j - 1) != 46) )
    {
LABEL_7:
      *v63 = 0;
      return 3221227286LL;
    }
  }
  if ( *(j - 1) == 64 )
  {
    goto LABEL_7;
  }
  *v6 = j - v11;
  return 0LL;
}
