/*
 * XREFs of EmpParseRuleExpression
 * Callers:
 *     EmpParseRules
 * Callees:
 *     CmpGetSectionLineIndex
 *     EmpInfParseGetValueFromSectionAndKeyName
 *     EmpInfParseSearchDependencyList
 *     EmpParseRuleTerm
 *     EmpRuleParserStackPop
 *     EmpRuleParserStackPush
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EmpParseRuleExpression(__int64 ***a1, const char *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  _QWORD *v6; // r15
  _QWORD *v7; // r13
  _BYTE *ValueFromSectionAndKeyName; // r14
  _DWORD *Pool2; // rax
  _QWORD *v10; // rdi
  char v11; // al
  __int64 v12; // r14
  unsigned int v13; // r8d
  int v14; // r12d
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ecx
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  int v21; // edx
  _QWORD *v23; // rax
  _QWORD *v24; // r12
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r10
  PVOID v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  ULONG v36; // edx
  void *i; // rcx
  _QWORD *v38; // rdi
  __int64 v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rdi
  __int64 v42; // rdx
  _QWORD *v43; // rax
  unsigned int v44; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v45; // [rsp+34h] [rbp-1Ch]
  unsigned int v46; // [rsp+38h] [rbp-18h] BYREF
  __int64 v47; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v48; // [rsp+48h] [rbp-8h] BYREF
  int v50; // [rsp+A8h] [rbp+58h] BYREF

  v46 = 0;
  v48 = 0LL;
  v47 = 0LL;
  v44 = 0;
  v5 = 0;
  v45 = 0;
  v6 = 0LL;
  v7 = 0LL;
  ValueFromSectionAndKeyName = EmpInfParseGetValueFromSectionAndKeyName(a1, "Rule", a2, a4, &v46);
  if ( !ValueFromSectionAndKeyName )
  {
    v5 = -1073741275;
    goto LABEL_56;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'tsME');
  v10 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0;
    *((_QWORD *)Pool2 + 1) = 0LL;
  }
  do
  {
    if ( *ValueFromSectionAndKeyName != 37 )
    {
      if ( *ValueFromSectionAndKeyName == 38 )
      {
        goto LABEL_47;
      }
      if ( *ValueFromSectionAndKeyName != 63 )
      {
        if ( *ValueFromSectionAndKeyName != 124 )
        {
          goto LABEL_62;
        }
LABEL_47:
        if ( *(_DWORD *)v10 < 2u )
        {
          goto LABEL_62;
        }
        v6 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'tsME');
        if ( !v6
          || (v6[1] = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'tsME'),
              v30 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'tsME'),
              v31 = v6[1],
              v6[4] = v30,
              !v31)
          || !v30 )
        {
LABEL_61:
          v5 = -1073741670;
          goto LABEL_29;
        }
        *(_BYTE *)v6 = *ValueFromSectionAndKeyName;
        *(_DWORD *)(v31 + 16) = 0;
        *(_QWORD *)(v6[1] + 24LL) = 0LL;
        *(_DWORD *)(v6[4] + 16LL) = 0;
        *(_QWORD *)(v6[4] + 24LL) = 0LL;
        if ( !EmpRuleParserStackPop((__int64)v10, (_DWORD *)v6[4], (_QWORD *)(v6[4] + 8LL), v6 + 6, (_DWORD *)v6 + 10)
          || !EmpRuleParserStackPop((__int64)v10, (_DWORD *)v6[1], (_QWORD *)(v6[1] + 8LL), v6 + 3, (_DWORD *)v6 + 4) )
        {
          goto LABEL_60;
        }
        EmpRuleParserStackPush((__int64)v10, 2, (__int64)v6, 0LL, 0);
        goto LABEL_25;
      }
    }
    v5 = EmpParseRuleTerm(a1, (__int64)ValueFromSectionAndKeyName, &v48, &v47, &v44);
    if ( v5 < 0 )
    {
      goto LABEL_29;
    }
    v11 = *ValueFromSectionAndKeyName;
    v12 = (__int64)v48;
    LOBYTE(v50) = v11;
    if ( v11 == 63 )
    {
      v13 = v48[14];
      v14 = v48[15];
    }
    else
    {
      v13 = v48[10];
      v14 = v48[11];
    }
    v15 = v14 + v13;
    if ( (unsigned int)v15 > v44 )
    {
      goto LABEL_62;
    }
    v16 = 0LL;
    if ( v13 )
    {
      while ( *(_DWORD *)(v47 + 4 * v16) < *(_DWORD *)(a3 + 40) )
      {
        v16 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v16 >= v13 )
        {
          goto LABEL_14;
        }
      }
      goto LABEL_62;
    }
LABEL_14:
    v17 = v13;
    if ( v13 < (unsigned int)v15 )
    {
      while ( *(_DWORD *)(v47 + 4LL * v17) < *(_DWORD *)(a3 + 44) )
      {
        if ( ++v17 >= (unsigned int)v15 )
        {
          goto LABEL_17;
        }
      }
      goto LABEL_62;
    }
LABEL_17:
    while ( (unsigned int)v15 < v44 )
    {
      v26 = *(unsigned int *)(v47 + 4 * v15);
      if ( (unsigned int)v26 >= *(_DWORD *)(a3 + 48) )
      {
        goto LABEL_62;
      }
      v27 = (_DWORD)v15 - v14 - v13;
      v28 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 8 * v26);
      if ( !((_BYTE)v50 == 63 ? v28 == *(_QWORD *)&v48[2 * v27 + 18] : v28 == *(_QWORD *)(*((_QWORD *)v48 + 7) + 8 * v27)) )
      {
        goto LABEL_62;
      }
      v15 = (unsigned int)(v15 + 1);
    }
    if ( (_BYTE)v50 == 63 )
    {
      v23 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'tiME');
      if ( !v23 )
      {
        goto LABEL_61;
      }
      *v23 = v12;
      v24 = (_QWORD *)(v12 + 48);
      v23[1] = *(_QWORD *)(a3 + 64);
      *(_QWORD *)(a3 + 64) = v23 + 1;
      if ( !EmpInfParseSearchDependencyList((_QWORD **)(v12 + 48), a3) )
      {
        v25 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
        if ( !v25 )
        {
          goto LABEL_61;
        }
        *v25 = a3;
        v25[1] = *v24;
        *v24 = v25 + 1;
      }
      v21 = 0;
    }
    else
    {
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
      if ( !v18 )
      {
        goto LABEL_61;
      }
      *v18 = v12;
      v19 = (_QWORD *)(v12 + 32);
      v18[1] = *(_QWORD *)(a3 + 72);
      *(_QWORD *)(a3 + 72) = v18 + 1;
      if ( !EmpInfParseSearchDependencyList((_QWORD **)(v12 + 32), a3) )
      {
        v20 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'tiME');
        if ( !v20 )
        {
          goto LABEL_61;
        }
        *v20 = a3;
        v20[1] = *v19;
        *v19 = v20 + 1;
      }
      v21 = 1;
    }
    EmpRuleParserStackPush((__int64)v10, v21, v12, v47, v44);
LABEL_25:
    ValueFromSectionAndKeyName = CmpGetSectionLineIndex(a1, "Rule", v46, ++v45);
  }
  while ( ValueFromSectionAndKeyName );
  if ( *(_DWORD *)v10 == 1 )
  {
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'tiME');
    if ( EmpRuleParserStackPop((__int64)v10, v7, v7 + 1, v7 + 3, (_DWORD *)v7 + 4) )
    {
      *(_QWORD *)(a3 + 96) = v7;
      goto LABEL_29;
    }
LABEL_60:
    v5 = -1073741275;
    goto LABEL_29;
  }
LABEL_62:
  v5 = -1073741811;
LABEL_29:
  if ( v10 )
  {
    while ( v10[1] )
    {
      EmpRuleParserStackPop((__int64)v10, &v46, &v47, &v48, &v50);
    }
    ExFreePoolWithTag(v10, 'tsME');
  }
  if ( v5 < 0 )
  {
    if ( !v6 )
    {
      goto LABEL_56;
    }
    v34 = (void *)v6[1];
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 'tsME');
    }
    v35 = (void *)v6[4];
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 'tsME');
    }
    v36 = 1953713477;
    for ( i = v6; ; i = v38 )
    {
      ExFreePoolWithTag(i, v36);
LABEL_56:
      v32 = *(_QWORD **)(a3 + 72);
      if ( !v32 )
      {
        break;
      }
      v38 = v32 - 1;
      *(_QWORD *)(a3 + 72) = *v32;
      v39 = *(v32 - 1);
      v40 = *(_QWORD **)(v39 + 32);
      if ( *(v40 - 1) == a3 )
      {
        if ( v40 )
        {
          *(_QWORD *)(v39 + 32) = *v40;
        }
        ExFreePoolWithTag(v40 - 1, 'tiME');
      }
      v36 = 1953058117;
    }
    while ( 1 )
    {
      v33 = *(_QWORD **)(a3 + 64);
      if ( !v33 )
      {
        break;
      }
      v41 = v33 - 1;
      *(_QWORD *)(a3 + 64) = *v33;
      v42 = *(v33 - 1);
      v43 = *(_QWORD **)(v42 + 48);
      if ( *(v43 - 1) == a3 )
      {
        if ( v43 )
        {
          *(_QWORD *)(v42 + 48) = *v43;
        }
        ExFreePoolWithTag(v43 - 1, 'tiME');
      }
      ExFreePoolWithTag(v41, 'tiME');
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'tiME');
    }
  }
  return (unsigned int)v5;
}
