/*
 * XREFs of RssReclaimQueue @ 0x1C0276944
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0275010 (RssRunLoadDistribution.c)
 * Callees:
 *     RssTransferProcessor @ 0x1C0277938 (RssTransferProcessor.c)
 */

void __fastcall RssReclaimQueue(__int64 a1, __int16 a2)
{
  ULONG v3; // edi
  char v4; // bp
  int v5; // r12d
  __int64 v6; // rsi
  _RTL_BITMAP *v7; // r14
  __int64 v8; // r13
  char *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r14
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  ULONG v13; // [rsp+70h] [rbp+8h]
  unsigned __int64 v15; // [rsp+80h] [rbp+18h]

  v15 = 0LL;
  v3 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v4 = 0;
  v13 = 0;
  v5 = 0;
  RtlInitializeBitMap(&BitMapHeader, &dword_1C02267D0, (unsigned __int16)word_1C0222780);
  RtlClearAllBits(&BitMapHeader);
  v6 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    v7 = (_RTL_BITMAP *)(a1 + 40);
    do
    {
      v8 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4 * v6);
      v9 = (char *)RssProcessorBlocks + 64 * v8;
      v10 = *((unsigned __int16 *)v9 + 18);
      if ( RtlTestBit(&BitMapHeader, *((unsigned __int16 *)v9 + 18)) )
      {
        v11 = v10;
      }
      else
      {
        RtlCopyBitMap(v7, &stru_1C0222E40, 0);
        v11 = (unsigned int)v10;
        RtlIntersectBitMaps(&stru_1C0222E40, (char *)qword_1C0222790 + 16 * (unsigned int)v10);
        if ( !RtlNumberOfSetBits(&stru_1C0222E40) )
          ++v5;
        RtlSetBit(&BitMapHeader, v10);
      }
      if ( (_WORD)v10 == a2
        || !RtlTestBit((PRTL_BITMAP)(a1 + 40), v8)
        || (RtlCopyBitMap((PRTL_BITMAP)(a1 + 40), &stru_1C0222E40, 0),
            RtlIntersectBitMaps(&stru_1C0222E40, (char *)qword_1C0222790 + 16 * v11),
            RtlNumberOfSetBits(&stru_1C0222E40) == 1)
        || RtlTestBit(&::BitMapHeader, v8)
        || v4 && *(_QWORD *)v9 >= v15 )
      {
        v3 = v13;
      }
      else
      {
        v4 = 1;
        v15 = *(_QWORD *)v9;
        v3 = v8;
        v13 = v8;
      }
      v6 = (unsigned int)(v6 + 1);
      v7 = (_RTL_BITMAP *)(a1 + 40);
    }
    while ( (unsigned int)v6 < *(_DWORD *)(a1 + 32) );
  }
  if ( (unsigned int)(v5 + *(_DWORD *)(a1 + 56)) >= *(_DWORD *)(a1 + 140) )
  {
    if ( v4 )
      RssTransferProcessor(v3);
  }
}
