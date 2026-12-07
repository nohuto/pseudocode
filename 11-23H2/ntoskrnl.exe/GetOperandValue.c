/*
 * XREFs of GetOperandValue
 * Callers:
 *     GetOperandValue
 *     LocalGetConditionForString
 * Callees:
 *     _wcsnicmp
 *     ExFreePoolWithTag
 *     FreeOperandValue
 *     GetAttributeName
 *     GetBinaryOperandLen
 *     GetDigitFromChar
 *     GetNextNoneWhiteSpace
 *     GetOperandValue
 *     GetStringOperandValue
 *     IsValueSizeFixed
 *     LocalGetSidForString
 *     memmove
 *     RtlLengthSid
 *     SddlpAlloc
 *     SddlpReAlloc
 *     wcstoxq
 */

__int64 __fastcall GetOperandValue(
        wchar_t *a1,
        char a2,
        char a3,
        __int64 *a4,
        unsigned int *a5,
        char a6,
        unsigned int a7,
        int a8,
        char a9)
{
  unsigned int *v9; // r15
  unsigned int AttributeName; // esi
  char v14; // r13
  PVOID v15; // rax
  PSID v16; // rbx
  __int64 v18; // rax
  wchar_t *v19; // rcx
  __int64 v20; // r9
  char v21; // r12
  unsigned int v22; // edx
  void *v23; // r8
  unsigned int v24; // r10d
  unsigned int v25; // eax
  unsigned int v26; // r14d
  void *v27; // rax
  __int64 v28; // rsi
  __int64 v29; // r8
  wchar_t v30; // dx
  char v31; // r14
  __int64 v32; // r14
  bool v33; // zf
  __int64 v34; // rdi
  PSID v35; // rcx
  unsigned int v36; // r13d
  __int64 v37; // rax
  __int64 v38; // r14
  PVOID v39; // rax
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r12
  unsigned __int64 v45; // rax
  unsigned __int16 *v46; // rdx
  unsigned __int64 v47; // r13
  wchar_t v48; // ax
  unsigned __int64 v49; // rax
  __int16 v50; // r15
  unsigned __int16 *v51; // rbx
  __int64 v52; // rax
  _QWORD *v53; // rax
  __int64 v54; // rcx
  PVOID v55; // [rsp+58h] [rbp-28h] BYREF
  PSID Sid; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v57; // [rsp+68h] [rbp-18h] BYREF
  wchar_t *v58; // [rsp+70h] [rbp-10h] BYREF
  char v60; // [rsp+D8h] [rbp+58h] BYREF

  v9 = a5;
  a7 = 0;
  a6 = 0;
  v60 = 0;
  v57 = 0LL;
  AttributeName = 0;
  Sid = 0LL;
  v14 = 0;
  a9 = 0;
  v55 = 0LL;
  v58 = 0LL;
  a8 = 0;
  *a5 = 0;
  v15 = SddlpAlloc(0x10uLL);
  *a4 = (__int64)v15;
  if ( !v15 )
  {
    goto LABEL_2;
  }
  if ( a2 || !wcsnicmp(a1, L"@", 1uLL) )
  {
    AttributeName = GetAttributeName(a1, a4, v9);
LABEL_80:
    if ( AttributeName )
    {
      goto LABEL_81;
    }
    goto LABEL_7;
  }
  if ( *a1 == 34 )
  {
    AttributeName = GetStringOperandValue((__int64)a1, a4, v9);
    if ( !AttributeName )
    {
      goto LABEL_7;
    }
    goto LABEL_80;
  }
  if ( *a1 == 123 )
  {
    v18 = *a4;
    a7 = 1;
    *(_BYTE *)(v18 + 1) = 80;
    if ( a1[1] )
    {
      while ( 1 )
      {
        AttributeName = GetNextNoneWhiteSpace((__int64)a1, &a7);
        if ( AttributeName )
        {
          goto LABEL_81;
        }
        v19 = &a1[a7];
        if ( *v19 == 123 )
        {
          goto LABEL_37;
        }
        AttributeName = GetOperandValue((_DWORD)v19, 0, 0, (unsigned int)&v55, (__int64)v9, 0, 0, 0, 0);
        if ( AttributeName )
        {
          goto LABEL_81;
        }
        if ( a3 )
        {
          if ( v14 && v14 != *((_BYTE *)v55 + 1) )
          {
            goto LABEL_37;
          }
          v14 = *((_BYTE *)v55 + 1);
        }
        v21 = IsValueSizeFixed(*((_BYTE *)v55 + 1));
        v22 = v21 != 0 ? 1 : 5;
        v23 = *(void **)(*a4 + 8);
        if ( v23 )
        {
          v24 = *(_DWORD *)(*a4 + 4);
          v25 = v24 + *(_DWORD *)(v20 + 4);
          if ( v25 < v24 || (v26 = v22 + v25, v22 + v25 < v25) )
          {
LABEL_38:
            AttributeName = 534;
            goto LABEL_81;
          }
          v27 = SddlpReAlloc(v24, v26, v23);
          v28 = *a4;
          *(_QWORD *)(*a4 + 8) = v27;
          if ( !v27 )
          {
            goto LABEL_2;
          }
        }
        else
        {
          v26 = v22 + *(_DWORD *)(v20 + 4);
          if ( v26 < v22 )
          {
            goto LABEL_38;
          }
          v28 = *a4;
          *(_QWORD *)(v28 + 8) = SddlpAlloc(v26);
        }
        v29 = *(_QWORD *)(v28 + 8);
        if ( !v29 )
        {
          goto LABEL_2;
        }
        *(_BYTE *)(*(unsigned int *)(v28 + 4) + v29) = *((_BYTE *)v55 + 1);
        if ( !v21 )
        {
          *(_DWORD *)(*(unsigned int *)(v28 + 4) + *(_QWORD *)(v28 + 8) + 1LL) = *((_DWORD *)v55 + 1);
        }
        memmove(
          (void *)(*(_QWORD *)(v28 + 8) + *(unsigned int *)(v28 + 4)
                                        + (-(__int64)(v21 != 0) & 0xFFFFFFFFFFFFFFFCuLL)
                                        + 5),
          *((const void **)v55 + 1),
          *((unsigned int *)v55 + 1));
        *(_DWORD *)(v28 + 4) = v26;
        FreeOperandValue(v55);
        v55 = 0LL;
        a7 += *v9;
        AttributeName = GetNextNoneWhiteSpace((__int64)a1, &a7);
        if ( AttributeName )
        {
          goto LABEL_81;
        }
        v30 = a1[a7];
        if ( v30 != 44 )
        {
          v16 = 0LL;
          if ( v30 != 125 )
          {
            goto LABEL_41;
          }
          *v9 = a7 + 1;
          goto LABEL_8;
        }
        if ( !a1[++a7] )
        {
          goto LABEL_7;
        }
      }
    }
    goto LABEL_7;
  }
  v31 = 3;
  if ( !wcsnicmp(a1, L"SID", 3uLL) )
  {
    a7 = 3;
    AttributeName = GetNextNoneWhiteSpace((__int64)a1, &a7);
    if ( AttributeName )
    {
      goto LABEL_81;
    }
    if ( a1[a7] == 40 )
    {
      v32 = a7 + 1;
      AttributeName = LocalGetSidForString(&a1[v32], &Sid, &v58, &a9);
      if ( AttributeName || (a7 = v32 + &v58[-v32] - a1, (AttributeName = GetNextNoneWhiteSpace((__int64)a1, &a7)) != 0) )
      {
        v16 = Sid;
      }
      else
      {
        v33 = a1[a7] == 41;
        v16 = Sid;
        if ( v33 )
        {
          v34 = *a4;
          v35 = Sid;
          *v9 = a7 + 1;
          *(_BYTE *)(v34 + 1) = 81;
          *(_DWORD *)(v34 + 4) = RtlLengthSid(v35);
          v33 = a9 == 0;
          *(_QWORD *)(v34 + 8) = v16;
          v16 = 0LL;
          *(_BYTE *)v34 = v33;
          goto LABEL_8;
        }
LABEL_41:
        AttributeName = 1336;
      }
      goto LABEL_82;
    }
    goto LABEL_37;
  }
  GetBinaryOperandLen(a1, &a7);
  if ( *a1 == 35 )
  {
    v36 = a7;
    if ( a7 >= 2 )
    {
      v37 = *a4;
      LODWORD(v38) = a7 >> 1;
      *v9 = a7;
      *(_BYTE *)(v37 + 1) = 24;
      *(_DWORD *)(v37 + 4) = v38;
      v39 = SddlpAlloc((unsigned int)v38);
      *(_QWORD *)(*a4 + 8) = v39;
      if ( !v39 )
      {
LABEL_2:
        AttributeName = 8;
LABEL_81:
        v16 = 0LL;
        goto LABEL_82;
      }
      v40 = (int)(v36 - 1);
      while ( v40 >= 1 )
      {
        if ( !GetDigitFromChar(a1[v40], &a6) || !GetDigitFromChar(a1[v41 - 1], &v60) )
        {
          goto LABEL_2;
        }
        v38 = (unsigned int)(v38 - 1);
        v40 = v42 - 2;
        *(_BYTE *)(v38 + *(_QWORD *)(v43 + 8)) = a6 | (16 * v60);
      }
LABEL_7:
      v16 = 0LL;
      goto LABEL_8;
    }
LABEL_37:
    AttributeName = 1336;
    goto LABEL_81;
  }
  v44 = a7;
  if ( !a7 )
  {
    goto LABEL_37;
  }
  *v9 = a7;
  v45 = wcstoxq(0LL, a1, &v57, 0, 1, &a8);
  v46 = v57;
  v47 = v45;
  if ( v57 == a1 && !v45 )
  {
    goto LABEL_37;
  }
  if ( v57 != &a1[v44] || a8 )
  {
    goto LABEL_37;
  }
  v48 = *a1;
  if ( *a1 == 45 )
  {
    v49 = wcstoxq(0LL, ++a1, &v57, 0, 1, &a8);
    if ( v49 >= v47 && v49 )
    {
      goto LABEL_37;
    }
    v48 = *a1;
    v50 = 2;
    v46 = v57;
  }
  else if ( v48 == 43 )
  {
    ++a1;
    v50 = 1;
    v48 = *a1;
  }
  else
  {
    v50 = 3;
  }
  if ( v48 == 48 )
  {
    v51 = a1 + 1;
    if ( v51 >= v46 || ((*v51 - 88) & 0xFFDF) != 0 )
    {
      v31 = 1;
    }
  }
  else
  {
    v31 = 2;
  }
  v52 = *a4;
  *(_BYTE *)(v52 + 1) = 4;
  *(_DWORD *)(v52 + 4) = 10;
  v53 = SddlpAlloc(0xAuLL);
  v54 = *a4;
  v16 = 0LL;
  *(_QWORD *)(*a4 + 8) = v53;
  if ( v53 )
  {
    *v53 = v47;
    *(_WORD *)(*(_QWORD *)(v54 + 8) + 8LL) = v50;
    *(_BYTE *)(*(_QWORD *)(v54 + 8) + 9LL) = v31;
    goto LABEL_8;
  }
  AttributeName = 8;
LABEL_82:
  FreeOperandValue((_QWORD *)*a4);
  *a4 = 0LL;
LABEL_8:
  if ( v55 )
  {
    FreeOperandValue(v55);
  }
  if ( v16 && a9 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  return AttributeName;
}
