/*
 * XREFs of SdbpCheckMatchingWildcardFiles
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslLogCallPrintf
 *     AslPathWildcardFindClose
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     ExFreePoolWithTag
 *     memset
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAllAttributes
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingWildcardFiles(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  _DWORD *v7; // r12
  unsigned int v8; // ebx
  PVOID v9; // rdi
  PVOID *v10; // rsi
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  const wchar_t *v13; // rdx
  __int64 v14; // r12
  int *v15; // r13
  int v16; // r15d
  unsigned __int64 v17; // rdx
  int i; // eax
  __int64 v19; // rdx
  __int64 result; // rax
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  PVOID *v22; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 *v24; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  const wchar_t *v27; // [rsp+60h] [rbp-A0h]
  _RTL_RUN_ONCE *v28; // [rsp+68h] [rbp-98h]
  wchar_t pszDest[264]; // [rsp+70h] [rbp-90h] BYREF

  v28 = a3;
  v26 = a2;
  v7 = a1;
  v8 = 0;
  v25 = a1;
  v21 = 0;
  v9 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    v27 = (const wchar_t *)StringTagPtr;
    v13 = (const wchar_t *)StringTagPtr;
    if ( !StringTagPtr )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingWildcardFiles",
        3093LL,
        (__int64)"Failed to get the string from the database");
      goto LABEL_28;
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *(_WORD *)(StringTagPtr + 2 * v14) );
    v8 = 1;
    if ( (*(_DWORD *)a6 & 1) == 0 )
    {
      if ( !(unsigned int)SdbpInitializeSearchDBContext(a6) )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingWildcardFiles",
          3107LL,
          (__int64)"Failed to initialize SEARCHDBCONTEXT");
        v8 = 0;
LABEL_27:
        v7 = v25;
        goto LABEL_28;
      }
      v13 = v27;
    }
    v15 = *(int **)(a6 + 72);
    v16 = 0;
    if ( *v15 <= 0 )
    {
LABEL_26:
      *(_DWORD *)(a6 + 80) = 1;
    }
    else
    {
      while ( (unsigned int)SdbpResolveMatchingFile(v26, a6, v13, v14, (__int64)&v15[12 * v16 + 2], (wchar_t **)&P) )
      {
        AslPathWildcardFindClose((__int64 *)&v24);
        memset(pszDest, 0, 0x208uLL);
        v9 = P;
        for ( i = AslPathWildcardFindFirst(pszDest, v17, (const wchar_t *)P, (__int64 *)&v24);
              i >= 0;
              i = AslPathWildcardFindNext(pszDest, v19, v24) )
        {
          if ( v10 )
          {
            AslFileMappingDelete(v10);
            v22 = 0LL;
          }
          i = AslFileMappingCreate((wchar_t ***)&v22, pszDest, 0LL, 0LL, 0LL);
          v10 = v22;
          if ( i < 0 )
          {
            break;
          }
          if ( (int)SdbpCheckAllAttributes(&v21, v26, v28, a5, (__int64)v22) >= 0 )
          {
            goto LABEL_26;
          }
        }
        if ( i != -2147483642 )
        {
          AslLogCallPrintf(
            3LL,
            (__int64)"SdbpCheckMatchingWildcardFiles",
            3185LL,
            (__int64)"AslPathWildcardFindFirst/Next failed to find a file [%x]",
            i);
        }
        if ( v9 )
        {
          ExFreePoolWithTag(v9, 'tpPA');
          v9 = 0LL;
          P = 0LL;
        }
        if ( ++v16 >= *v15 )
        {
          goto LABEL_26;
        }
        v13 = v27;
      }
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingWildcardFiles",
        3131LL,
        (__int64)"Failed to resolve matching file");
      v9 = P;
      v8 = 0;
    }
    goto LABEL_27;
  }
LABEL_28:
  AslPathWildcardFindClose((__int64 *)&v24);
  AslFileMappingDelete(v10);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'tpPA');
  }
  result = v8;
  *v7 = v21;
  return result;
}
