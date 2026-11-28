/*
 * XREFs of ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE620
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BF0E0 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BCF88 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1803BCFB4 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BF050 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(__int64 a1, _WORD **a2, __int64 a3)
{
  int v6; // eax
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned __int64 v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+78h] [rbp+20h]

  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 31);
  v7 = v6;
  if ( v6 < 0 )
    return 0xFFFFFFFFLL;
  v8 = *(unsigned int *)(a1 + 40);
  v9 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v6)
            + 8) = v8;
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 1);
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  v11 = *(unsigned int *)(a1 + 40);
  v20 = v10;
  *(_DWORD *)(a1 + 40) = v11 + 1;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v10)
            + 8) = v11;
  v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  if ( v21 < 0 )
    return 0xFFFFFFFFLL;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 32);
  v13 = v12;
  if ( v12 < 0 )
    return 0xFFFFFFFFLL;
  v14 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v7)
                  + 8);
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v13)
            + 8) = v14;
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 17) < 0 )
    return 0xFFFFFFFFLL;
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, a2, a3);
  if ( v15 < 0 )
  {
    if ( *(_DWORD *)a1 )
      return 0xFFFFFFFFLL;
    if ( **a2 != 125 )
    {
LABEL_13:
      *(_DWORD *)a1 = 2;
      return 0xFFFFFFFFLL;
    }
    v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 0);
    if ( v15 < 0 )
      return 0xFFFFFFFFLL;
  }
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v21)
            + 8) = (unsigned int)v15;
  if ( **a2 != 125 )
    goto LABEL_13;
  ++*a2;
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 2);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        v9,
                        v20)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  v9,
                  v17)
              + 8) = v18;
    return (unsigned int)v7;
  }
  return 0xFFFFFFFFLL;
}
