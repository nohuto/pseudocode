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
  __int64 v13; // rdx
  unsigned int v14; // r11d
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r12
  _BYTE *v19; // r9
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  bool v24; // zf

  ContiguousPiece = HalpDmaNextContiguousPiece(a1, a2, a3, a4, a6, *a5);
  v14 = ContiguousPiece;
  *a5 = ContiguousPiece;
  if ( !ContiguousPiece )
  {
    return;
  }
  v15 = a4 & 0xFFF;
  v16 = (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12);
  v17 = v15 + (*(_QWORD *)(a2 + 8 * v16 + 48) << 12);
  if ( a3 )
  {
    v18 = ContiguousPiece;
    if ( *(_QWORD *)(a1 + 144) < v17 + (unsigned __int64)ContiguousPiece - 1 && *(_DWORD *)(a1 + 520) != 3 )
    {
      v19 = (_BYTE *)(a1 + 445);
LABEL_11:
      v20 = *(_QWORD **)(a3 + 56);
      *a8 = v15 + *v20;
      if ( a6 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v20, v14, a6, 0, a7);
      }
      else if ( !*v19 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v20, v14, 0, 1, a7);
      }
      v21 = *(_QWORD *)(a3 + 56);
      v22 = (unsigned __int64)(v18 + v15 + 4095) >> 12;
      if ( (_DWORD)v22 )
      {
        v23 = (unsigned int)v22;
        do
        {
          v21 = *(_QWORD *)(v21 + 8);
          --v23;
        }
        while ( v23 );
      }
      *(_QWORD *)(a3 + 56) = v21;
      return;
    }
    v19 = (_BYTE *)(a1 + 445);
    if ( !*(_BYTE *)(a1 + 445) && !a6 )
    {
      v16 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1, v13) - 1;
      if ( (v16 & v17) != 0 || ((unsigned int)v16 & v14) != 0 )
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
    v19 = (_BYTE *)(a1 + 445);
  }
  v24 = *v19 == 0;
  *a8 = v17;
  if ( v24 )
  {
    HalpDmaFlushBuffer(v16, a2, a4, v14, a6, a7);
  }
}
