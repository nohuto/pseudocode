/*
 * XREFs of SdbpResolveMatchingFile
 * Callers:
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslImageFileToArchitecture
 *     AslLogCallPrintf
 *     AslPathClean
 *     memmove_0
 *     RtlULongLongMult
 */

__int64 __fastcall SdbpResolveMatchingFile(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // r12
  unsigned int v7; // ebx
  __int64 v12; // r15
  int ProcessWowInfo; // eax
  unsigned __int16 v14; // ax
  int v15; // ecx
  ULONGLONG v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  SIZE_T v19; // rsi
  _WORD *Heap; // rax
  _WORD *v21; // rdi
  int v22; // eax
  const char *v23; // r9
  __int64 v24; // r8
  unsigned __int16 v25; // ax
  unsigned __int64 v26; // rsi
  int v27; // eax
  __int64 v28; // r8
  __int64 v30; // [rsp+20h] [rbp-30h]
  __int64 v31; // [rsp+28h] [rbp-28h]
  ULONGLONG pullResult[2]; // [rsp+40h] [rbp-10h] BYREF
  __int16 v35; // [rsp+A8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0;
  pullResult[0] = 0LL;
  v35 = -1;
  *a6 = 0LL;
  LOWORD(a6) = -1;
  if ( a4 )
  {
    v12 = a5;
    if ( *a3 == 37 )
    {
      ProcessWowInfo = AslEnvGetProcessWowInfo(&a6, &v35);
      if ( ProcessWowInfo < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpResolveMatchingFile",
          803LL,
          (__int64)"AslEnvGetProcessWowInfo failed [%x]",
          ProcessWowInfo);
        return v7;
      }
      v14 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
      if ( v14 == 0xFFFF )
      {
        v14 = v35;
      }
      v15 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), a3, 0LL, 0LL, pullResult, (unsigned __int16)a6, v14);
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
      {
        LODWORD(v30) = v15;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpResolveMatchingFile",
          820LL,
          (__int64)"AslEnvExpandStrings2 failed [%x]",
          v30);
        return v7;
      }
      v16 = 2 * pullResult[0];
    }
    else
    {
      v17 = *(unsigned int *)(a5 + 8);
      v18 = v17 + a4;
      if ( v18 < v17 )
      {
        v28 = 833LL;
        goto LABEL_38;
      }
      v16 = v18 + 1;
      if ( v18 + 1 < v18 )
      {
        v28 = 838LL;
        goto LABEL_38;
      }
    }
    if ( v16 + 20 >= v16 )
    {
      pullResult[0] = v16 + 20;
      if ( RtlULongLongMult(v16 + 20, 2uLL, pullResult) < 0 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 849LL, (__int64)"Invalid buffer size");
        return v7;
      }
      v19 = pullResult[0];
      if ( pullResult[0] < 0x208 )
      {
        v19 = 520LL;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v19);
      v21 = Heap;
      if ( !Heap )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 857LL, (__int64)"Out of memory");
        return v7;
      }
      if ( *a3 == 37 )
      {
        v22 = AslEnvGetProcessWowInfo(&a6, &v35);
        if ( v22 < 0 )
        {
          v23 = "AslEnvGetProcessWowInfo failed [%x]";
          v24 = 869LL;
LABEL_32:
          LODWORD(v30) = v22;
          AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v24, (__int64)v23, v30);
          goto LABEL_33;
        }
        v25 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
        if ( v25 == 0xFFFF )
        {
          v25 = v35;
        }
        v26 = v19 >> 1;
        v27 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), a3, v21, v26, pullResult, (unsigned __int16)a6, v25);
        if ( v27 < 0 )
        {
          LODWORD(v31) = v27;
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpResolveMatchingFile",
            886LL,
            (__int64)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            a3,
            v31);
LABEL_33:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
          return v7;
        }
      }
      else
      {
        memmove_0(Heap, *(const void **)v12, 2LL * *(unsigned int *)(v12 + 8));
        memmove_0(&v21[*(unsigned int *)(v12 + 8)], a3, 2LL * (a4 + 1));
        v26 = v19 >> 1;
      }
      v22 = AslPathClean(v21, v21, v26);
      if ( v22 >= 0 )
      {
        *v6 = v21;
        return 1;
      }
      v23 = "AslPathClean failed [%x]";
      v24 = 911LL;
      goto LABEL_32;
    }
    v28 = 844LL;
LABEL_38:
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v28, (__int64)"Invalid path size");
    return v7;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 782LL, (__int64)"Invalid match file length");
  return v7;
}
