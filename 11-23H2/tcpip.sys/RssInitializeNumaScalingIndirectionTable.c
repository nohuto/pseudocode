/*
 * XREFs of RssInitializeNumaScalingIndirectionTable
 * Callers:
 *     RssInitializeIndirectionTable
 * Callees:
 *     <none>
 */

void __fastcall RssInitializeNumaScalingIndirectionTable(__int64 a1)
{
  unsigned __int16 v2; // si
  unsigned __int16 v3; // bp
  __int16 v4; // r15
  unsigned int v5; // edi
  ULONG v6; // r14d
  ULONG v7; // ebp
  unsigned int v8; // edx
  unsigned int i; // r14d
  unsigned int v10; // r12d
  unsigned __int16 v11; // di
  unsigned int v12; // r13d
  ULONG v13; // ebp
  BOOLEAN v14; // al
  unsigned __int16 v15; // cx
  __int64 v16; // rcx
  __int16 v17; // r15
  unsigned int v18; // eax
  unsigned int v19; // r13d
  ULONG v20; // ebp
  __int64 v21; // rcx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v23; // [rsp+80h] [rbp+8h]
  unsigned __int16 v24; // [rsp+88h] [rbp+10h]
  __int16 v25; // [rsp+90h] [rbp+18h]

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v2 = 0;
  v24 = 0;
  v3 = 0;
  v23 = 0;
  v4 = 0;
  v25 = 0;
  RtlInitializeBitMap(&BitMapHeader, &dword_1C0227808, (unsigned __int16)word_1C0223740);
  RtlClearAllBits(&BitMapHeader);
  RtlClearAllBits(&Destination);
  v5 = 0;
  if ( *(_DWORD *)(a1 + 32) )
  {
    do
    {
      v6 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * v5);
      v7 = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v6 + 18);
      if ( !RtlTestBit(&BitMapHeader, v7) )
      {
        RtlSetBit(&BitMapHeader, v7);
        ++v2;
      }
      if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), v6) && !RtlTestBit(&BitMapHeader, v7) )
      {
        RtlSetBit(&Destination, v7);
        ++v4;
      }
      ++v5;
    }
    while ( v5 < *(_DWORD *)(a1 + 32) );
    v25 = v4;
    v3 = 0;
    v24 = v2;
  }
  if ( (unsigned int)v2 > *(_DWORD *)(a1 + 140) )
  {
    v2 = *(_WORD *)(a1 + 140);
    v24 = v2;
  }
  RtlClearAllBits(&BitMapHeader);
  v8 = *(_DWORD *)(a1 + 32);
  for ( i = 0; i < v8; v3 = v23 )
  {
    v10 = v8 - 1;
    v11 = v3;
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * i);
    v13 = *((unsigned __int16 *)RssProcessorBlocks + 32 * (unsigned __int64)v12 + 18);
    if ( !RtlTestBit(&BitMapHeader, v13) )
    {
      RtlSetBit(&BitMapHeader, v13);
      if ( v4 != v2 || RtlTestBit(&Destination, v13) )
      {
        ++v23;
        v14 = RtlTestBit(&Destination, v13);
        v15 = *(_WORD *)(a1 + 72);
        if ( v14 )
        {
          if ( v11 < v15 )
          {
            v17 = v13;
            while ( 1 )
            {
              v18 = i;
              if ( v10 + 1 != *(_DWORD *)(a1 + 32) )
              {
                v18 = v10 + 1;
              }
              v10 = v18;
              v19 = v18;
              v20 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * v18);
              if ( *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v20 + 18) == v17 )
              {
                if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), v20) )
                {
                  v10 = v19;
                  v2 = v24;
                  v21 = v11;
                  v11 += v24;
                  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * v21) = v20;
                  if ( v11 >= *(_WORD *)(a1 + 72) )
                  {
                    break;
                  }
                }
              }
            }
            v4 = v25;
          }
        }
        else
        {
          if ( v11 < v15 )
          {
            do
            {
              v16 = v11;
              v11 += v2;
              *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4 * v16) = v12;
            }
            while ( v11 < *(_WORD *)(a1 + 72) );
          }
          v25 = ++v4;
        }
      }
    }
    v8 = *(_DWORD *)(a1 + 32);
    ++i;
  }
}
