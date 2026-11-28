/*
 * XREFs of ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1803C12EC
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1803C09C4 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 * Callees:
 *     free_0 @ 0x1800A91E3 (free_0.c)
 *     malloc_0 @ 0x1800A91EF (malloc_0.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BFE6C (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1803BFE98 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1803BFF50 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C20B8 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1803C24DC (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(unsigned int *a1, wchar_t *a2, unsigned int a3)
{
  wchar_t *v7; // rdi
  __int64 v8; // rax
  size_t v9; // rbp
  wchar_t *v10; // rax
  errno_t v11; // eax
  errno_t v12; // eax
  int v13; // eax
  unsigned __int64 v14; // rbp
  char v15; // [rsp+58h] [rbp+10h] BYREF
  wchar_t *v16; // [rsp+68h] [rbp+20h] BYREF

  if ( !a2 )
    return 10LL;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
    a1 + 2,
    0LL);
  *((_QWORD *)a1 + 5) = 0LL;
  v7 = a2;
  *a1 = 0;
  a1[12] = a3;
  if ( !a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    v9 = 2 * (int)v8 + 2;
    v10 = (wchar_t *)malloc_0(v9);
    v7 = v10;
    if ( !v10 )
      return 1LL;
    v11 = memcpy_s(v10, v9, a2, v9);
    ATL::AtlCrtErrorCheck(v11);
    v12 = _wcslwr_s(v7, (int)(v9 >> 1));
    ATL::AtlCrtErrorCheck(v12);
  }
  v16 = v7;
  v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 16);
  v14 = v13;
  if ( v13 < 0 )
    return 1LL;
  if ( *v16 != 94 )
  {
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 29) >= 0 )
      goto LABEL_13;
    return 1LL;
  }
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 28) < 0 )
    return 1LL;
  ++v16;
LABEL_13:
  v15 = 1;
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(a1, &v16, &v15);
  if ( !*a1 )
  {
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)a1 + 1,
                  v14)
              + 8) = 2LL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction((__int64)a1, 30) < 0 )
      return 1LL;
  }
  if ( v7 != a2 )
    free_0(v7);
  return *a1;
}
