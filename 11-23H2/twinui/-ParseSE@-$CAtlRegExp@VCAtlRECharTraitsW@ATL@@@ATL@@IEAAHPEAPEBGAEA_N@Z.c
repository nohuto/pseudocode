/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BEB70
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE458 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE924 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BCA18 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1803BCA44 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BDE60 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE0B0 (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE250 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE86C (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE924 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(__int64 a1, const wchar_t **a2, _BYTE *a3)
{
  const wchar_t *v3; // rax
  int v7; // ecx
  wint_t v8; // dx
  __int64 result; // rax
  int v10; // eax
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx

  v3 = *a2;
  if ( **a2 == 123 )
  {
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(a1, (_WORD **)a2, (__int64)a3);
  }
  else if ( *v3 == 40 )
  {
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(a1, (_WORD **)a2, (__int64)a3);
  }
  else if ( *v3 == 91 )
  {
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass((_DWORD *)a1, (_WORD **)a2, a3);
  }
  else
  {
    if ( *v3 == 92 )
    {
      ++v3;
      v7 = 1;
      *a2 = v3;
    }
    else
    {
      v7 = 0;
    }
    v8 = *v3;
    if ( v7 )
    {
      if ( iswdigit(v8) )
      {
        *a3 = 0;
        v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 27);
        v11 = v13;
        if ( v13 >= 0 )
        {
          v14 = wcstol(*a2, (wchar_t **)a2, 10);
          if ( v14 < *(_DWORD *)(a1 + 40) )
          {
            *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v11)
                      + 8) = v14;
            return (unsigned int)v11;
          }
          *(_DWORD *)a1 = 7;
        }
      }
      else
      {
        result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev((_DWORD *)a1, (_WORD **)a2);
        if ( (int)result >= 0 )
          return result;
        if ( !*(_DWORD *)a1 )
        {
          v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
          LODWORD(v11) = v10;
          if ( v10 >= 0 )
          {
            v12 = **a2;
            *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v10)
                      + 8) = v12;
LABEL_13:
            ++*a2;
            return (unsigned int)v11;
          }
        }
      }
      return 0xFFFFFFFFLL;
    }
    if ( v8 != 33 )
    {
      if ( v8 == 125 || v8 == 93 || v8 == 41 || !v8 )
        return 0xFFFFFFFFLL;
      if ( v8 == 46 )
      {
        LODWORD(v11) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 4);
        if ( (v11 & 0x80000000) == 0LL )
          goto LABEL_34;
        return 0xFFFFFFFFLL;
      }
      if ( v8 != 36 || v3[1] )
      {
        v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
        LODWORD(v11) = v16;
        if ( v16 < 0 )
          return 0xFFFFFFFFLL;
        v17 = **a2;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v16)
                  + 8) = v17;
      }
      else
      {
        v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
        LODWORD(v11) = v15;
        if ( v15 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v15)
                  + 8) = 0LL;
      }
LABEL_34:
      *a3 = 0;
      goto LABEL_13;
    }
    *a2 = v3 + 1;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(a1, (__int64)a2, (__int64)a3);
  }
}
