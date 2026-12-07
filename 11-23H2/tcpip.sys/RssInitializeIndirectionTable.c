/*
 * XREFs of RssInitializeIndirectionTable
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter
 *     RssResetInitialStateHelper
 *     RssStartStaticAdapter
 *     RssTransferProcessor
 *     RssUpdateAdapter
 * Callees:
 *     RssInitializeNumaScalingIndirectionTable
 */

void __fastcall RssInitializeIndirectionTable(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  int v4; // r15d
  unsigned int v5; // r13d
  unsigned int v6; // esi
  ULONG v7; // ebp
  int v8; // ebp
  int v9; // r14d
  unsigned int i; // esi
  ULONG v11; // r15d
  ULONG v12; // r12d
  unsigned int j; // r8d
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+60h] [rbp+8h]

  v1 = 0LL;
  v2 = *(_DWORD *)(a1 + 132) == 3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v4 = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  v5 = 0;
  v15 = 0;
  if ( v2 )
  {
    RssInitializeNumaScalingIndirectionTable(a1);
  }
  else if ( *(_DWORD *)(a1 + 56) )
  {
    RtlInitializeBitMap(&BitMapHeader, &BitMapBuffer, (unsigned __int16)word_1C0223740);
    RtlClearAllBits(&BitMapHeader);
    v6 = 0;
    if ( *(_DWORD *)(a1 + 32) )
    {
      do
      {
        v7 = *((unsigned __int16 *)RssProcessorBlocks
             + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL * v6)
             + 18);
        if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * v6))
          && !RtlTestBit(&BitMapHeader, v7) )
        {
          RtlSetBit(&BitMapHeader, v7);
          ++v4;
        }
        ++v6;
      }
      while ( v6 < *(_DWORD *)(a1 + 32) );
      v15 = v4;
    }
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 40), &Destination, 0);
    v8 = *(_DWORD *)(a1 + 56);
    while ( v8 )
    {
      v9 = 0;
      RtlClearAllBits(&BitMapHeader);
      for ( i = 0; i < *(_DWORD *)(a1 + 32); ++i )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * i);
        v12 = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v11 + 18);
        if ( RtlTestBit(&Destination, v11) && !RtlTestBit(&BitMapHeader, v12) )
        {
          for ( j = v5; j < *(unsigned __int16 *)(a1 + 72); j += *(_DWORD *)(a1 + 56) )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL * j) = v11;
          }
          RtlClearBit(&Destination, v11);
          --v8;
          RtlSetBit(&BitMapHeader, v12);
          ++v9;
          ++v5;
          if ( v9 == v15 )
          {
            break;
          }
        }
      }
    }
  }
  else if ( *(_WORD *)(a1 + 72) )
  {
    do
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * v1) = **(_DWORD **)(a1 + 24);
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (unsigned int)v1 < *(unsigned __int16 *)(a1 + 72) );
  }
}
