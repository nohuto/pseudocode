/*
 * XREFs of MiWriteLargePte
 * Callers:
 *     MiInitializeNewUltraHugeContext
 *     MiZeroLargePage
 *     MiZeroPageWorkMapping
 * Callees:
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

unsigned __int64 __fastcall MiWriteLargePte(unsigned __int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r14
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 *v11; // r15
  int v12; // r12d
  unsigned int v14; // r15d
  __int64 v15; // rax
  unsigned __int64 *v16; // r12
  unsigned __int64 v17; // rdi
  int v18; // r13d
  __int64 v19; // rcx
  bool v20; // zf

  v4 = a3;
  v5 = a4;
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( a3 <= 1uLL )
  {
    v19 = 2LL - a3;
    do
    {
      v6 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v19;
    }
    while ( v19 );
  }
  if ( a4 )
  {
    ValidPte = MiMakeValidPte(v6, a2, a4);
  }
  else
  {
    ValidPte = 0LL;
  }
  if ( (unsigned int)v4 > 2 )
  {
    v8 = 1LL;
  }
  else
  {
    v8 = MiPtesToSupportLargePageSizes[v4];
  }
  if ( v5 )
  {
    v14 = 0;
    if ( !v8 )
    {
      return v6;
    }
    v15 = 0LL;
    while ( 1 )
    {
      v16 = (unsigned __int64 *)(v6 + 8 * v15);
      v17 = ValidPte;
      v18 = 0;
      if ( MiPteInShadowRange((unsigned __int64)v16) )
      {
        if ( MiPteHasShadow() )
        {
          v18 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v20 = (ValidPte & 1) == 0;
            goto LABEL_31;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v20 = (ValidPte & 1) == 0;
LABEL_31:
          if ( !v20 )
          {
            v17 = ValidPte | 0x8000000000000000uLL;
          }
        }
      }
      *v16 = v17;
      if ( v18 )
      {
        MiWritePteShadow((__int64)v16, v17);
      }
      ++v14;
      ValidPte ^= (ValidPte ^ (ValidPte + 4096)) & 0xFFFFFFFFFF000LL;
      v15 = v14;
      if ( v14 >= v8 )
      {
        return v6;
      }
    }
  }
  if ( v8 )
  {
    v9 = 0LL;
    do
    {
      v10 = ZeroPte;
      v11 = (unsigned __int64 *)(v6 + 8 * v9);
      v12 = 0;
      if ( MiPteInShadowRange((unsigned __int64)v11) )
      {
        if ( MiPteHasShadow() )
        {
          v12 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_37;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_37:
          if ( (ZeroPte & 1) != 0 )
          {
            v10 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      *v11 = v10;
      if ( v12 )
      {
        MiWritePteShadow((__int64)v11, v10);
      }
      v9 = ++v5;
    }
    while ( v5 < v8 );
  }
  return v6;
}
