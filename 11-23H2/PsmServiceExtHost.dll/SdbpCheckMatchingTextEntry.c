/*
 * XREFs of SdbpCheckMatchingTextEntry
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileNotFound
 *     AslLogCallPrintf
 *     AslStringSearchA
 *     AslStringSearchW
 *     memcpy_0
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingTextEntry(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        _BYTE *a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8,
        _DWORD *a9)
{
  _DWORD *v11; // rdi
  PVOID v12; // rdx
  unsigned int v14; // r12d
  PVOID v15; // rbx
  int v16; // eax
  int *v17; // r14
  int v18; // edi
  __int64 v19; // r9
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v26; // esi
  unsigned int v27; // edi
  int v28; // r15d
  int v29; // r15d
  struct _PEB *v30; // rax
  unsigned int v31; // ebx
  PVOID Heap; // rax
  const void *v33; // rdx
  __int64 v34; // rax
  int v35; // ecx
  const char *v36; // r9
  __int64 v37; // r8
  PVOID v38; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-10h]
  int v41; // [rsp+98h] [rbp+48h]
  unsigned __int16 *v42; // [rsp+A0h] [rbp+50h]
  PVOID v44; // [rsp+C8h] [rbp+78h]

  v42 = a3;
  v11 = a9;
  v12 = 0LL;
  v41 = 0;
  v14 = 0;
  P = 0LL;
  v15 = 0LL;
  v38 = 0LL;
  *a8 = 0;
  *a9 = 0;
  if ( (*(_BYTE *)a2 & 1) == 0 )
  {
    v16 = SdbpInitializeSearchDBContext(a2);
    v12 = 0LL;
    if ( !v16 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        1905LL,
        (__int64)"Failed to initialize SEARCHDBCONTEXT");
      v12 = 0LL;
      goto LABEL_18;
    }
    a3 = v42;
  }
  v17 = *(int **)(a2 + 72);
  v18 = 0;
  if ( *v17 <= 0 )
  {
    goto LABEL_15;
  }
  while ( 1 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a3[v19] );
    if ( !(unsigned int)SdbpResolveMatchingFile(a1, a2, a3, v19, (__int64)&v17[12 * v18 + 2], &P) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        1929LL,
        (__int64)"Failed to resolve matching text file");
      goto LABEL_28;
    }
    v20 = AslFileMappingCreate((unsigned __int16 ***)&v38, (WCHAR *)P);
    v15 = v38;
    v21 = v20;
    if ( v20 >= 0 )
    {
      v21 = AslFileMappingEnsureMappedAs((__int64)v38);
    }
    if ( !AslFileNotFound(v21) )
    {
      break;
    }
    AslFileMappingDelete((PVOID *)v15);
    v12 = 0LL;
    v15 = 0LL;
    v38 = 0LL;
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v15 = v38;
      v12 = 0LL;
    }
    a3 = v42;
    ++v18;
    P = 0LL;
    if ( v18 >= *v17 )
    {
      goto LABEL_15;
    }
  }
  if ( v22 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 1961LL, (__int64)"Failed to map file [%x]", v22);
LABEL_28:
    v12 = 0LL;
    goto LABEL_17;
  }
  if ( v18 > 0 )
  {
    *a9 = 1;
  }
  if ( !v15 )
  {
    goto LABEL_15;
  }
  v26 = a7;
  v27 = (unsigned int)v12;
  if ( (unsigned __int64)a7 >= *((_QWORD *)v15 + 3) )
  {
    v26 = *((_DWORD *)v15 + 6);
  }
  v40 = *((_QWORD *)v15 + 4);
  if ( a5 <= v26 )
  {
    v28 = (int)v12;
    LOBYTE(v28) = a6 == 3;
    v29 = v28 + 1;
    if ( v26 )
    {
      while ( 1 )
      {
        if ( v27 > a5 )
        {
          v27 += v29 - a5;
        }
        v30 = NtCurrentPeb();
        v31 = v26 - v27;
        if ( v26 - v27 > 0x1000 )
        {
          v31 = 4096;
        }
        Heap = RtlAllocateHeap(v30->ProcessHeap, 8u, v31 + 2LL);
        v44 = Heap;
        if ( !Heap )
        {
          break;
        }
        v33 = (const void *)(v40 + v27);
        if ( (unsigned __int64)v33 < v40 )
        {
          v36 = "Overflow doing pointer addition";
          v37 = 2039LL;
          goto LABEL_54;
        }
        memcpy_0(Heap, v33, v31);
        if ( a6 == 1 || a6 == 2 )
        {
          v34 = AslStringSearchA((__int64)v44, v31, a4, a5);
          v35 = v41;
          if ( v34 )
          {
            v35 = 1;
          }
          v41 = v35;
        }
        else
        {
          if ( a6 != 3 )
          {
            v36 = "Unknown file encoding";
            v37 = 2073LL;
            goto LABEL_54;
          }
          if ( AslStringSearchW((__int64)v44, v31 >> 1, a4, a5 >> 1) )
          {
            v41 = 1;
          }
        }
        v27 += v31;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v44);
        if ( v27 >= v26 )
        {
          v15 = v38;
          v12 = 0LL;
          goto LABEL_52;
        }
      }
      v36 = "Failed to allocate temp buffer";
      v37 = 2032LL;
LABEL_54:
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", v37, (__int64)v36);
      v15 = v38;
      goto LABEL_28;
    }
LABEL_52:
    *a8 = v41;
  }
  else
  {
LABEL_15:
    *a8 = (int)v12;
  }
  v14 = 1;
LABEL_17:
  v11 = a9;
LABEL_18:
  v23 = *v42;
  LOWORD(v23) = v23 - 37;
  if ( (unsigned __int16)v23 <= 0x37u )
  {
    v24 = 0x80000000000201LL;
    if ( _bittest64(&v24, v23) )
    {
      *v11 = 1;
    }
  }
  if ( P != v12 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v15 = v38;
  }
  if ( v15 )
  {
    AslFileMappingDelete((PVOID *)v15);
  }
  return v14;
}
