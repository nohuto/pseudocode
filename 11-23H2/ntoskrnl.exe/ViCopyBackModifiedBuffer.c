/*
 * XREFs of ViCopyBackModifiedBuffer
 * Callers:
 *     ViFlushDoubleBuffer
 * Callees:
 *     memmove
 *     RtlCompareMemory
 *     ViGetMdlBufferSa
 */

__int64 __fastcall ViCopyBackModifiedBuffer(__int64 a1, __int64 a2, char *a3, char *a4, SIZE_T Length)
{
  SIZE_T v5; // rdi
  SIZE_T v10; // r10
  char *v11; // rax
  size_t v12; // rdi
  char *v13; // r14
  SIZE_T i; // rcx
  __int64 v15; // rax
  size_t v16; // rcx
  ULONG_PTR v17; // rbp
  size_t v18; // r15
  void *MdlBufferSa; // rax
  size_t v20; // rbx
  size_t v21; // rax
  size_t v22; // rcx

  v5 = Length;
  if ( !Length )
  {
    return 0LL;
  }
  v10 = RtlCompareMemory(a3, a4, Length);
  if ( Length > v10 )
  {
    v11 = &a4[Length - 1];
    while ( v11[a3 - a4] == *v11 )
    {
      --v5;
      --v11;
      if ( v5 <= v10 )
      {
        goto LABEL_6;
      }
    }
    goto LABEL_7;
  }
LABEL_6:
  if ( v5 == v10 )
  {
    return 0LL;
  }
LABEL_7:
  v12 = v5 - v10;
  v13 = &a3[v10];
  for ( i = (unsigned int)(*(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) + *(_DWORD *)(a1 + 44) - a2);
        v10 >= i;
        i = *(unsigned int *)(v15 + 40) )
  {
    v15 = *(_QWORD *)a1;
    if ( !*(_QWORD *)a1 )
    {
      break;
    }
    v10 -= i;
    a2 = *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44);
    a1 = *(_QWORD *)a1;
  }
  v16 = i - v10;
  v17 = v10 + a2;
  v18 = v12;
  if ( *(_QWORD *)a1 )
  {
    v18 = v16;
  }
  while ( 1 )
  {
    MdlBufferSa = (void *)ViGetMdlBufferSa(a1, v17);
    if ( !MdlBufferSa )
    {
      break;
    }
    if ( !*(_QWORD *)a1 )
    {
      memmove(MdlBufferSa, v13, v12);
      return 0LL;
    }
    v20 = v12;
    if ( v18 <= v12 )
    {
      v20 = v18;
    }
    memmove(MdlBufferSa, v13, v20);
    a1 = *(_QWORD *)a1;
    v21 = v12;
    v22 = v12 - v20;
    v12 = 0LL;
    v13 += v20;
    v17 = *(_QWORD *)(a1 + 32) + *(unsigned int *)(a1 + 44);
    v18 = *(unsigned int *)(a1 + 40);
    if ( v20 <= v21 )
    {
      v12 = v22;
    }
    if ( !v12 )
    {
      return 0LL;
    }
  }
  return 3221225473LL;
}
