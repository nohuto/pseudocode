/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BE458
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BDE60 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BDED8 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BCA18 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1803BCA44 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803BEB70 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1803BEEB4 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v4; // rbx
  int v6; // r13d
  int v8; // r15d
  unsigned int v9; // r12d
  _WORD *v10; // rax
  int v11; // ecx
  unsigned int v12; // ebp
  int v13; // ecx
  _WORD *v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r15
  __int64 result; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // r14
  int v22; // eax
  unsigned __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rax
  int v28; // eax
  unsigned __int64 v29; // r14
  int v30; // eax
  unsigned __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-48h]
  _WORD *v38; // [rsp+70h] [rbp+8h]
  int v39; // [rsp+70h] [rbp+8h]
  int v40; // [rsp+78h] [rbp+10h]
  int v41; // [rsp+88h] [rbp+20h]

  v4 = *(int *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 40);
  v8 = *(_DWORD *)(a1 + 44);
  v38 = (_WORD *)*a2;
  v9 = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  v10 = (_WORD *)*a2;
  if ( *(_WORD *)*a2 == 42 )
  {
    ++v10;
    v11 = 1;
    *a2 = v10;
  }
  else
  {
    v11 = 0;
  }
  if ( !v11 )
  {
    if ( *v10 == 43 )
    {
      ++v10;
      v13 = 1;
      *a2 = v10;
    }
    else
    {
      v13 = 0;
    }
    if ( !v13 )
    {
      if ( *v10 != 63 )
        return v9;
      v14 = v10 + 1;
      *a2 = v14;
      if ( *v14 == 63 )
      {
        v12 = 12;
        *a2 = v14 + 1;
      }
      else
      {
        v12 = 11;
      }
      goto LABEL_24;
    }
    if ( *v10 != 63 )
    {
      v12 = 9;
      goto LABEL_17;
    }
    v12 = 10;
LABEL_16:
    *a2 = v10 + 1;
    goto LABEL_17;
  }
  if ( *v10 == 63 )
  {
    v12 = 19;
    goto LABEL_16;
  }
  v12 = 18;
LABEL_17:
  if ( v12 == 18 || v12 == 19 )
  {
LABEL_24:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      a1 + 8,
      v4);
    *(_DWORD *)(a1 + 44) = v8;
  }
  *(_DWORD *)(a1 + 40) = v6;
  *a2 = v38;
  v15 = 529408;
  if ( !_bittest(&v15, v12) )
  {
    v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 20);
    v23 = v22;
    if ( v22 < 0 )
      return 0xFFFFFFFFLL;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    if ( v40 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v41 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v41 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v37 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 21);
    if ( v37 < 0 )
      return 0xFFFFFFFFLL;
    v39 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    if ( v39 < 0 )
      return 0xFFFFFFFFLL;
    v24 = *(unsigned int *)(a1 + 44);
    *(_DWORD *)(a1 + 44) = v24 + 1;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v23)
              + 8) = v24;
    v25 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v23)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v40)
              + 8) = v25;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v41)
              + 8) = v39 + 1;
    v26 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v23)
                    + 8);
    v27 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v37);
    *a3 = 0;
    *(_QWORD *)(v27 + 8) = v26;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v12 == 18 || v12 == 9 )
        goto LABEL_51;
    }
    else if ( v12 == 9 )
    {
LABEL_55:
      *a2 += 2LL;
      v28 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 26);
      v29 = v28;
      if ( v28 < 0 )
        return 0xFFFFFFFFLL;
      v30 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
      v31 = v30;
      if ( v30 < 0 )
        return 0xFFFFFFFFLL;
      v32 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v23)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v29)
                + 8) = v32;
      v33 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v23)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v31)
                + 8) = v33;
      if ( v12 != 11 )
      {
        v34 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v34 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v34)
                  + 8) = v23;
      }
      v35 = *(_QWORD *)(a1 + 16);
      v36 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v39);
      if ( v12 == 9 )
        LODWORD(v23) = v9;
      v9 = v23;
      *(_QWORD *)(v36 + 8) = v35;
      return v9;
    }
    *a3 = 1;
    goto LABEL_55;
  }
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v17 = v16;
  if ( v16 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return result;
  if ( *a3 && (v12 == 19 || v12 == 10) )
  {
LABEL_51:
    *(_DWORD *)a1 = 9;
    return 0xFFFFFFFFLL;
  }
  *a3 = 1;
  v19 = 2LL;
  do
  {
    *a2 += 2LL;
    --v19;
  }
  while ( v19 );
  if ( v12 != 19 && v12 != 10 )
  {
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v17)
              + 8) = (int)result + 1;
    return (unsigned int)v17;
  }
  v20 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
  v21 = v20;
  if ( v20 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v17)
            + 8) = v20 + 1;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v21)
            + 8) = v17;
  if ( v12 != 10 )
    return (unsigned int)v17;
  return v9;
}
