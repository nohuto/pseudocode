/*
 * XREFs of RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     DbgPrintEx
 *     memmove
 *     RtlpLocateActivationContextSectionForQuery
 */

__int64 __fastcall RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation(
        _DWORD *a1,
        PACTIVATION_CONTEXT_QUERY_INDEX a2,
        _DWORD *a3,
        size_t a4,
        size_t *a5)
{
  size_t *v5; // rsi
  unsigned int v6; // ebx
  DWORD ulAssemblyIndex; // r8d
  int v11; // edx
  __int64 v12; // r15
  DWORD ulFileIndexInAssembly; // r8d
  DWORD v14; // ecx
  int v15; // r9d
  __int64 v16; // rbp
  unsigned int v17; // edx
  __int64 v18; // r14
  _DWORD *v19; // rdi
  size_t v20; // rcx
  _WORD *v21; // rsi
  _WORD *v22; // rsi
  __int64 v23; // r14
  unsigned int v24; // ebp
  char *v25; // r13
  __int64 v26; // rcx
  __int64 v28; // [rsp+38h] [rbp-60h]
  int v29; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF

  v5 = a5;
  v6 = 0;
  v30 = -1073741595;
  v31 = 0LL;
  v29 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  ulAssemblyIndex = a2->ulAssemblyIndex;
  v11 = *(_DWORD *)((char *)a1 + (unsigned int)a1[6] + 8);
  if ( ulAssemblyIndex >= v11 - 1 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() received invalid sub-instance index %lu out of %lu Assemblies in the Acitvation Context\n",
      "RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation",
      ulAssemblyIndex,
      v11);
    return (unsigned int)-1073741811;
  }
  RtlpLocateActivationContextSectionForQuery(&v29, (int *)&v30, a3, a4, v5, 0x68uLL, a1, v28, 2u, &v31, &a5);
  if ( v29 == 2 )
  {
    return v30;
  }
  v12 = v31;
  ulFileIndexInAssembly = a2->ulFileIndexInAssembly;
  v14 = *(_DWORD *)(v31 + 20);
  if ( ulFileIndexInAssembly >= v14 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() received invalid file index (%u, max is %u) in Assembly (%u)\n",
      "RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation",
      ulFileIndexInAssembly,
      v14,
      a2->ulAssemblyIndex);
    return (unsigned int)-1073741811;
  }
  if ( !*(_DWORD *)(v31 + 24) )
  {
    return (unsigned int)-1072365547;
  }
  v15 = 0;
  v16 = v31 + *(unsigned int *)(v31 + 24);
  v17 = 0;
  if ( !v14 )
  {
    return (unsigned int)-1072365547;
  }
  while ( 1 )
  {
    v18 = 3LL * v17;
    if ( *(_DWORD *)(v16 + 24LL * v17 + 20) == a2->ulAssemblyIndex + 1 )
    {
      break;
    }
LABEL_15:
    if ( ++v17 >= v14 )
    {
      return (unsigned int)-1072365547;
    }
  }
  if ( v15 != ulFileIndexInAssembly || !*(_DWORD *)(v16 + 24LL * v17 + 12) )
  {
    ++v15;
    goto LABEL_15;
  }
  v19 = (_DWORD *)(v31 + *(unsigned int *)(v16 + 24LL * v17 + 12));
  if ( !v19 )
  {
    return (unsigned int)-1072365547;
  }
  v20 = 32LL;
  if ( *(_DWORD *)(v16 + 24LL * v17 + 8) )
  {
    v20 = *(unsigned int *)(v16 + 24LL * v17 + 8) + 34LL;
  }
  if ( v19[2] )
  {
    v20 += (unsigned int)v19[2] + 2LL;
  }
  if ( v20 > a4 )
  {
    if ( v5 )
    {
      *v5 = v20;
    }
    return (unsigned int)-1073741789;
  }
  v21 = a3 + 8;
  *a3 = v19[1];
  a3[1] = *(_DWORD *)(v16 + 24LL * v17 + 8);
  a3[2] = v19[2];
  *((_QWORD *)a3 + 2) = 0LL;
  *((_QWORD *)a3 + 3) = 0LL;
  if ( *(_DWORD *)(v16 + 24LL * v17 + 8) )
  {
    memmove(
      a3 + 8,
      (const void *)(v12 + *(unsigned int *)(v16 + 24LL * v17 + 4)),
      *(unsigned int *)(v16 + 24LL * v17 + 8));
    *((_QWORD *)a3 + 2) = v21;
    v22 = (_WORD *)((char *)v21 + *(unsigned int *)(v16 + 8 * v18 + 8));
    *v22 = 0;
    v21 = v22 + 1;
  }
  if ( v19[2] )
  {
    if ( v19[4] )
    {
      v23 = v12 + 44LL * (unsigned int)v19[4];
      if ( v23 )
      {
        *((_QWORD *)a3 + 3) = v21;
        v24 = 0;
        if ( !v19[3] )
        {
LABEL_37:
          *v21 = 0;
          return v6;
        }
        v25 = (char *)a3 + a4;
        while ( 1 )
        {
          v26 = *(unsigned int *)(v23 + 8LL * v24 + 4);
          if ( (char *)v21 + v26 + 2 > v25 )
          {
            return (unsigned int)-1072365547;
          }
          if ( (_DWORD)v26 )
          {
            memmove(v21, (const void *)(v26 + v12), *(unsigned int *)(v23 + 8LL * v24));
            v21 = (_WORD *)((char *)v21 + *(unsigned int *)(v23 + 8LL * v24));
          }
          if ( ++v24 >= v19[3] )
          {
            goto LABEL_37;
          }
        }
      }
    }
  }
  return v6;
}
