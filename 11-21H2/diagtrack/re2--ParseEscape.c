/*
 * XREFs of re2::ParseEscape @ 0x180291A5C
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@Z @ 0x180291548 (-ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@.c)
 * Callees:
 *     re2::IsHex @ 0x1802909E4 (re2--IsHex.c)
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 *     re2::UnHex @ 0x180293478 (re2--UnHex.c)
 */

char __fastcall re2::ParseEscape(char **a1, int *a2, __int64 a3, int a4)
{
  _BYTE *v4; // r15
  char *v6; // rcx
  int v10; // ebx
  char *v11; // rdx
  int v12; // r8d
  char *v13; // rcx
  char *v14; // r8
  int v15; // edx
  unsigned int v17; // ebx
  int v18; // ebp
  __int64 v19; // rcx
  int v20; // ebx
  __int128 v21; // [rsp+20h] [rbp-38h]
  int v22; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v6 = a1[1];
  if ( !v6 || *v4 != 92 )
  {
    *(_DWORD *)a3 = 1;
    goto LABEL_55;
  }
  if ( v6 == (char *)1 )
  {
    *(_DWORD *)a3 = 8;
LABEL_55:
    *(_OWORD *)(a3 + 8) = 0uLL;
    return 0;
  }
  *a1 = v4 + 1;
  a1[1] = v6 - 1;
  if ( (int)re2::StringPieceToRune((re2 *)&v22) >= 0 )
  {
    v10 = v22;
    if ( v22 > 110 )
    {
      switch ( v22 )
      {
        case 'r':
          *a2 = 13;
          return 1;
        case 't':
          *a2 = 9;
          return 1;
        case 'v':
          *a2 = 11;
          return 1;
        case 'x':
          if ( a1[1] )
          {
            if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
              return 0;
            v17 = v22;
            if ( v22 == 123 )
            {
              if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
                return 0;
              v18 = 0;
              v10 = 0;
              while ( re2::IsHex(v22) )
              {
                ++v18;
                v10 = 16 * v10 + re2::UnHex(v19);
                if ( v10 > a4 || !a1[1] )
                  goto LABEL_23;
                if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
                  return 0;
              }
              if ( (_DWORD)v19 == 125 && v18 )
                goto LABEL_32;
            }
            else if ( a1[1] )
            {
              if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
                return 0;
              if ( re2::IsHex(v17) && re2::IsHex(v22) )
              {
                v20 = 16 * re2::UnHex(v17);
                *a2 = v20 + re2::UnHex((unsigned int)v22);
                return 1;
              }
            }
          }
          goto LABEL_23;
      }
      goto LABEL_29;
    }
    if ( v22 == 110 )
    {
      *a2 = 10;
      return 1;
    }
    if ( v22 == 48 )
      goto LABEL_17;
    if ( v22 <= 48 )
      goto LABEL_29;
    if ( v22 > 55 )
    {
      if ( v22 == 97 )
      {
        *a2 = 7;
        return 1;
      }
      if ( v22 == 102 )
      {
        *a2 = 12;
        return 1;
      }
LABEL_29:
      if ( v22 < 128 && !(unsigned int)_o_isalpha((unsigned int)v22) && !(unsigned int)_o_isdigit((unsigned int)v10) )
      {
LABEL_32:
        *a2 = v10;
        return 1;
      }
      goto LABEL_23;
    }
    if ( a1[1] && (unsigned __int8)(**a1 - 48) <= 7u )
    {
LABEL_17:
      v11 = a1[1];
      v10 = v22 - 48;
      if ( v11 )
      {
        v12 = **a1;
        if ( (unsigned int)(v12 - 48) <= 7 )
        {
          v13 = *a1 + 1;
          *a1 = v13;
          v10 = v12 + 8 * (v10 - 6);
          v14 = v11 - 1;
          a1[1] = v11 - 1;
          if ( v11 != (char *)1 )
          {
            v15 = *v13;
            if ( (unsigned int)(v15 - 48) <= 7 )
            {
              *a1 = v13 + 1;
              a1[1] = v14 - 1;
              v10 = v15 + 8 * (v10 - 6);
            }
          }
        }
      }
      if ( v10 <= a4 )
        goto LABEL_32;
    }
LABEL_23:
    *(_DWORD *)a3 = 2;
    *(_QWORD *)&v21 = v4;
    *((_QWORD *)&v21 + 1) = *a1 - v4;
    *(_OWORD *)(a3 + 8) = v21;
  }
  return 0;
}
