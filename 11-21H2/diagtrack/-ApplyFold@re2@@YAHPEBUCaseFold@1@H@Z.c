/*
 * XREFs of ?ApplyFold@re2@@YAHPEBUCaseFold@1@H@Z @ 0x18028FFFC
 * Callers:
 *     ?CycleFoldRune@re2@@YAHH@Z @ 0x1802900E0 (-CycleFoldRune@re2@@YAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::ApplyFold(re2 *this, const struct re2::CaseFold *a2)
{
  int v2; // eax
  __int64 result; // rax
  bool v4; // zf

  v2 = *((_DWORD *)this + 2);
  if ( v2 == -1 )
  {
LABEL_7:
    v4 = (int)a2 % 2 == 1;
    goto LABEL_8;
  }
  if ( v2 != 1 )
  {
    if ( v2 != 0x40000000 )
    {
      if ( v2 != 1073741825 )
        return (unsigned int)((_DWORD)a2 + v2);
      if ( (((_BYTE)a2 - *(_BYTE *)this) & 1) == 0 )
        goto LABEL_7;
      return (unsigned int)a2;
    }
    if ( (((_BYTE)a2 - *(_BYTE *)this) & 1) != 0 )
      return (unsigned int)a2;
  }
  v4 = ((unsigned __int8)a2 & 1) == 0;
LABEL_8:
  result = (unsigned int)((_DWORD)a2 + 1);
  if ( !v4 )
    return (unsigned int)((_DWORD)a2 - 1);
  return result;
}
