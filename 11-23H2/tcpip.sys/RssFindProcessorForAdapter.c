/*
 * XREFs of RssFindProcessorForAdapter
 * Callers:
 *     RssRunLoadDistribution
 * Callees:
 *     RssTransferProcessor
 */

char __fastcall RssFindProcessorForAdapter(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  char v3; // si
  int v4; // r13d
  char v5; // r15
  unsigned __int64 v8; // r12
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // [rsp+68h] [rbp+10h]

  v14 = a2;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v8 = 0xFFFFFFFFLL;
  if ( a3 )
  {
    *a3 = -1;
  }
  if ( *(_DWORD *)(a1 + 56) == *(_DWORD *)(a1 + 140) )
  {
    return 0;
  }
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    while ( 1 )
    {
      v11 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4 * v10);
      if ( a2 == 64 || RtlTestBit((PRTL_BITMAP)qword_1C0223750 + a2, v11) )
      {
        if ( (_DWORD)v11 == *(_DWORD *)(a1 + 144) )
        {
          v5 = 1;
        }
        if ( !RtlTestBit(&BitMapHeader, v11) )
        {
          v12 = v11 << 6;
          v13 = *((_QWORD *)RssProcessorBlocks + 8 * v11 + 3);
          if ( !v13 )
          {
            v3 = 1;
            if ( v5 )
            {
              *(_DWORD *)(a1 + 144) = v11;
            }
            goto LABEL_22;
          }
          if ( v13 != a1 && (!v3 || v8 > *(_QWORD *)((char *)RssProcessorBlocks + v12)) )
          {
            v8 = *(_QWORD *)((char *)RssProcessorBlocks + v12);
            v3 = 1;
            v4 = v11;
            if ( v5 )
            {
              *(_DWORD *)(a1 + 144) = v11;
            }
          }
        }
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= *(_DWORD *)(a1 + 32) )
      {
        break;
      }
      a2 = v14;
    }
    LODWORD(v11) = v4;
    if ( !v3 )
    {
      return v3;
    }
LABEL_22:
    RssTransferProcessor(v11, a1);
    *((_BYTE *)RssProcessorBlocks + 64 * (unsigned __int64)(unsigned int)v11 + 40) = 10;
    if ( a3 )
    {
      *a3 = v11;
    }
  }
  return v3;
}
