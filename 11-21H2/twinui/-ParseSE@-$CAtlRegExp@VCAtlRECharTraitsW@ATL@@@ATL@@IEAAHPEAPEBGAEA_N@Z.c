/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C2148
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1A48 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1EFC (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BFE6C (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1803BFE98 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1458 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C16A8 (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1848 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1E44 (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1EFC (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(__int64 a1, const wchar_t **a2, _BYTE *a3)
{
  const wchar_t *v3; // rax
  __int64 result; // rax
  wint_t *v8; // rax
  int v9; // eax
  unsigned __int64 v10; // rbp
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx

  v3 = *a2;
  if ( **a2 != 123 )
  {
    switch ( *v3 )
    {
      case '(':
        *a2 = v3 + 1;
        return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(a1, (_WORD **)a2, (__int64)a3);
      case '[':
        *a2 = v3 + 1;
        return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass((_DWORD *)a1, (_WORD **)a2, a3);
      case '\\':
        v8 = (wint_t *)(v3 + 1);
        *a2 = v8;
        if ( iswdigit(*v8) )
        {
          *a3 = 0;
          v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 27);
          v10 = v12;
          if ( v12 >= 0 )
          {
            v13 = wcstol(*a2, (wchar_t **)a2, 10);
            if ( v13 < *(_DWORD *)(a1 + 40) )
            {
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v10)
                        + 8) = v13;
              return (unsigned int)v10;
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
            v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
            LODWORD(v10) = v9;
            if ( v9 >= 0 )
            {
              v11 = **a2;
              *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                            (_QWORD *)(a1 + 8),
                            v9)
                        + 8) = v11;
LABEL_12:
              ++*a2;
              return (unsigned int)v10;
            }
          }
        }
        return 0xFFFFFFFFLL;
      case '!':
        *a2 = v3 + 1;
        return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(a1, (__int64)a2, (__int64)a3);
    }
    if ( *v3 != 125 && *v3 != 93 && *v3 != 41 && *v3 )
    {
      if ( *v3 != 46 )
      {
        if ( *v3 != 36 || v3[1] )
        {
          v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
          LODWORD(v10) = v15;
          if ( v15 < 0 )
            return 0xFFFFFFFFLL;
          v16 = **a2;
          *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v15)
                    + 8) = v16;
        }
        else
        {
          v14 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 3);
          LODWORD(v10) = v14;
          if ( v14 < 0 )
            return 0xFFFFFFFFLL;
          *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v14)
                    + 8) = 0LL;
        }
LABEL_34:
        *a3 = 0;
        goto LABEL_12;
      }
      LODWORD(v10) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 4);
      if ( (v10 & 0x80000000) == 0LL )
        goto LABEL_34;
    }
    return 0xFFFFFFFFLL;
  }
  *a2 = v3 + 1;
  return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(a1, (_WORD **)a2, (__int64)a3);
}
