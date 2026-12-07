/*
 * XREFs of MiSlowRotateCopy
 * Callers:
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 * Callees:
 *     KeCopyPage
 *     MiGetPteMappingSet
 *     MiInitializeSlowPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnPteMappingSet
 *     MiWritePteShadow
 */

char __fastcall MiSlowRotateCopy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // r13
  unsigned __int64 v4; // rsi
  int v6; // edx
  char result; // al
  int v8; // r15d
  int v9; // ebp
  __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // r14
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  int v15; // edi
  bool v16; // zf
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 *v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+70h] [rbp+8h]

  v3 = (unsigned __int64 *)(a2 + 48);
  v4 = (unsigned __int64)*(unsigned int *)(a2 + 40) >> 12;
  v17 = 0LL;
  v18 = 0LL;
  v6 = *(_DWORD *)(a3 + 48) & 0xC00;
  result = v6 == 3072;
  v8 = 0;
  if ( (*(_DWORD *)(a3 + 48) & 0x380) != 0 && v6 == 3072 )
  {
    v9 = 2;
  }
  else
  {
    v9 = v6 != 1024;
  }
  if ( v4 )
  {
    v10 = a1 - a2;
    v19 = a1 - a2;
    do
    {
      MiGetPteMappingSet(1, 2LL, (__int64)&v17);
      v11 = (unsigned __int64)v18;
      v12 = (__int64)(v18 + 1);
      MiInitializeSlowPte(v18, *v3, v9);
      MiInitializeSlowPte((unsigned __int64 *)v12, *(unsigned __int64 *)((char *)v3 + v10), v9);
      KeCopyPage(v12 << 25 >> 16, (__int64)(v11 << 25) >> 16);
      v13 = ZeroPte;
      if ( MiPteInShadowRange(v11) )
      {
        if ( MiPteHasShadow() )
        {
          v8 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
          {
            v13 = ZeroPte | 0x8000000000000000uLL;
          }
        }
        else
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (ZeroPte & 1) != 0 )
          {
            v13 = ZeroPte | 0x8000000000000000uLL;
          }
          v11 = (unsigned __int64)v18;
        }
      }
      *(_QWORD *)v11 = v13;
      if ( v8 )
      {
        MiWritePteShadow(v11, v13);
      }
      v14 = ZeroPte;
      v8 = 0;
      v15 = 0;
      if ( !MiPteInShadowRange(v12) )
      {
        goto LABEL_25;
      }
      if ( MiPteHasShadow() )
      {
        v15 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v16 = (ZeroPte & 1) == 0;
          goto LABEL_23;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v16 = (ZeroPte & 1) == 0;
LABEL_23:
        if ( !v16 )
        {
          v14 = ZeroPte | 0x8000000000000000uLL;
        }
      }
LABEL_25:
      *(_QWORD *)v12 = v14;
      if ( v15 )
      {
        MiWritePteShadow(v12, v14);
      }
      result = MiReturnPteMappingSet((__int64)&v17);
      v10 = v19;
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
