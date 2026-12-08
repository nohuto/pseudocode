/*
 * XREFs of HalPutScatterGatherListV2
 * Callers:
 *     HalPutScatterGatherList
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaNextContiguousPiece
 *     IoFlushAdapterBuffersV2
 *     IoFreeMapRegistersV2
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalPutScatterGatherListV2(__int64 a1, _QWORD *a2, char a3)
{
  _DWORD *v3; // rbx
  void *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned int v8; // r14d
  _QWORD *v9; // r13
  unsigned int v10; // eax
  __int64 v12; // rcx
  unsigned int v13; // edx
  unsigned int v14; // r15d
  __int64 v15; // r12
  char v16; // r14
  unsigned int ContiguousPiece; // eax
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  struct _MDL *v23; // rdi
  struct _MDL *Next; // rsi
  _DWORD *v25; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+88h] [rbp+10h]
  unsigned __int64 v27; // [rsp+98h] [rbp+20h]

  v3 = (_DWORD *)a2[1];
  v25 = v3;
  if ( !v3 )
  {
    v5 = a2;
LABEL_5:
    ExFreePoolWithTag(v5, 0);
    return;
  }
  if ( v3 != (_DWORD *)1 )
  {
    v6 = *((_QWORD *)v3 + 1);
    v7 = *((_QWORD *)v3 + 4);
    v8 = v3[10];
    v9 = (_QWORD *)*((_QWORD *)v3 + 3);
    v10 = *(_DWORD *)(v6 + 32) + *(_DWORD *)(v6 + 40) + *(_DWORD *)(v6 + 44) - v7;
    if ( v8 )
    {
      do
      {
        if ( v10 )
        {
          v12 = *(_QWORD *)v6;
          v13 = v8;
          if ( v10 <= v8 )
          {
            v13 = v10;
          }
          v14 = v8;
          if ( v12 )
          {
            v14 = v13;
          }
          v26 = v12 != 0 ? v8 - v13 : 0;
          IoFlushAdapterBuffersV2(a1, v6, v9, v7, v14, a3);
          v15 = (v7 & 0xFFF)
              + (*(_QWORD *)(v6 + 8LL * (unsigned int)((unsigned __int64)(v7 - *(_QWORD *)(v6 + 32)) >> 12) + 48) << 12);
          v16 = *(_BYTE *)(a1 + 442);
          v27 = *(_QWORD *)(a1 + 144);
          do
          {
            if ( v16 )
            {
              ContiguousPiece = HalpDmaNextContiguousPiece(a1, v6, (__int64)v9, v7, a3, v14);
            }
            else
            {
              ContiguousPiece = v14;
            }
            v18 = ContiguousPiece;
            v14 -= ContiguousPiece;
            v19 = ContiguousPiece + v15;
            if ( v27 < v19 - 1
              || !a3
              && !*(_BYTE *)(a1 + 445)
              && ((v20 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v20 & v15) != 0) || (v19 & v20) != 0) )
            {
              v21 = ((unsigned __int64)(v7 & 0xFFF) + v18 + 4095) >> 12;
              if ( (_DWORD)v21 )
              {
                v22 = (unsigned int)v21;
                do
                {
                  v9 = (_QWORD *)v9[1];
                  --v22;
                }
                while ( v22 );
              }
            }
            v7 += v18;
            v15 = v19;
          }
          while ( v14 );
          v8 = v26;
        }
        v6 = *(_QWORD *)v6;
        if ( !v6 )
        {
          break;
        }
        v7 = *(_QWORD *)(v6 + 32) + *(unsigned int *)(v6 + 44);
        v10 = *(_DWORD *)(v6 + 40);
      }
      while ( v8 );
      v3 = v25;
    }
    IoFreeMapRegistersV2(a1, *((_QWORD *)v3 + 3), v3[11]);
    v23 = (struct _MDL *)*((_QWORD *)v3 + 2);
    if ( v23 )
    {
      do
      {
        Next = v23->Next;
        if ( (v23->MdlFlags & 1) != 0 )
        {
          MmUnmapLockedPages(v23->MappedSystemVa, v23);
        }
        IoFreeMdl(v23);
        v23 = Next;
      }
      while ( Next );
    }
    if ( (*v3 & 1) == 0 )
    {
      v5 = v3;
      goto LABEL_5;
    }
  }
}
