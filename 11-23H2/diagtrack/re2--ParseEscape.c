/*
 * XREFs of re2::ParseEscape @ 0x1802CD63C
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CC9A0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@Z @ 0x1802CD12C (-ParseCCCharacter@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAHAEBV43@PEAVRegexpStatus@3@@.c)
 * Callees:
 *     re2::IsHex @ 0x1802CC5D8 (re2--IsHex.c)
 *     re2::StringPieceToRune @ 0x1802CEFFC (re2--StringPieceToRune.c)
 *     re2::UnHex @ 0x1802CF098 (re2--UnHex.c)
 */

char __fastcall re2::ParseEscape(char **a1, int *a2, __int64 a3, int a4)
{
  _BYTE *v4; // r15
  char *v6; // rcx
  int v10; // ebx
  char *v11; // rcx
  _BYTE *v12; // rdx
  int v13; // r8d
  char *v14; // rax
  int v15; // edx
  unsigned int v17; // ebx
  int v18; // ebp
  __int64 v19; // rcx
  int v20; // ebx
  __int128 v21; // [rsp+20h] [rbp-38h]
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v6 = a1[1];
  if ( !v6 || *v4 != 92 )
  {
    *(_DWORD *)a3 = 1;
    goto LABEL_60;
  }
  if ( v6 == (char *)1 )
  {
    *(_DWORD *)a3 = 8;
LABEL_60:
    *(_OWORD *)(a3 + 8) = 0uLL;
    return 0;
  }
  *a1 = v4 + 1;
  a1[1] = v6 - 1;
  if ( (int)re2::StringPieceToRune((re2 *)&v22) >= 0 )
  {
    v10 = v22;
    if ( (int)v22 > 55 )
    {
      switch ( v22 )
      {
        case 'a':
          *a2 = 7;
          return 1;
        case 'f':
          *a2 = 12;
          return 1;
        case 'n':
          *a2 = 10;
          return 1;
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
          if ( !a1[1] )
            goto LABEL_22;
          if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
            return 0;
          v17 = v22;
          if ( v22 != 123 )
          {
            if ( !a1[1] )
              goto LABEL_22;
            if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
              return 0;
            if ( !re2::IsHex(v17) || !re2::IsHex(v22) )
              goto LABEL_22;
            v20 = 16 * re2::UnHex(v17);
            *a2 = v20 + re2::UnHex(v22);
            return 1;
          }
          if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
            return 0;
          v18 = 0;
          v10 = 0;
          while ( re2::IsHex(v22) )
          {
            ++v18;
            v10 = 16 * v10 + re2::UnHex(v19);
            if ( v10 > a4 || !a1[1] )
              goto LABEL_22;
            if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
              return 0;
          }
          if ( (_DWORD)v19 != 125 || !v18 )
            goto LABEL_22;
LABEL_33:
          *a2 = v10;
          return 1;
      }
    }
    else
    {
      if ( v22 == 55 )
        goto LABEL_15;
      if ( v22 == 48 )
        goto LABEL_16;
      if ( v22 == 49 || v22 == 50 || v22 == 51 || v22 == 52 || v22 - 53 <= 1 )
      {
LABEL_15:
        if ( a1[1] && (unsigned __int8)(**a1 - 48) <= 7u )
        {
LABEL_16:
          v11 = a1[1];
          v10 = v22 - 48;
          if ( v11 )
          {
            v12 = *a1;
            v13 = **a1;
            if ( (unsigned int)(v13 - 48) <= 7 )
            {
              v14 = v12 + 1;
              *a1 = v12 + 1;
              v10 = v13 + 8 * (v10 - 6);
              a1[1] = v11 - 1;
              if ( v11 != (char *)1 )
              {
                v15 = *v14;
                if ( (unsigned int)(v15 - 48) <= 7 )
                {
                  *a1 = v14 + 1;
                  a1[1] = v11 - 2;
                  v10 = v15 + 8 * (v10 - 6);
                }
              }
            }
          }
          if ( v10 > a4 )
            goto LABEL_22;
          goto LABEL_33;
        }
LABEL_22:
        *(_DWORD *)a3 = 2;
        *(_QWORD *)&v21 = v4;
        *((_QWORD *)&v21 + 1) = *a1 - v4;
        *(_OWORD *)(a3 + 8) = v21;
        return 0;
      }
    }
    if ( (int)v22 >= 128 || (unsigned int)_o_isalpha(v22) || (unsigned int)_o_isdigit((unsigned int)v10) )
      goto LABEL_22;
    goto LABEL_33;
  }
  return 0;
}
