/*
 * XREFs of ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x18034362C
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C5100 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::chartorune(re2 *this, int *a2, const char *a3)
{
  unsigned int v3; // eax
  int v5; // edx
  unsigned int v6; // eax
  int v8; // r9d
  unsigned int v9; // edx
  unsigned int v10; // eax

  v3 = *(unsigned __int8 *)a2;
  if ( v3 >= 0x80 )
  {
    v5 = *((unsigned __int8 *)a2 + 1) ^ 0x80;
    if ( (v5 & 0xC0) == 0 )
    {
      if ( v3 >= 0xE0 )
      {
        v8 = *((unsigned __int8 *)a2 + 2) ^ 0x80;
        if ( ((*((_BYTE *)a2 + 2) ^ 0x80) & 0xC0) == 0 )
        {
          if ( v3 >= 0xF0 )
          {
            if ( ((*((_BYTE *)a2 + 3) ^ 0x80) & 0xC0) == 0 && v3 < 0xF8 )
            {
              v10 = *((unsigned __int8 *)a2 + 3) ^ 0x80 | ((v8 | ((v5 | ((v3 & 7) << 6)) << 6)) << 6);
              if ( v10 > 0xFFFF )
              {
                *(_DWORD *)this = v10;
                return 4LL;
              }
            }
          }
          else
          {
            v9 = (unsigned __int16)(v8 | (((unsigned __int16)v5 | (unsigned __int16)((_WORD)v3 << 6)) << 6));
            if ( v9 > 0x7FF )
            {
              *(_DWORD *)this = v9;
              return 3LL;
            }
          }
        }
      }
      else if ( v3 >= 0xC0 )
      {
        v6 = ((unsigned __int16)v5 | (unsigned __int16)((_WORD)v3 << 6)) & 0x7FF;
        if ( v6 > 0x7F )
        {
          *(_DWORD *)this = v6;
          return 2LL;
        }
      }
    }
    *(_DWORD *)this = 65533;
  }
  else
  {
    *(_DWORD *)this = v3;
  }
  return 1LL;
}
