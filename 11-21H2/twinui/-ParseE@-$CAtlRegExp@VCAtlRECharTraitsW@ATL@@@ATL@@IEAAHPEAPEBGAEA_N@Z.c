/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1A48
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C1458 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C14D0 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1803BFE6C (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1803BFE98 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1803C2148 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1803C24DC (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v4; // rbx
  int v6; // r13d
  int v8; // r12d
  unsigned int v9; // r15d
  _WORD *v10; // rax
  _WORD *v11; // rax
  unsigned int v12; // ebp
  _WORD *v13; // rax
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // r12
  __int64 result; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r14
  int v21; // eax
  unsigned __int64 v22; // r13
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rax
  int v27; // eax
  unsigned __int64 v28; // r14
  int v29; // eax
  unsigned __int64 v30; // rsi
  __int64 v31; // rbx
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // [rsp+20h] [rbp-48h]
  _WORD *v37; // [rsp+70h] [rbp+8h]
  int v38; // [rsp+70h] [rbp+8h]
  int v39; // [rsp+78h] [rbp+10h]
  int v40; // [rsp+88h] [rbp+20h]

  v4 = *(int *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 40);
  v8 = *(_DWORD *)(a1 + 44);
  v37 = (_WORD *)*a2;
  v9 = ((__int64 (*)(void))ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE)();
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  v10 = (_WORD *)*a2;
  if ( *(_WORD *)*a2 == 42 )
  {
    v13 = v10 + 1;
    *a2 = v13;
    if ( *v13 != 63 )
    {
      v12 = 18;
      goto LABEL_15;
    }
    v12 = 19;
LABEL_14:
    *a2 = v13 + 1;
    goto LABEL_15;
  }
  if ( *v10 != 43 )
  {
    if ( *v10 != 63 )
      return v9;
    v11 = v10 + 1;
    *a2 = v11;
    if ( *v11 == 63 )
    {
      v12 = 12;
      *a2 = v11 + 1;
    }
    else
    {
      v12 = 11;
    }
    goto LABEL_17;
  }
  v13 = v10 + 1;
  *a2 = v13;
  if ( *v13 == 63 )
  {
    v12 = 10;
    goto LABEL_14;
  }
  v12 = 9;
LABEL_15:
  if ( v12 == 18 || v12 == 19 )
  {
LABEL_17:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      a1 + 8,
      v4);
    *(_DWORD *)(a1 + 44) = v8;
  }
  *(_DWORD *)(a1 + 40) = v6;
  *a2 = v37;
  v14 = 529408;
  if ( !_bittest(&v14, v12) )
  {
    v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 20);
    v22 = v21;
    if ( v21 < 0 )
      return 0xFFFFFFFFLL;
    v39 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
    if ( v39 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 14) < 0 )
      return 0xFFFFFFFFLL;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
    if ( v40 < 0 )
      return 0xFFFFFFFFLL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 15) < 0 )
      return 0xFFFFFFFFLL;
    v36 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 21);
    if ( v36 < 0 )
      return 0xFFFFFFFFLL;
    v38 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
    if ( v38 < 0 )
      return 0xFFFFFFFFLL;
    v23 = *(unsigned int *)(a1 + 44);
    *(_DWORD *)(a1 + 44) = v23 + 1;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v22)
              + 8) = v23;
    v24 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v22)
                    + 8);
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v39)
              + 8) = v24;
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v40)
              + 8) = v38 + 1;
    v25 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                        (_QWORD *)(a1 + 8),
                        v22)
                    + 8);
    v26 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            (_QWORD *)(a1 + 8),
            v36);
    *a3 = 0;
    *(_QWORD *)(v26 + 8) = v25;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    if ( *a3 )
    {
      if ( v12 == 18 || v12 == 9 )
        goto LABEL_44;
    }
    else if ( v12 == 9 )
    {
LABEL_48:
      *a2 += 2LL;
      v27 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 26);
      v28 = v27;
      if ( v27 < 0 )
        return 0xFFFFFFFFLL;
      v29 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 22);
      v30 = v29;
      if ( v29 < 0 )
        return 0xFFFFFFFFLL;
      v31 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v22)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v28)
                + 8) = v31;
      v32 = *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                          (_QWORD *)(a1 + 8),
                          v22)
                      + 8);
      *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                    (_QWORD *)(a1 + 8),
                    v30)
                + 8) = v32;
      if ( v12 != 11 )
      {
        v33 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
        if ( v33 < 0 )
          return 0xFFFFFFFFLL;
        *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      (_QWORD *)(a1 + 8),
                      v33)
                  + 8) = v22;
      }
      v34 = *(_QWORD *)(a1 + 16);
      v35 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              (_QWORD *)(a1 + 8),
              v38);
      if ( v12 == 9 )
        LODWORD(v22) = v9;
      v9 = v22;
      *(_QWORD *)(v35 + 8) = v34;
      return v9;
    }
    *a3 = 1;
    goto LABEL_48;
  }
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 16);
  v16 = v15;
  if ( v15 < 0 )
    return 0xFFFFFFFFLL;
  *a3 = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(a1, a2, a3);
  if ( (int)result < 0 )
    return result;
  if ( *a3 && (v12 == 19 || v12 == 10) )
  {
LABEL_44:
    *(_DWORD *)a1 = 9;
    return 0xFFFFFFFFLL;
  }
  *a3 = 1;
  v18 = 2LL;
  do
  {
    *a2 += 2LL;
    --v18;
  }
  while ( v18 );
  if ( v12 != 19 && v12 != 10 )
  {
    *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                  (_QWORD *)(a1 + 8),
                  v16)
              + 8) = (int)result + 1;
    return (unsigned int)v16;
  }
  v19 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(a1, 13);
  v20 = v19;
  if ( v19 < 0 )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v16)
            + 8) = v19 + 1;
  *(_QWORD *)(ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                (_QWORD *)(a1 + 8),
                v20)
            + 8) = v16;
  if ( v12 != 10 )
    return (unsigned int)v16;
  return v9;
}
