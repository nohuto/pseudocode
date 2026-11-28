/*
 * XREFs of BasepInitializeNtCopyChunkContexts @ 0x1800FD3E8
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     BasepGetNextSparseRange @ 0x1800FD560 (BasepGetNextSparseRange.c)
 */

__int64 __fastcall BasepInitializeNtCopyChunkContexts(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        signed __int64 a4,
        _DWORD *a5,
        int a6,
        unsigned int a7,
        int a8,
        _DWORD *a9)
{
  unsigned int v10; // eax
  __int64 v12; // rdx
  unsigned int v13; // r9d
  unsigned int v14; // r12d
  __int64 result; // rax
  __int64 v16; // r14
  signed __int64 v17; // rdx
  bool v18; // cc
  int v19; // edx

  v10 = a2;
  v12 = a1;
  v13 = 1;
  if ( a5 )
  {
    a5[4] = 0;
    *a5 = 0;
  }
  v14 = 0;
  *a9 = 0;
  while ( v14 < v10 )
  {
    v16 = v12 + ((unsigned __int64)v14 << 6);
    *(_DWORD *)(v16 + 56) = 0;
    if ( a5 )
    {
      if ( *a5 )
        goto LABEL_10;
      *(_QWORD *)v16 = a3;
      result = BasepGetNextSparseRange((_DWORD)a5, a7, a4, v16, v16 + 24);
      v13 = result;
      v19 = *(_DWORD *)(v16 + 24) - 1;
      *(_QWORD *)(v16 + 8) = *(_QWORD *)v16;
      *(_DWORD *)(v16 + 24) = -a8 & (a8 + v19);
      if ( !(_DWORD)result )
        return result;
      v10 = a2;
      v12 = a1;
      if ( !a5[4] )
      {
        *a5 = 1;
LABEL_10:
        *(_DWORD *)(v16 + 56) = 1;
        ++*a9;
      }
    }
    else
    {
      *(_DWORD *)(v16 + 24) = a7;
      v17 = a3 + v14 * (unsigned __int64)a7;
      *(_QWORD *)v16 = v17;
      *(_QWORD *)(v16 + 8) = v17;
      if ( a6 )
      {
        if ( v17 + a7 > a4 )
          *(_DWORD *)(v16 + 24) = -a8 & (a8 + a4 - *(_DWORD *)v16 - 1);
      }
      v10 = a2;
      v18 = v17 < a4;
      v12 = a1;
      if ( !v18 )
        goto LABEL_10;
    }
    ++v14;
  }
  return v13;
}
