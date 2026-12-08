/*
 * XREFs of HalpDmaMapScatterTransferV3
 * Callers:
 *     HalpMapTransferV3
 * Callees:
 *     HalpDmaFlushBuffer
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaNextContiguousPiece
 *     HalpDmaSyncMapBuffers
 */

void __fastcall HalpDmaMapScatterTransferV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        char a7,
        __int64 *a8)
{
  unsigned int ContiguousPiece; // eax
  unsigned int v13; // r11d
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // r12
  _BYTE *v18; // r9
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  bool v23; // zf

  ContiguousPiece = HalpDmaNextContiguousPiece(a1, a2, a3, a4, a6, *a5);
  v13 = ContiguousPiece;
  *a5 = ContiguousPiece;
  if ( !ContiguousPiece )
  {
    return;
  }
  v14 = a4 & 0xFFF;
  v15 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
  v16 = v14 + (*(_QWORD *)(a2 + 8 * v15 + 48) << 12);
  if ( a3 )
  {
    v17 = ContiguousPiece;
    if ( *(_QWORD *)(a1 + 144) < v16 + (unsigned __int64)ContiguousPiece - 1 && *(_DWORD *)(a1 + 520) != 3 )
    {
      v18 = (_BYTE *)(a1 + 445);
LABEL_11:
      v19 = *(_QWORD **)(a3 + 56);
      *a8 = v14 + *v19;
      if ( a6 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v19, v13, a6, 0, a7);
      }
      else if ( !*v18 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v19, v13, 0, 1, a7);
      }
      v20 = *(_QWORD *)(a3 + 56);
      v21 = (unsigned __int64)(v17 + v14 + 4095) >> 12;
      if ( (_DWORD)v21 )
      {
        v22 = (unsigned int)v21;
        do
        {
          v20 = *(_QWORD *)(v20 + 8);
          --v22;
        }
        while ( v22 );
      }
      *(_QWORD *)(a3 + 56) = v20;
      return;
    }
    v18 = (_BYTE *)(a1 + 445);
    if ( !*(_BYTE *)(a1 + 445) && !a6 )
    {
      v15 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1;
      if ( (v15 & v16) != 0 || ((unsigned int)v15 & v13) != 0 )
      {
        goto LABEL_11;
      }
    }
    if ( *(_BYTE *)(a3 + 64) )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v18 = (_BYTE *)(a1 + 445);
  }
  v23 = *v18 == 0;
  *a8 = v16;
  if ( v23 )
  {
    HalpDmaFlushBuffer(v15, a2, a4, v13, a6, a7);
  }
}
