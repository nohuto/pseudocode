/*
 * XREFs of MiScrubPage
 * Callers:
 *     MiScrubLargeMappedPage
 *     MiScrubLargePage
 *     MiScrubNode
 * Callees:
 *     KeCopyPage
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 *     RtlScrubMemory
 */

__int64 __fastcall MiScrubPage(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 UltraMapping; // rsi
  unsigned __int64 *v9; // rdi
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  int v12; // r15d
  __int64 v13; // rbx
  unsigned int v14; // r15d
  unsigned __int64 v15; // rbx
  int v16; // esi

  if ( a3 )
  {
    UltraMapping = a3;
    v9 = 0LL;
    goto LABEL_12;
  }
  UltraMapping = MiGetUltraMapping(a1 + 18, 3u, 1LL, 0);
  v9 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, a2);
  ValidPte = MiMakeValidPte(
               (unsigned __int64)v9,
               0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4),
               ProtectionPfnCompatible | 0xA0000000);
  v12 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v9) )
  {
    if ( MiPteHasShadow() )
    {
      v12 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
LABEL_8:
        if ( (ValidPte & 1) != 0 )
        {
          ValidPte |= 0x8000000000000000uLL;
        }
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      goto LABEL_8;
    }
  }
  *v9 = ValidPte;
  if ( v12 )
  {
    MiWritePteShadow((__int64)v9, ValidPte);
  }
LABEL_12:
  if ( (a4 & 1) != 0 )
  {
    v13 = a1[22];
    KeCopyPage(v13, UltraMapping);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = RtlScrubMemory(UltraMapping);
  if ( v13 )
  {
    KeCopyPage(UltraMapping, v13);
  }
  if ( !a3 )
  {
    v15 = ZeroPte;
    v16 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v9) )
    {
      if ( MiPteHasShadow() )
      {
        v16 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
LABEL_23:
          if ( (ZeroPte & 1) != 0 )
          {
            v15 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_23;
      }
    }
    *v9 = v15;
    if ( v16 )
    {
      MiWritePteShadow((__int64)v9, v15);
    }
  }
  ++a1[23];
  return v14;
}
