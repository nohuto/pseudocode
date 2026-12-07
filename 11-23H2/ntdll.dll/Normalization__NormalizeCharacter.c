/*
 * XREFs of Normalization__NormalizeCharacter
 * Callers:
 *     Normalization__AppendDecomposedChar
 *     Normalization__Normalize
 * Callees:
 *     ComposeHangulLV
 *     ComposeHangulLVT
 *     IsHangulLV
 *     Normalization__AppendDecomposedChar
 *     Normalization__CanCombinableCharactersCombine
 *     NormBuffer__Append
 *     NormBuffer__AppendEx
 *     NormBuffer__GetLastChar
 *     NormBuffer__Insert
 *     NormBuffer__IsBlocked
 *     NormBuffer__LastStartBase
 *     NormBuffer__LastStartBasePair
 *     NormBuffer__RecheckStartCombinations
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 *     NormBuffer__RewindOutputCharacter
 */

__int64 __fastcall Normalization__NormalizeCharacter(__int64 a1, int a2, unsigned __int8 a3, __int64 a4)
{
  unsigned __int8 v5; // r15
  int v8; // edx
  char v9; // al
  char v11; // r14
  unsigned __int8 v12; // bp
  unsigned __int8 v13; // r15
  char v14; // cl
  unsigned __int8 v15; // r15
  int CanCombinableCharactersCombine; // eax
  char v17; // dl
  bool v18; // zf
  int v19; // eax
  int v20; // r9d
  char v21; // al
  unsigned __int16 *v22; // rax
  int v23; // ecx
  __int16 *v24; // r8
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  int StartBasePair; // eax
  int v31; // eax
  int StartBase; // eax
  int v33; // eax
  __int64 v34; // r10
  char v35; // r9
  __int64 v36; // rax
  int v37; // eax
  char v38; // di
  char v39; // r8
  char v40; // di
  char v41; // al
  int v42; // eax
  char v43; // di
  char v44; // r8
  unsigned __int16 *v45; // r10
  int v46; // edx
  int v47; // ecx
  int v48; // edi
  unsigned __int16 v49; // si
  unsigned __int16 v50; // di
  int LastChar; // eax
  int v52; // r9d
  int v53; // eax
  int v54; // r9d
  unsigned __int16 *v55; // r8
  int v56; // edx
  int v57; // eax
  __int64 v58; // r8
  unsigned __int16 *v59; // r10
  __int64 v60; // r10

  v5 = a3;
  if ( !a3 )
  {
    goto LABEL_49;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      switch ( v5 )
      {
        case 0u:
          goto LABEL_129;
        case 0xFBu:
          if ( !*(_BYTE *)(a1 + 113) )
          {
            return 3221227287LL;
          }
LABEL_129:
          v9 = NormBuffer__Append(a4, a2);
LABEL_10:
          if ( !v9 )
          {
            return 3221225507LL;
          }
          *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
          *(_DWORD *)(a4 + 88) = a2;
          goto LABEL_12;
        case 0xFCu:
          return 3221227287LL;
        case 0xFDu:
          return Normalization__AppendDecomposedChar(a1, a2, a4);
      }
      if ( v5 != 254 )
      {
        break;
      }
      v22 = *(unsigned __int16 **)(a4 + 16);
      if ( v22 == *(unsigned __int16 **)(a4 + 8) )
      {
        return 3221227287LL;
      }
      v23 = *v22;
      *(_QWORD *)(a4 + 16) = v22 + 1;
      if ( (unsigned __int16)(v23 + 9216) > 0x3FFu )
      {
        return 3221227287LL;
      }
      a2 = v23 + ((a2 - 55287) << 10);
      v5 = *(_BYTE *)(((__int64)a2 >> 7) + *(_QWORD *)(a1 + 32));
LABEL_55:
      if ( !v5 )
      {
        goto LABEL_49;
      }
    }
    if ( v5 != 255 )
    {
      break;
    }
    if ( a2 < 44032 )
    {
      if ( (unsigned int)(a2 - 4352) <= 0x12 )
      {
        v55 = *(unsigned __int16 **)(a4 + 16);
        if ( v55 == *(unsigned __int16 **)(a4 + 8) )
        {
          goto LABEL_49;
        }
        v56 = *v55;
        *(_QWORD *)(a4 + 16) = v55 + 1;
        v57 = ComposeHangulLV(a2, v56);
        if ( !v57 )
        {
          *(_QWORD *)(a4 + 16) = v58;
          goto LABEL_49;
        }
        a2 = v57;
        if ( v59 == *(unsigned __int16 **)(a4 + 8) )
        {
LABEL_49:
          v21 = NormBuffer__Append(a4, a2);
          goto LABEL_50;
        }
        v46 = *v59;
        *(_QWORD *)(a4 + 16) = v59 + 1;
        v47 = v57;
        goto LABEL_123;
      }
      if ( (unsigned int)(a2 - 4449) <= 0x14 )
      {
        if ( (unsigned int)NormBuffer__GetLastChar(a4) - 4352 > 0x12 )
        {
          goto LABEL_49;
        }
        NormBuffer__RewindOutputCharacter(a4);
        v53 = ComposeHangulLV(v54, a2);
        goto LABEL_118;
      }
      if ( (unsigned int)(a2 - 4520) <= 0x1A )
      {
        LastChar = NormBuffer__GetLastChar(a4);
        if ( IsHangulLV(LastChar) )
        {
          NormBuffer__RewindOutputCharacter(a4);
          v53 = ComposeHangulLVT(v52, a2);
          goto LABEL_118;
        }
        goto LABEL_49;
      }
      if ( ((*(_DWORD *)a1 - 13) & 0xFFFFFEFF) != 0 || (unsigned int)(a2 - 4447) > 1 )
      {
        goto LABEL_49;
      }
    }
    else
    {
      if ( a2 < 55204 )
      {
        if ( *(_BYTE *)(a1 + 112) != 1 )
        {
          if ( !IsHangulLV(a2) )
          {
            goto LABEL_49;
          }
          v45 = *(unsigned __int16 **)(a4 + 16);
          if ( v45 == *(unsigned __int16 **)(a4 + 8) )
          {
            goto LABEL_49;
          }
          v46 = *v45;
          *(_QWORD *)(a4 + 16) = v45 + 1;
          v47 = a2;
LABEL_123:
          v53 = ComposeHangulLVT(v47, v46);
          if ( !v53 )
          {
            *(_QWORD *)(a4 + 16) = v60;
            goto LABEL_49;
          }
LABEL_118:
          a2 = v53;
          goto LABEL_49;
        }
        v48 = a2 - 44032;
        if ( !NormBuffer__AppendEx(a4, (unsigned __int16)((__int16)v48 / 588 + 4352), 0, 0) )
        {
          return 3221225507LL;
        }
        v49 = v48 % 588 / 28 + 4449;
        if ( !NormBuffer__AppendEx(a4, v49, 0, 0) )
        {
          return 3221225507LL;
        }
        v50 = (unsigned __int16)(v48 % 28) != 0 ? v48 % 28 + 4519 : 0;
        if ( v50 )
        {
          if ( !NormBuffer__AppendEx(a4, v50, 0, 0) )
          {
            return 3221225507LL;
          }
          v49 = v50;
        }
        *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
        *(_DWORD *)(a4 + 88) = v49;
LABEL_12:
        *(_WORD *)(a4 + 92) = 0;
        return 0LL;
      }
      if ( (unsigned int)(a2 - 55216) <= 0x16 || (unsigned int)(a2 - 55243) <= 0x30 )
      {
        goto LABEL_49;
      }
    }
    v5 = -5;
  }
  v8 = *(unsigned __int8 *)((a2 & 0x7F) + ((unsigned __int64)v5 << 7) + *(_QWORD *)(a1 + 40) - 128);
  if ( !(_BYTE)v8 )
  {
    goto LABEL_9;
  }
  v11 = v8 & 0xC0;
  v12 = v8 & 0x3F;
  if ( (v8 & 0x3F) != 0 && v12 != 63 )
  {
    if ( (v8 & 0x80) == 0 )
    {
      if ( !NormBuffer__AppendEx(a4, a2, v8 & 0x3F, v8 & 0xC0) )
      {
        return 3221225507LL;
      }
      *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 40);
      *(_DWORD *)(a4 + 88) = a2;
      *(_BYTE *)(a4 + 92) = v12;
      *(_BYTE *)(a4 + 93) = v11;
      return 0LL;
    }
    NormBuffer__GetLastChar(a4);
    v13 = *(_BYTE *)(a4 + 72);
    if ( !v13 || v13 == 63 || (v14 = *(_BYTE *)(a4 + 73), (v14 & 0xBF) == 0) )
    {
      v14 = *(_BYTE *)(a4 + 73);
      *(_QWORD *)(a4 + 80) = *(_QWORD *)(a4 + 64) + 2LL;
      *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
      *(_BYTE *)(a4 + 92) = v13;
      *(_BYTE *)(a4 + 93) = v14;
      *(_QWORD *)(a4 + 96) = 0LL;
    }
    if ( v11 == (char)0x80 || (((*(_BYTE *)(a4 + 93) | *(_BYTE *)(a4 + 92)) + 64) & 0xBF) == 0 )
    {
      NormBuffer__IsBlocked((_QWORD *)a4, v12);
      goto LABEL_58;
    }
    if ( !v13 || v13 == 63 )
    {
      if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
      {
        NormBuffer__RewindOutputCharacter(a4);
        a2 = v27;
        v28 = *(_QWORD *)(a1 + 40);
        v29 = (v27 & 0x7F) + ((unsigned __int64)*(unsigned __int8 *)((v27 >> 7) + *(_QWORD *)(a1 + 32)) << 7);
        v11 = *(_BYTE *)(v29 + v28 - 128) & 0xC0;
        v12 = *(_BYTE *)(v29 + v28 - 128) & 0x3F;
      }
LABEL_60:
      v25 = a2;
      v26 = a4;
      goto LABEL_61;
    }
    if ( v14 )
    {
      if ( v14 != 64 )
      {
        if ( NormBuffer__IsBlocked((_QWORD *)a4, v12) )
        {
          goto LABEL_58;
        }
        v15 = *(_BYTE *)(a4 + 92);
        if ( !v15 || v15 == 63 || *(_BYTE *)(a4 + 93) == 64 )
        {
          CanCombinableCharactersCombine = Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2);
          if ( CanCombinableCharactersCombine )
          {
            v17 = *(_BYTE *)((CanCombinableCharactersCombine & 0x7F)
                           + ((unsigned __int64)*(unsigned __int8 *)(((__int64)CanCombinableCharactersCombine >> 7)
                                                                   + *(_QWORD *)(a1 + 32)) << 7)
                           + *(_QWORD *)(a1 + 40)
                           - 128);
            *(_WORD *)(*(_QWORD *)(a4 + 80) - 2LL) = CanCombinableCharactersCombine;
            *(_DWORD *)(a4 + 88) = CanCombinableCharactersCombine;
            *(_BYTE *)(a4 + 93) = v17 & 0xC0;
            v18 = (v17 & 0xC0) == 64;
            *(_BYTE *)(a4 + 92) = v17 & 0x3F;
            goto LABEL_91;
          }
          if ( !v15 || v15 == 63 )
          {
            goto LABEL_58;
          }
        }
        if ( v15 <= v12 )
        {
          goto LABEL_58;
        }
        if ( v15 == *(_BYTE *)(a1 + 116) )
        {
          if ( v12 >= *(_BYTE *)(a1 + 114) )
          {
            if ( v12 != *(_BYTE *)(a1 + 115) )
            {
              goto LABEL_58;
            }
            goto LABEL_71;
          }
        }
        else if ( v15 == *(_BYTE *)(a1 + 118) && v12 == *(_BYTE *)(a1 + 117) )
        {
LABEL_71:
          StartBasePair = NormBuffer__LastStartBasePair(a4);
          v31 = Normalization__CanCombinableCharactersCombine(a1, StartBasePair, a2);
          if ( v31 )
          {
LABEL_86:
            v38 = *(_BYTE *)((v31 & 0x7F)
                           + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v31 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                           + *(_QWORD *)(a1 + 40)
                           - 128);
            v39 = v38 & 0x3F;
            v40 = v38 & 0xC0;
            v41 = NormBuffer__ReplaceLastStartBasePair(a4, v31, v39, v40);
            goto LABEL_89;
          }
LABEL_58:
          v24 = *(__int16 **)(a4 + 104);
          v25 = a2;
          v26 = a4;
          if ( v24 != *(__int16 **)(a4 + 40) )
          {
            v21 = NormBuffer__Insert((_QWORD *)a4, a2, v24);
            goto LABEL_50;
          }
LABEL_61:
          v21 = NormBuffer__AppendEx(v26, v25, v12, v11);
LABEL_50:
          if ( !v21 )
          {
            return 3221225507LL;
          }
          return 0LL;
        }
        StartBase = NormBuffer__LastStartBase(a4);
        v33 = Normalization__CanCombinableCharactersCombine(a1, StartBase, a2);
        if ( !v33 )
        {
          goto LABEL_58;
        }
LABEL_88:
        v43 = *(_BYTE *)((v33 & 0x7F)
                       + ((unsigned __int64)*(unsigned __int8 *)(((__int64)v33 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                       + *(_QWORD *)(a1 + 40)
                       - 128);
        v44 = v43 & 0x3F;
        v40 = v43 & 0xC0;
        v41 = NormBuffer__ReplaceLastStartBase(a4, v33, v44, v40);
LABEL_89:
        if ( v41 )
        {
          v18 = v40 == 64;
LABEL_91:
          if ( v18 )
          {
            NormBuffer__RecheckStartCombinations(a4);
          }
          return 0LL;
        }
        return 3221225507LL;
      }
      if ( (unsigned int)Normalization__CanCombinableCharactersCombine(a1, *(_DWORD *)(a4 + 88), a2) )
      {
        NormBuffer__RewindOutputCharacter(a4);
        v35 = *(_BYTE *)((v34 & 0x7F)
                       + ((unsigned __int64)*(unsigned __int8 *)((v34 >> 7) + *(_QWORD *)(a1 + 32)) << 7)
                       + *(_QWORD *)(a1 + 40)
                       - 128);
        if ( !NormBuffer__AppendEx(a4, v34, v35 & 0x3F, v35 & 0xC0) )
        {
          return 3221225507LL;
        }
        v36 = *(_QWORD *)(a4 + 64);
        *(_QWORD *)(a4 + 96) = 0LL;
        *(_QWORD *)(a4 + 80) = v36 + 2;
        *(_DWORD *)(a4 + 88) = *(_DWORD *)(a4 + 56);
        *(_BYTE *)(a4 + 92) = *(_BYTE *)(a4 + 72);
        *(_BYTE *)(a4 + 93) = *(_BYTE *)(a4 + 73);
        return 0LL;
      }
    }
    if ( v13 <= v12 )
    {
      goto LABEL_60;
    }
    if ( v13 == *(_BYTE *)(a1 + 116) )
    {
      if ( v12 >= *(_BYTE *)(a1 + 114) )
      {
        if ( v12 != *(_BYTE *)(a1 + 115) )
        {
          goto LABEL_60;
        }
LABEL_85:
        v37 = NormBuffer__LastStartBasePair(a4);
        v31 = Normalization__CanCombinableCharactersCombine(a1, v37, a2);
        if ( !v31 )
        {
          goto LABEL_60;
        }
        goto LABEL_86;
      }
    }
    else if ( v13 == *(_BYTE *)(a1 + 118) && v12 == *(_BYTE *)(a1 + 117) )
    {
      goto LABEL_85;
    }
    v42 = NormBuffer__LastStartBase(a4);
    v33 = Normalization__CanCombinableCharactersCombine(a1, v42, a2);
    if ( !v33 )
    {
      goto LABEL_60;
    }
    goto LABEL_88;
  }
  switch ( v8 )
  {
    case 127:
      if ( !*(_BYTE *)(a1 + 113) )
      {
        return 3221227287LL;
      }
LABEL_9:
      v9 = NormBuffer__AppendEx(a4, a2, 0, 0);
      goto LABEL_10;
    case 191:
      return Normalization__AppendDecomposedChar(a1, a2, a4);
    case 192:
      v19 = NormBuffer__GetLastChar(a4);
      if ( !(unsigned int)Normalization__CanCombinableCharactersCombine(a1, v19, a2) )
      {
        goto LABEL_60;
      }
      NormBuffer__RewindOutputCharacter(a4);
      a2 = v20;
      goto LABEL_55;
  }
  if ( v8 != 255 || !a2 && *(_QWORD *)(a4 + 16) == *(_QWORD *)(a4 + 8) )
  {
    goto LABEL_60;
  }
  return 3221227287LL;
}
