/*
 * XREFs of MiMapDummyPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiComputeHash64
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReservePtes
 *     MiWritePteShadow
 */

unsigned __int64 MiMapDummyPages()
{
  unsigned __int64 result; // rax
  unsigned __int64 v1; // rsi
  unsigned __int64 ValidPte; // rdi
  unsigned __int64 v3; // rbx
  int v4; // r14d
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  int v8; // edi
  bool v9; // zf
  bool v10; // zf

  result = MiReservePtes((__int64)&qword_140C69A00, 2u);
  v1 = result;
  if ( !result )
  {
    return result;
  }
  ValidPte = MiMakeValidPte(result, qword_140C697D0, 536870913);
  v3 = ValidPte;
  v4 = 0;
  if ( MiPteInShadowRange(v1) )
  {
    if ( MiPteHasShadow() )
    {
      v4 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_3;
      }
      v9 = (ValidPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_3;
      }
      v9 = (ValidPte & 1) == 0;
    }
    if ( !v9 )
    {
      v3 = ValidPte | 0x8000000000000000uLL;
    }
  }
LABEL_3:
  *(_QWORD *)v1 = v3;
  if ( v4 )
  {
    MiWritePteShadow(v1, v3);
  }
  qword_140C697D8 = (void *)((__int64)(v1 << 25) >> 16);
  v5 = MiComputeHash64((__int64)(v1 << 25) >> 16);
  v6 = v1 + 8;
  qword_140C697E8 = v5;
  v7 = ValidPte ^ (ValidPte ^ (qword_140C697B8 << 12)) & 0xFFFFFFFFFF000LL;
  v8 = 0;
  if ( !MiPteInShadowRange(v6) )
  {
    goto LABEL_6;
  }
  if ( MiPteHasShadow() )
  {
    v8 = 1;
    if ( !HIBYTE(word_140C66DBC) )
    {
      v10 = (v7 & 1) == 0;
      goto LABEL_22;
    }
  }
  else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    v10 = (v7 & 1) == 0;
LABEL_22:
    if ( !v10 )
    {
      v7 |= 0x8000000000000000uLL;
    }
  }
LABEL_6:
  *(_QWORD *)v6 = v7;
  if ( v8 )
  {
    MiWritePteShadow(v6, v7);
  }
  qword_140C697E0 = (PVOID)((__int64)(v6 << 25) >> 16);
  qword_140C697F0 = MiComputeHash64((__int64)qword_140C697E0);
  return 1LL;
}
