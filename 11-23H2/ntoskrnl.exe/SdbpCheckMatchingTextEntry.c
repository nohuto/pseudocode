/*
 * XREFs of SdbpCheckMatchingTextEntry
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslAlloc
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileNotFound
 *     AslLogCallPrintf
 *     AslStringSearchA
 *     AslStringSearchW
 *     ExFreePoolWithTag
 *     memmove
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingTextEntry(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        _BYTE *a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8,
        _DWORD *a9)
{
  _DWORD *v10; // rbp
  unsigned int v11; // edx
  unsigned int v13; // esi
  int v14; // eax
  int v15; // r13d
  PVOID v16; // rdi
  PVOID *v17; // rbx
  int v18; // eax
  int *v19; // rbp
  int v20; // esi
  __int64 v21; // r9
  int v22; // eax
  int v23; // ecx
  int v24; // ecx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v28; // esi
  unsigned int v29; // ebp
  unsigned int v30; // r15d
  unsigned int v31; // r15d
  unsigned int v32; // r14d
  PVOID v33; // rax
  void *v34; // r13
  char *v35; // rdx
  __int64 v36; // rax
  int v37; // ecx
  int v38; // [rsp+30h] [rbp-58h]
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  PVOID v40; // [rsp+40h] [rbp-48h] BYREF
  const wchar_t *v41; // [rsp+A0h] [rbp+18h]

  v41 = a3;
  v10 = a9;
  v11 = 0;
  P = 0LL;
  v40 = 0LL;
  v13 = 0;
  v14 = *(_DWORD *)a2;
  v15 = 0;
  v38 = 0;
  v16 = 0LL;
  *a8 = 0;
  v17 = 0LL;
  *a9 = 0;
  if ( (v14 & 1) != 0 )
  {
    goto LABEL_5;
  }
  v18 = SdbpInitializeSearchDBContext(a2);
  v11 = 0;
  if ( v18 )
  {
    a3 = v41;
LABEL_5:
    v19 = *(int **)(a2 + 72);
    v20 = 0;
    if ( *v19 <= 0 )
    {
      goto LABEL_15;
    }
    while ( 1 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a3[v21] );
      if ( !(unsigned int)SdbpResolveMatchingFile(a1, a2, a3, v21, (__int64)&v19[12 * v20 + 2], (wchar_t **)&P) )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingTextEntry",
          1929LL,
          (__int64)"Failed to resolve matching text file");
        v16 = P;
        goto LABEL_28;
      }
      v16 = P;
      v22 = AslFileMappingCreate((wchar_t ***)&v40, (const WCHAR *)P, 0LL, 0LL, 0LL);
      v17 = (PVOID *)v40;
      v23 = v22;
      if ( v22 >= 0 )
      {
        v23 = AslFileMappingEnsureMappedAs((__int64)v40);
      }
      if ( !AslFileNotFound(v23) )
      {
        break;
      }
      AslFileMappingDelete(v17);
      v11 = 0;
      v40 = 0LL;
      v17 = 0LL;
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 'tpPA');
        v11 = 0;
      }
      a3 = v41;
      ++v20;
      v16 = 0LL;
      P = 0LL;
      if ( v20 >= *v19 )
      {
        goto LABEL_15;
      }
    }
    if ( v24 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 1961LL, (__int64)"Failed to map file [%x]", v24);
LABEL_28:
      v13 = 0;
      goto LABEL_17;
    }
    if ( v20 > 0 )
    {
      *a9 = 1;
    }
    if ( !v17 )
    {
      goto LABEL_15;
    }
    v28 = v11;
    v29 = a7;
    if ( a7 >= (unsigned __int64)v17[3] )
    {
      v29 = (unsigned int)v17[3];
    }
    v40 = v17[4];
    if ( a5 <= v29 )
    {
      v30 = v11;
      LOBYTE(v30) = a6 == 3;
      v31 = v30 + 1;
      if ( v29 )
      {
        while ( 1 )
        {
          if ( v28 > a5 )
          {
            v28 += v31 - a5;
          }
          v32 = v29 - v28;
          if ( v29 - v28 > 0x1000 )
          {
            v32 = 4096;
          }
          v33 = AslAlloc(4096LL, v32 + 2LL);
          v34 = v33;
          if ( !v33 )
          {
            break;
          }
          v35 = (char *)v40 + v28;
          if ( v35 < v40 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckMatchingTextEntry",
              2039LL,
              (__int64)"Overflow doing pointer addition");
            goto LABEL_54;
          }
          memmove(v33, v35, v32);
          if ( a6 == 1 || a6 == 2 )
          {
            v36 = AslStringSearchA((__int64)v34, v32, a4, a5);
            v37 = v38;
            if ( v36 )
            {
              v37 = 1;
            }
            v38 = v37;
          }
          else
          {
            if ( a6 != 3 )
            {
              AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2073LL, (__int64)"Unknown file encoding");
              goto LABEL_54;
            }
            if ( AslStringSearchW((__int64)v34, v32 >> 1, a4, a5 >> 1) )
            {
              v38 = 1;
            }
          }
          v28 += v32;
          ExFreePoolWithTag(v34, 'tpPA');
          if ( v28 >= v29 )
          {
            v15 = v38;
            goto LABEL_52;
          }
        }
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2032LL, (__int64)"Failed to allocate temp buffer");
LABEL_54:
        v13 = 0;
        goto LABEL_17;
      }
LABEL_52:
      *a8 = v15;
    }
    else
    {
LABEL_15:
      *a8 = v11;
    }
    v13 = 1;
LABEL_17:
    v10 = a9;
    goto LABEL_18;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 1905LL, (__int64)"Failed to initialize SEARCHDBCONTEXT");
LABEL_18:
  v25 = *v41;
  LOWORD(v25) = v25 - 37;
  if ( (unsigned __int16)v25 <= 0x37u )
  {
    v26 = 0x80000000000201LL;
    if ( _bittest64(&v26, v25) )
    {
      *v10 = 1;
    }
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'tpPA');
  }
  if ( v17 )
  {
    AslFileMappingDelete(v17);
  }
  return v13;
}
