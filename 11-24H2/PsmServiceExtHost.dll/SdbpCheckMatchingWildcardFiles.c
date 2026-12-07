/*
 * XREFs of SdbpCheckMatchingWildcardFiles
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathWildcardFindClose
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     memset_0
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
  WCHAR *v9; // rsi
  __int64 v10; // rdi
  unsigned int FirstTag; // eax
  wchar_t *StringTagPtr; // r13
  __int64 v13; // r12
  _DWORD *v14; // rdx
  int v15; // r15d
  ULONGLONG v16; // rdx
  int i; // eax
  __int64 result; // rax
  WCHAR *v19; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  _RTL_RUN_ONCE *v25; // [rsp+68h] [rbp-98h]
  _DWORD *v26; // [rsp+70h] [rbp-90h]
  WCHAR v27[264]; // [rsp+80h] [rbp-80h] BYREF

  v25 = a3;
  v24 = a2;
  v7 = a1;
  v23 = a1;
  v8 = 0;
  v20 = 0;
  v9 = 0LL;
  v19 = 0LL;
  v10 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (wchar_t *)SdbGetStringTagPtr(a3, FirstTag);
    if ( StringTagPtr )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( StringTagPtr[v13] );
      v8 = 1;
      if ( (*(_BYTE *)a6 & 1) != 0 || (unsigned int)SdbpInitializeSearchDBContext(a6) )
      {
        v14 = *(_DWORD **)(a6 + 72);
        v15 = 0;
        v26 = v14;
        while ( v15 < *v14 )
        {
          if ( !(unsigned int)SdbpResolveMatchingFile(v24, a6, StringTagPtr, v13, (__int64)&v14[12 * v15 + 2], &v19) )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckMatchingWildcardFiles",
              3548LL,
              (__int64)"Failed to resolve matching file");
            v9 = v19;
            v8 = 0;
            goto LABEL_26;
          }
          AslPathWildcardFindClose(&v22);
          memset_0(v27, 0, 0x208uLL);
          v9 = v19;
          for ( i = AslPathWildcardFindFirst(v27, v16, v19, &v22); i >= 0; i = AslPathWildcardFindNext(v27, 260LL, v22) )
          {
            if ( v10 )
            {
              AslFileMappingDelete(v10);
              v21 = 0LL;
            }
            i = AslFileMappingCreate(&v21, v27);
            v10 = v21;
            if ( i < 0 )
            {
              break;
            }
            if ( (int)SdbpCheckAllAttributes(&v20, v24, v25, a5, v21) >= 0 )
            {
              goto LABEL_25;
            }
          }
          if ( i != -2147483642 )
          {
            AslLogCallPrintf(
              3LL,
              (__int64)"SdbpCheckMatchingWildcardFiles",
              3602LL,
              (__int64)"AslPathWildcardFindFirst/Next failed to find a file [%x]",
              i);
          }
          if ( v9 )
          {
            AslFree(NtCurrentPeb()->ProcessHeap, v19);
            v10 = v21;
            v9 = 0LL;
            v19 = 0LL;
          }
          v14 = v26;
          ++v15;
        }
LABEL_25:
        *(_DWORD *)(a6 + 80) = 1;
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingWildcardFiles",
          3524LL,
          (__int64)"Failed to initialize SEARCHDBCONTEXT");
        v8 = 0;
      }
LABEL_26:
      v7 = v23;
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingWildcardFiles",
        3510LL,
        (__int64)"Failed to get the string from the database");
    }
  }
  AslPathWildcardFindClose(&v22);
  AslFileMappingDelete(v10);
  if ( v9 )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, v19);
  }
  result = v8;
  *v7 = v20;
  return result;
}
