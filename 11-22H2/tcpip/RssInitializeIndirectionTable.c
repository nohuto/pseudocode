/*
 * XREFs of RssInitializeIndirectionTable @ 0x1C0275F8C
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C0276C38 (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C0276D14 (RssResetInitialStateHelper.c)
 *     RssStartStaticAdapter @ 0x1C02777F8 (RssStartStaticAdapter.c)
 *     RssTransferProcessor @ 0x1C0277938 (RssTransferProcessor.c)
 *     RssUpdateAdapter @ 0x1C0277C6C (RssUpdateAdapter.c)
 * Callees:
 *     RssInitializeNumaScalingIndirectionTable @ 0x1C02761C4 (RssInitializeNumaScalingIndirectionTable.c)
 */

void __fastcall RssInitializeIndirectionTable(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v3; // zf
  int v5; // r15d
  unsigned int v6; // r13d
  unsigned int v7; // esi
  ULONG v8; // ebp
  int v9; // ebp
  int v10; // r14d
  unsigned int i; // esi
  ULONG v12; // r15d
  ULONG v13; // r12d
  unsigned int j; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+60h] [rbp+8h]

  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 132) == 3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v5 = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  v6 = 0;
  v16 = 0;
  if ( v3 )
  {
    RssInitializeNumaScalingIndirectionTable(a1, a2);
  }
  else if ( *(_DWORD *)(a1 + 56) )
  {
    RtlInitializeBitMap(&BitMapHeader, &BitMapBuffer, (unsigned __int16)word_1C0222780);
    RtlClearAllBits(&BitMapHeader);
    v7 = 0;
    if ( *(_DWORD *)(a1 + 32) )
    {
      do
      {
        v8 = *((unsigned __int16 *)RssProcessorBlocks
             + 32 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL * v7)
             + 18);
        if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * v7))
          && !RtlTestBit(&BitMapHeader, v8) )
        {
          RtlSetBit(&BitMapHeader, v8);
          ++v5;
        }
        ++v7;
      }
      while ( v7 < *(_DWORD *)(a1 + 32) );
      v16 = v5;
    }
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 40), &Destination, 0);
    v9 = *(_DWORD *)(a1 + 56);
    while ( v9 )
    {
      v10 = 0;
      RtlClearAllBits(&BitMapHeader);
      for ( i = 0; i < *(_DWORD *)(a1 + 32); ++i )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * i);
        v13 = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v12 + 18);
        if ( RtlTestBit(&Destination, v12) && !RtlTestBit(&BitMapHeader, v13) )
        {
          for ( j = v6; j < *(unsigned __int16 *)(a1 + 72); j += *(_DWORD *)(a1 + 56) )
            *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL * j) = v12;
          RtlClearBit(&Destination, v12);
          --v9;
          RtlSetBit(&BitMapHeader, v13);
          ++v10;
          ++v6;
          if ( v10 == v16 )
            break;
        }
      }
    }
  }
  else if ( *(_WORD *)(a1 + 72) )
  {
    do
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * v2) = **(_DWORD **)(a1 + 24);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *(unsigned __int16 *)(a1 + 72) );
  }
}
