/*
 * XREFs of SdbpCheckMatchingFiles
 * Callers:
 *     <none>
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileNotFound
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAllAttributes
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingFiles(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        PVOID *a6)
{
  _DWORD *v8; // rsi
  unsigned int v9; // r14d
  PVOID v10; // rdi
  PVOID *v11; // r15
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // r13
  __int64 v14; // rsi
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rdx
  int *v18; // r8
  int v19; // r12d
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 result; // rax
  unsigned int v23; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  int *v26; // [rsp+48h] [rbp-8h]

  v23 = 0;
  v8 = a1;
  P = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( !FirstTag )
  {
    goto LABEL_32;
  }
  StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a3, FirstTag);
  if ( !StringTagPtr )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingFiles",
      2888LL,
      (__int64)"Failed to get the string from the database");
    goto LABEL_32;
  }
  v14 = (__int64)a6;
  if ( *StringTagPtr != 42 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( StringTagPtr[v17] );
    v25 = v17;
    if ( (*(_BYTE *)a6 & 1) == 0 )
    {
      if ( !(unsigned int)SdbpInitializeSearchDBContext((__int64)a6) )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingFiles",
          2947LL,
          (__int64)"Failed to initialize SEARCHDBCONTEXT");
        goto LABEL_31;
      }
      LODWORD(v17) = v25;
    }
    v18 = *(int **)(v14 + 72);
    v19 = 0;
    v26 = v18;
    if ( *v18 <= 0 )
    {
      goto LABEL_27;
    }
    while ( 1 )
    {
      if ( !(unsigned int)SdbpResolveMatchingFile(a2, v14, StringTagPtr, v17, (__int64)&v18[12 * v19 + 2], &P) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingFiles", 2971LL, (__int64)"Failed to resolve matching file");
        v10 = P;
        goto LABEL_31;
      }
      v10 = P;
      a6 = 0LL;
      if ( (int)AslFileMappingCreate((unsigned __int16 ***)&a6, (WCHAR *)P) < 0 )
      {
        break;
      }
      v11 = a6;
      if ( (int)SdbpCheckAllAttributes(&v23, a2, a3, a5, (__int64)a6) >= 0 )
      {
        if ( v19 > 0 )
        {
          *(_DWORD *)(v14 + 80) = 1;
        }
LABEL_27:
        v20 = *StringTagPtr;
        LOWORD(v20) = v20 - 37;
        if ( (unsigned __int16)v20 <= 0x37u )
        {
          v21 = 0x80000000000201LL;
          if ( _bittest64(&v21, v20) )
          {
            *(_DWORD *)(v14 + 80) = 1;
          }
        }
LABEL_30:
        v9 = 1;
        goto LABEL_31;
      }
      AslFileMappingDelete(v11);
      a6 = 0LL;
      v11 = 0LL;
      if ( v10 )
      {
        goto LABEL_24;
      }
LABEL_26:
      v18 = v26;
      ++v19;
      LODWORD(v17) = v25;
      v10 = 0LL;
      P = 0LL;
      if ( v19 >= *v26 )
      {
        goto LABEL_27;
      }
    }
    if ( v10 )
    {
LABEL_24:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    v11 = a6;
    goto LABEL_26;
  }
  if ( !a6[1] )
  {
    v23 = 1;
    goto LABEL_30;
  }
  v15 = SdbpCheckAllAttributes(&v23, a2, a3, a5, (__int64)a6[1]);
  if ( AslFileNotFound(v15) || v16 >= 0 )
  {
    v9 = 1;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingFiles",
      2913LL,
      (__int64)"Failed to check file attributes [%x]",
      v16);
  }
LABEL_31:
  v8 = a1;
LABEL_32:
  AslFileMappingDelete(v11);
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  result = v9;
  *v8 = v23;
  return result;
}
