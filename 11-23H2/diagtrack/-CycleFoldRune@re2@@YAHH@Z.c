/*
 * XREFs of ?CycleFoldRune@re2@@YAHH@Z @ 0x1802CBC94
 * Callers:
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1802CE070 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 * Callees:
 *     ?LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z @ 0x1802CC648 (-LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z.c)
 */

__int64 __fastcall re2::CycleFoldRune(re2 *this, const struct re2::CaseFold *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  const struct re2::CaseFold *v5; // rax
  const struct re2::CaseFold *v6; // rcx
  int v7; // eax
  bool v8; // zf

  v4 = (unsigned int)this;
  v5 = re2::LookupCaseFold(this, a2, (int)this, a4);
  v6 = v5;
  if ( v5 && (signed int)v4 >= *(_DWORD *)v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    if ( v7 != -1 )
    {
      if ( v7 != 1 )
      {
        if ( v7 != 0x40000000 )
        {
          if ( v7 != 1073741825 )
          {
            v4 += v7;
            return v4;
          }
          if ( (((_BYTE)v4 - *(_BYTE *)v6) & 1) != 0 )
            return v4;
          goto LABEL_9;
        }
        if ( (((_BYTE)v4 - *(_BYTE *)v6) & 1) != 0 )
          return v4;
      }
      v8 = (v4 & 1) == 0;
LABEL_10:
      if ( v8 )
        ++v4;
      else
        --v4;
      return v4;
    }
LABEL_9:
    v8 = (int)v4 % 2 == 1;
    goto LABEL_10;
  }
  return v4;
}
